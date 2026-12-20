/**
 * PlantPowerLily extends PlantFramework
 * Hierarchy: PlantPowerLily -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPowerLily extends PlantFramework {
    constructor() {
        super();
        this.spawningPlantFood = null;
        this.spawnedPlantFood = null;
    }

    getRtClass() {
        if (!PlantPowerLily._cachedRtClass) {
            PlantPowerLily._cachedRtClass = RtClass.create("PlantPowerLily", PlantFramework.getStaticClass());
            PlantPowerLily.registerReflection();
        }
        return PlantPowerLily._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.spawningPlantFood = 0;
        return;
    }

    onPlantRemovedFromBoard() {
        Memory.writeInt64(this.plant + 136, Memory.readInt64(this.plant + 144));
        return;
    }

    onPlantEatenByZombie() {
        let queryResultNext = 0, board = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        resolvedEntityNext = localDataAlt;
        if (Memory.readInt64(resolvedEntity, 160) == Memory.readInt64(resolvedEntity, 152)) {
            this.spawnedPlantFood = 1;
            return result;
        }
        workItem = 0;
        workItemNext = 0;
        workItemAlt = resolvedEntityNext | 1;
        workItemAux = 17216961135462248175;
        workItemExtra = "plantfood";
        workItemFifth = 100;
        do {
            resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
            resolvedEntityNext = Memory.readInt64(resolvedEntityNext, 152);
            if ((Memory.readInt32(resolvedEntityNext + workItem)) == 3) {
                Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(this.plant + 24) + Memory.readFloat32((resolvedEntityNext + workItem) + 112)));
                Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 32) - Memory.readFloat32((resolvedEntityNext + workItem) + 116)));
                board = Board.getCurrent((Memory.readFloat32(this.plant + 32) - Memory.readFloat32((resolvedEntityNext + workItem) + 116)), Memory.readFloat32(this.plant + 32), Memory.readFloat32((resolvedEntityNext + workItem) + 112));
                localDataAlt = 0;
                localData = 0;
                localDataAlt = 18;
                Memory.writeUint8(workItemAlt, 8, (workItemFifth));
                Memory.writeInt64(workItemAlt, Memory.readInt64(workItemExtra));
                queryResultAlt = PlantPowerLily.snapEntityToCellCenter(board, localDataAlt, entityWeakRef);
                result = queryResultAlt;
                if ((localDataAlt & 1) != 0) {
                    queryResultAux = Memory.release(localData);
                    result = queryResultAux;
                }
            }
            workItem = workItem + 120;
            workItemNext = workItemNext + 1;
        } while ((((Memory.readInt64(resolvedEntity, 160) - Memory.readInt64(resolvedEntity, 152)) >> 3) * workItemAux) > workItemNext);
        this.spawnedPlantFood = 1;
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = this.plant;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            if (this.spawningPlantFood == 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.currentTime > Memory.readFloat32(workItem, 208)) {
                    queryResult = PlantPowerLily.processBonkchoyStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    if ((queryResult & 1) == 0) {
                        this.spawningPlantFood = 1;
                        animRig = Plant.getAnimRig(this.plant);
                        timeMgr = animRig;
                        if (timeMgr != 0) {
                            timeMgr = rt_dynamic_cast<PlantAnimRig_PowerLily>timeMgr;
                        }
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                        PlantPowerLily.processAnimation(timeMgr, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                    }
                    queryResultNext = PlantPowerLily.processChilibeanStepVariant22(this.plant, 0);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return this.spawningPlantFood == 0;
    }

    activatePlantFood() {
        return super.activatePlantFood();
    }

    finishPlantFood() {
        super.finishPlantFood();
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    onGridCellUpdated(target) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + Memory.readFloat32(target, 112)));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 32) - Memory.readFloat32(target, 116)));
        let board = Board.getCurrent(this, (Memory.readFloat32(this.plant + 32) - Memory.readFloat32(target, 116)), Memory.readFloat32(this.plant + 32), Memory.readFloat32(target, 112));
        let queryResult = PlantPowerLily.snapEntityToCellCenter(board, "plantfood", localData);
        result = queryResult;
        this.spawnedPlantFood = 1;
        return result;
    }

    allowsMultiTileOccupancy() {
        return this.spawnedPlantFood == 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    static processGoldbloomStep(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((zombie + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Engine.executeHelperVariant88(zombie);
                Engine.executeHelperVariant89(zombie);
                CollectableLawnMower.registerStates(zombie, 0);
                computedMetric = zombie.onWakeUp();
                return computedMetric;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            CrazyOlafTest.processCrazyOlafTestStepSeventh(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((zombie + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Engine.executeHelperVariant88(zombie);
        Engine.executeHelperVariant89(zombie);
        CollectableLawnMower.registerStates(zombie, 0);
        computedMetric = zombie.onWakeUp();
        return computedMetric;
    }

    static snapEntityToCellCenter(context) {
        let queryResult = Engine.executeHelperVariant352();
        BoardEntity.setPosition3D(queryResult, context);
        return queryResult;
    }

    static processBonkchoyStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt32(zombie, 224);
        if (workItem <= 11) {
            if (((1 << ((workItem) & 31)) & 3200) != 0) {
                return 1;
            }
        }
        return (workItem) == 13;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPowerLily", 24);
        }
    }

    static processAnimation(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "animation", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_PowerLily", 1064);
        }
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).onActionCooldownReset(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

}
