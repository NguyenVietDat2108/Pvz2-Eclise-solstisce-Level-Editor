/**
 * PlantSunpod extends PlantFramework
 * Hierarchy: PlantSunpod -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSunpod extends PlantFramework {
    constructor() {
        super();
        this.level = null;
    }

    getRtClass() {
        if (!PlantSunpod._cachedRtClass) {
            PlantSunpod._cachedRtClass = RtClass.create("PlantSunpod", PlantFramework.getStaticClass());
            PlantSunpod.registerReflection();
        }
        return PlantSunpod._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.level = 0;
        return;
    }

    updateCombatActions() {
        let queryResultNext = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            Memory.writeInt32(this.plant + 264, 1);
            queryResultNext = Plant.updateCombatCooldowns(this.plant, 0, 1);
            Memory.writeInt64(queryResultNext, 248, (Memory.readInt64(queryResultNext, 248) | 4096));
            localDataNext = Memory.readInt64(queryResultNext, 24);
            Memory.writeFloat32(localData, (Memory.readFloat32(queryResultNext, 32) + -15.0));
            queryResultNext.onPlantDamaged(localDataNext, (Memory.readFloat32(queryResultNext, 32) + -15.0), -15.0);
            Memory.writeInt32(this.plant + 264, -1);
            workItem = queryResultNext;
        } else {
            workItem = 0;
        }
        return workItem;
    }

    executeMeleeOrSpecialAction() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0, workItem = 0;
        workItem = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 388);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantSunpod.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        let workItemNext = ((workItem / (Memory.readInt32(resolvedEntity, 452))) < 4) ? (workItem / (Memory.readInt32(resolvedEntity, 452))) : 4;
        let workItemAlt = ((workItem / (Memory.readInt32(resolvedEntity, 452))) > 0) ? workItemNext : 0;
        let queryResult = this.getAsPlantAnimRig_Sunpod(workItemAlt);
        return queryResult;
    }

    canActivatePlantFood() {
        return 1;
    }

    onProjectileImpactCallback(outResult) {
        let result = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) != 0) {
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            Memory.writeUint8(outResult, 38);
            Memory.writeUint8(outResult, 19, 70);
            Memory.writeUint16(outResult, 17, 20575);
            Memory.writeBlock128(outResult + 1, Memory.readBlock128("Play_PeaPod_Fire_PF"));
            Memory.writeUint8(outResult, 20, 0);
            return Memory.readBlock128("Play_PeaPod_Fire_PF");
        }
        return super.onProjectileImpactCallback(outResult);
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = this;
        workItemAlt = target;
        workItemExtra = (Memory.readUint8(target)) & 1;
        workItemFifth = Memory.readInt64(target, 8);
        workItemSixth = (Memory.readUint8(target)) >> 1;
        stepGuardSecond: {
            if (workItemSeventh == 11) {
                queryResult = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action1", 11);
                workItemAux = ((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                stepGuard: {
                    if (queryResult != 0) {
                        queryResultNext = Memory.compare(workItemAux, "use_action2", 11);
                        if (queryResultNext == 0) {
                            workItemAux = 1;
                            break stepGuard;
                        }
                        queryResultAlt = Memory.compare(workItemAux, "use_action3", 11);
                        if (queryResultAlt == 0) {
                            workItemAux = 2;
                            break stepGuard;
                        }
                        queryResultAux = Memory.compare(workItemAux, "use_action4", 11);
                        if (queryResultAux == 0) {
                            workItemAux = 3;
                            break stepGuard;
                        }
                        queryResultExtra = Memory.compare(workItemAux, "use_action5", 11);
                        if (queryResultExtra != 0) break stepGuardSecond;
                        workItemAux = 4;
                    } else {
                        workItemAux = 0;
                    }
                }
                queryResultFifth = this.canFireAtTargetsInLane();
                if ((queryResultFifth & 1) == 0) {
                    Memory.writeInt32(this.plant + 264, 0);
                    queryResultSixth = Plant.updateCombatCooldowns(this.plant, 0, 0);
                    Memory.writeInt32(this.plant + 264, -1);
                    Memory.writeFloat32(localDataNext, (Memory.readFloat32(queryResultSixth, 24) + Memory.readFloat32(PlantSunpod.staticDescriptorPrimary + (workItemAux << 2))));
                    Memory.writeFloat32(localDataAlt, (Memory.readFloat32(queryResultSixth, 32) + Memory.readFloat32(PlantSunpod.staticDescriptorSecondary + (workItemAux << 2))));
                    queryResultSixth.onPlantDamaged(localDataNext, (Memory.readFloat32(queryResultSixth, 24) + Memory.readFloat32(PlantSunpod.staticDescriptorPrimary + (workItemAux << 2))), (Memory.readFloat32(queryResultSixth, 32) + Memory.readFloat32(PlantSunpod.staticDescriptorSecondary + (workItemAux << 2))), Memory.readFloat32(queryResultSixth, 24), Memory.readFloat32(queryResultSixth, 32));
                    return 1;
                }
                workItemExtra = (Memory.readUint8(target)) & 1;
                workItemFifth = Memory.readInt64(target, 8);
                workItemSixth = (Memory.readUint8(target)) >> 1;
            }
        }
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        workItem = ((workItemExtra) == 0) ? workItemSixth : workItemFifth;
        stepGuardThird: {
            if (workItem != 13) {
                if (workItem != 15) break stepGuardThird;
                queryResultSeventh = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "begin_plantfood", 15);
                if (queryResultSeventh != 0) break stepGuardThird;
                StringUtils.assign(localDataNext, "Play_PeaPod_Emerge_PF", 21);
            } else {
                queryResultEighth = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "end_plantfood", 13);
                if (queryResultEighth == 0) {
                    StringUtils.assign(localDataNext, "Play_PeaPod_Descend_PF", 22);
                }
            }
        }
        workItem = localDataNext & 1;
        stepGuardFourth: {
            if (((workItem == 0) ? (localDataNext >> 1) : localDataAlt) != 0) {
                localData = 0;
                localDataExtra = 0;
                queryResultNinth = StringUtils.byteLength(((workItem) == 0) ? (localDataNext | 1) : localDataAux);
                workItemNext = this.plant;
                workItemAlt = queryResultNinth;
                workItemAux = ((workItem) == 0) ? (localDataNext | 1) : localDataAux;
                if (workItemAlt >= -16) break stepGuardFourth;
                if (workItemAlt >= 23) {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataExtra = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    BoardEntity.playSound(workItemNext, localDataExtra, 0.0);
                    workItemNext = 1;
                    if ((localDataNext & 1) == 0) return (workItemNext);
                    Memory.release(localDataAux);
                    return workItemNext;
                }
                localDataExtra = workItemAlt << 1;
                workItemExtra = localDataExtra | 1;
                if (workItemAlt != 0) {
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    BoardEntity.playSound(workItemNext, localDataExtra, 0.0);
                    workItemNext = 1;
                    if ((localDataNext & 1) == 0) return (workItemNext);
                    Memory.release(localDataAux);
                    return workItemNext;
                }
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                BoardEntity.playSound(workItemNext, localDataExtra, 0.0);
                workItemNext = 1;
                if ((localDataNext & 1) == 0) return (workItemNext);
                Memory.release(localDataAux);
                return workItemNext;
            }
            workItemNext = 0;
            if ((workItem) == 0) {
            } else {
                Memory.release(localDataAux);
            }
            return workItemNext;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSunpod.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSunpod.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSunpod.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SunpodProps", workItem, SunpodProps.createInstance);
            PlantSunpod.registerReflection();
            result = Memory.readInt64(PlantSunpod.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunpodProps", 456);
        }
    }

    static processPeapodStep(zombie, target) {
        return (zombie.prevPositionX) == target;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSunpod", 24);
        }
    }

    getAsPlantAnimRig_Sunpod(targetPlant) {
        let animRig = 0, computedMetric = 0, queryResult = 0;
        let result = 0, audioMgr = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        result = this;
        resolvedEntity = targetPlant;
        if (result.level != resolvedEntity) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Plant", 0);
            this.level = ((resolvedEntity) > 0) ? (((resolvedEntity) < 4) ? (resolvedEntity) : 4) : 0;
            animRig = Plant.getAnimRig(this.plant);
            result = animRig;
            resolvedEntity = animRig;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_Sunpod>resolvedEntity;
            }
            PlantSunpod.processSunpodStep(result, this.level);
            resolvedEntity = WeakRef.resolve(this.plant + 272);
            computedMetric = resolvedEntity.postUpdatePlant(-1, -1, 0);
            Memory.writeFloat32(this.plant + 164, computedMetric);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

    static processSunpodStep(zombie, target) {
        let queryResultNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt32(zombie, 1060, target);
        localDataExtra = -1;
        localDataFifth = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), (zombie.positionZ + 72), localDataFifth, localDataExtra);
        let queryResult = PlantSunpod.processPeapodStep(zombie, Memory.readInt32(zombie, 1064));
        computedMetricAlt = Memory.readFloat32(localDataFifth);
        computedMetricAux = Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
        stepGuard: {
            if ((queryResult & 1) != 0) {
                WeakRef.copy(entityWeakRef, (zombie + 1072));
                localDataNext = 0;
                localData = 0;
                result = entityWeakRef + 8;
                workItemAlt = Memory.readInt64((Memory.readInt64(zombie)) + 272);
                if (((Memory.readUint8(zombie, 1080)) & 1) != 0) break stepGuard;
                Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1080) + 16));
                Memory.writeBlock128(result, Memory.readBlock128(zombie + 1080));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
                FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                computedMetricNext = simd_scvtf(computedMetricAlt);
                computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
                return result;
            }
            computedMetricFifth = zombie.playPlantIdleAnimation();
            result = computedMetricFifth;
            computedMetricNext = simd_scvtf(computedMetricAlt);
            computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
            return result;
        }
        computedMetric = zombie.propertySheetRef;
        if (computedMetric < -16) {
            workItem = Memory.readInt64(zombie, 1096);
            stepGuardSecond: {
                if (computedMetric < 23) {
                    localData = computedMetric << 1;
                    workItemNext = result + 1;
                    if (computedMetric != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemNext + computedMetric, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
                    FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    computedMetricNext = simd_scvtf(computedMetricAlt);
                    computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                    Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
                    return result;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                localData = ((computedMetric + 16) & 18446744073709551600) | 1;
                workItemNext = allocatedBuffer;
            }
            Memory.copy(workItemNext, workItem, computedMetric);
            Memory.writeUint8(workItemNext + computedMetric, 0);
            Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
            FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            computedMetricNext = simd_scvtf(computedMetricAlt);
            computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Sunpod", 1160);
        }
    }

}
