/**
 * PlantIceBloom extends PlantFramework
 * Hierarchy: PlantIceBloom -> PlantFramework -> RtObject
 */
"use strict";

export class PlantIceBloom extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantIceBloom._cachedRtClass) {
            PlantIceBloom._cachedRtClass = RtClass.create("PlantIceBloom", PlantFramework.getStaticClass());
            PlantIceBloom.registerReflection();
        }
        return PlantIceBloom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, animRigNext = 0, animRigAlt = 0, computedMetric = 0;
        let result = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PlantIceBloom.staticDescriptorPrimary));
            localDataExtra = Sexy_Delegate1_float.ClassDescriptor;
            Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantIceBloom.staticDescriptorPrimary));
            localDataAlt = Sexy_Delegate1_float.ClassDescriptor;
            PlantIceBloom.processButtercupStep(animRig, localDataExtra, localDataAlt);
            animRigNext = Plant.getAnimRig(this.plant);
            WeakRef.initFromObject(entityWeakRef, 0);
            localData = 0;
            localDataNext = 0;
            animRigNext.playEatAnim(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            animRigAlt = Plant.getAnimRig(this.plant);
            result = animRigAlt;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
            Memory.writeInt32(this.plant + 200, Number.MAX_VALUE);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Reverse_Explosion", 0.0);
            result = computedMetric;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            Plant.getAnimRig(this.plant);
            queryResultNext = Engine.executeHelperVariant292();
            result = queryResultNext;
            if ((result & 1) == 0) return this.onPlantKilled(34359738368);
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 15;
    }

    isUndergroundOrLowPlant() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant572(this.plant, (Memory.readInt64(workItemNext, 152) + (resolvedEntity * 120)), localDataSixth);
        resolvedEntity = ((resolvedEntity) == 1) ? (localData | 35184372088832) : localData;
        if (this != 0) {
            workItem = localDataFifth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataExtra;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        return resolvedEntity;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

}
