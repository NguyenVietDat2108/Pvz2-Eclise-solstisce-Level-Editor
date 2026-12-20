/**
 * PlantPoisonPeashooter extends PlantFramework
 * Hierarchy: PlantPoisonPeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPoisonPeashooter extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantPoisonPeashooter._cachedRtClass) {
            PlantPoisonPeashooter._cachedRtClass = RtClass.create("PlantPoisonPeashooter", PlantFramework.getStaticClass());
            PlantPoisonPeashooter.registerReflection();
        }
        return PlantPoisonPeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) == 0) {
            if (target == 0) return Plant.updateCombatCooldowns(this.plant, 0, (workItem));
            this.getAsPlantPoisonPeashooterProjectile();
        }
        return 0;
    }

    canActivatePlantFood() {
        return 1;
    }

    onSpecialAnimCue(target) {
        let workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItem = Memory.readUint8(target);
            workItemNext = workItemAlt;
            if (workItemNext != 10) {
                if (workItemNext != 15) {
                    return 0;
                }
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "plantfood_start", 15);
                if (queryResultNext != 0) return 0;
                this.getAsPlantPoisonPeashooterPlantFoodProjectile();
                return 0;
            }
            queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
            if (queryResultAlt == 0) {
                this.getAsPlantPoisonPeashooterPlantFoodProjectile();
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPoisonPeashooter", 16);
        }
    }

    getAsPlantPoisonPeashooterPlantFoodProjectile() {
        let computedMetricSeventh = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let queryResult = this.getPoisonPeashooterProps();
        let queryResultNext = (Memory.readInt64(this.plant + 128)).onAttackAnimStarted((Memory.readInt64(queryResult, 152) + 120), 1.0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(queryResult, 152) + 128));
        let queryResultAlt = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this.plant, (queryResultNext + Memory.readFloat32(this.plant + 24)), (computedMetricSixth + Memory.readFloat32(this.plant + 28)), elapsedDuration);
        workItem = queryResult;
        workItemNext = queryResultAlt;
        workItemAlt = Memory.readInt64(queryResult, 152);
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantPoisonPeashooterPlantFoodProjectile>workItemNext;
        }
        WeakRef.clear(entityWeakRef);
        Memory.writeBlock128((workItemNext + 376), Memory.readBlock128(workItem + 468));
        Memory.writeBlock128((workItemNext + 392), Memory.readBlock128(workItem + 484));
        Memory.writeInt64(workItemNext, 408, Memory.readInt64(workItem, 500));
        let queryResultAux = this.plant.enterPoweredState();
        Memory.writeFloat32(workItemNext, 360, queryResultAux);
        result = queryResultAux;
        computedMetricAlt = Memory.readFloat32(workItemAlt, 172);
        if (computedMetricAlt != 0.0) {
            computedMetricSeventh = (Memory.readFloat32(workItemNext, 144) * Memory.readFloat32(workItemNext, 144)) + (Memory.readFloat32(workItemNext, 148) * Memory.readFloat32(workItemNext, 148));
            computedMetric = Math.sqrt(computedMetricSeventh + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152)));
            computedMetricNext = computedMetricSeventh + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152));
            computedMetricAux = Memory.readFloat32(workItemNext, 144);
            computedMetricExtra = Memory.readFloat32(workItemNext, 148);
            computedMetricFifth = Memory.readFloat32(workItemNext, 152);
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultExtra = Math.sqrt(computedMetricSixth);
                result = queryResultExtra;
                computedMetric = queryResultExtra;
            }
            Memory.writeFloat32(workItemNext, 144, (computedMetricAux * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(workItemNext, 148, (computedMetricExtra * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(workItemNext, 152, (computedMetricFifth * (computedMetricAlt / computedMetric)));
        }
        return result;
    }

    static getPoisonPeashooterProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            rtClass = PoisonPeashooterProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    getAsPlantPoisonPeashooterProjectile() {
        let computedMetricSeventh = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let queryResult = this.getPoisonPeashooterProps();
        let queryResultNext = (Memory.readInt64(this.plant + 128)).onAttackAnimStarted(Memory.readInt64(queryResult, 152), 1.0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(queryResult, 152) + 8));
        let queryResultAlt = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this.plant, (queryResultNext + Memory.readFloat32(this.plant + 24)), (computedMetricSixth + Memory.readFloat32(this.plant + 28)), elapsedDuration);
        workItem = queryResult;
        workItemNext = Memory.readInt64(queryResult, 152);
        workItemAlt = queryResultAlt;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<PlantPoisonPeashooterProjectile>workItemAlt;
        }
        let queryResultAux = WeakRef.clear(entityWeakRef);
        computedMetric = simd_scvtf(workItemNext.gridRow);
        Memory.writeFloat32(workItemAlt, 236, computedMetric);
        computedMetric = simd_scvtf(Memory.readFloat32(workItem, 452));
        Memory.writeInt64(workItemAlt, 376, Memory.readInt64(workItem, 456));
        Memory.writeFloat32(workItemAlt, 372, computedMetric);
        Memory.writeInt32(workItemAlt, 384, (Memory.readInt32(workItem, 464)));
        result = queryResultAux;
        computedMetricAlt = workItemNext.prevPositionY;
        if (computedMetricAlt != 0.0) {
            computedMetricSeventh = (Memory.readFloat32(workItemAlt, 144) * Memory.readFloat32(workItemAlt, 144)) + (Memory.readFloat32(workItemAlt, 148) * Memory.readFloat32(workItemAlt, 148));
            computedMetric = Math.sqrt(computedMetricSeventh + (Memory.readFloat32(workItemAlt, 152) * Memory.readFloat32(workItemAlt, 152)));
            computedMetricNext = computedMetricSeventh + (Memory.readFloat32(workItemAlt, 152) * Memory.readFloat32(workItemAlt, 152));
            computedMetricAux = Memory.readFloat32(workItemAlt, 144);
            computedMetricExtra = Memory.readFloat32(workItemAlt, 148);
            computedMetricFifth = Memory.readFloat32(workItemAlt, 152);
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultExtra = Math.sqrt(computedMetricSixth);
                result = queryResultExtra;
                computedMetric = queryResultExtra;
            }
            Memory.writeFloat32(workItemAlt, 144, (computedMetricAux * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(workItemAlt, 148, (computedMetricExtra * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(workItemAlt, 152, (computedMetricFifth * (computedMetricAlt / computedMetric)));
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPoisonPeashooterProjectile", 392);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 416);
        }
    }

}
