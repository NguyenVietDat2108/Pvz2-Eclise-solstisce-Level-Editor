/**
 * PlantPowerPlant extends PlantFramework
 * Hierarchy: PlantPowerPlant -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPowerPlant extends PlantFramework {
    constructor() {
        super();
        this.createdTile = null;
    }

    getRtClass() {
        if (!PlantPowerPlant._cachedRtClass) {
            PlantPowerPlant._cachedRtClass = RtClass.create("PlantPowerPlant", PlantFramework.getStaticClass());
            PlantPowerPlant.registerReflection();
        }
        return PlantPowerPlant._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.createdTile = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        workItem = this;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Power_Plant_Spawn", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    setupPlantProperties() {
        let queryResult = PlantFramework.prototype.setupPlantProperties.call();
        return queryResult + 1;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 1;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, board = 0, rtClass = 0, queryResultNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 11) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_special", 11);
            if (queryResult == 0) {
                board = Board.getCurrent();
                rtClass = PlantPowerPlant.getStaticClass();
                queryResultNext = Board.spawnGridItemAtCell(board, rtClass);
                PlantPowerPlant.processPowerPlantStepSecondary(queryResultNext, 4, computedMetric);
                this.createdTile = 1;
                return 1;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPowerPlant", 24);
        }
    }

    static getStaticClass() {
        if (!PowerTileSubsystem._cachedRtClass) {
            PowerTileSubsystem._cachedRtClass = RtClass.create("PowerTileSubsystem", PlantFramework.getStaticClass());
            PowerTileSubsystem.registerReflection();
        }
        return PowerTileSubsystem._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static processPowerPlantStep(zombie, target) {
        let resolvedEntityNext = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, targetX = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (workItem != targetX) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                stepGuard: {
                    if ((resolvedEntityNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        if (resolvedEntity != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            if ((Memory.readInt32(target)) == (resolvedEntity.pushStepCount)) {
                                if ((Memory.readInt32(target, 4)) == (Memory.readInt32(resolvedEntity, 292))) {
                                    queryResult = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                                    isMatch = WeakRef.isNull(entityWeakRef);
                                    workItemNext = queryResult;
                                    if ((isMatch & 1) != 0) {
                                        workItemNext = 0;
                                        WeakRef.clear(entityWeakRef);
                                        resolvedEntity = 0;
                                        break stepGuard;
                                    }
                                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                                    queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                                    result = queryResultAlt;
                                    if (result == 0) {
                                        workItemNext = 0;
                                        WeakRef.clear(entityWeakRef);
                                        resolvedEntity = 0;
                                        break stepGuard;
                                    }
                                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                    workItemNext = queryResultAux;
                                    WeakRef.clear(entityWeakRef);
                                    resolvedEntity = 0;
                                    break stepGuard;
                                }
                            }
                        }
                    }
                    resolvedEntity = 1;
                }
                WeakRef.clear(entityWeakRefNext);
                if (((resolvedEntity) & 1) == 0) return workItemNext;
                workItem = workItem + 8;
            } while (targetX != workItem);
        }
        return 0;
    }

    static processPowerPlantStepSecondary(zombie, target, context) {
        let result = 0, workItem = 0;
        let queryResult = PlantPowerPlant.processPowerPlantStep(zombie, context);
        result = queryResult;
        workItem = target;
        if (result != 0) {
            result = 0;
        } else {
            PlantPowerPlant.processPowerPlantStepTertiary(result, context, (workItem));
            result = 1;
        }
        return result;
    }

    static processPowerPlantStepTertiary(target, context) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        PlantPowerPlant.getCachedStringList(context, entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, Memory.readInt32(target), Memory.readInt32(target, 4));
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static getCachedStringList(zombie, outResult) {
        let typeDirectoryNext = 0, queryResult = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, workItemNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let result = 0, computedMetric = 0, typeDirectory = 0;
        result = zombie;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchThird = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                shouldJumpSeventh = false;
                enterBranchStep11 = false;
                while (true) {
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(PlantPowerPlant.staticDescriptorPrimary)) & 1) != 0)))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            shouldJumpSixth = false;
                            if (!enterBranchFifth) {
                                if (enterBranchSecond) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSeventh)) {
                            enterBranchStep11 = false;
                            if (!enterBranchFifth) {
                                if (((Memory.atomicLoad(PlantPowerPlant.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                computedMetric = Memory.readInt64(PlantPowerPlant.staticDescriptorTertiary) + (result * 24);
                                typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                                if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                                typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetric);
                                computedMetric = typeDirectoryNext;
                                if ((typeDirectory + 16) != computedMetric) {
                                    WeakRef.initEmpty(outResult);
                                    queryResult = WeakRef.copyAssign(outResult, (computedMetric + 56));
                                    return queryResult;
                                }
                                return WeakRef.initEmpty(outResult);
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantPowerPlant.staticDescriptorPrimary);
                        workItem = result;
                        result = result;
                        computedMetric = workItem;
                        if (queryResultNext == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 24, 28);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 88, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 96, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 96, 34);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 8, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth, 30);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 40, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 48, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 48, 30);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 72, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 80, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 72, 30);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 104, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 112, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 113, 110);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 25, Memory.readInt64("powertile_beta"));
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 8, Memory.readInt64("powertile_alpha" + 7));
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 16, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 31, Memory.readInt64("powertile_beta" + 6));
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 1, Memory.readInt64("powertile_alpha"));
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 56, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 64, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 49, Memory.readInt64("powertile_gamma"));
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 16, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 39, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 64, 0);
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 88, 0);
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 56, Memory.readInt64("powertile_gamma" + 7));
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 80, Memory.readInt64("powertile_delta" + 7));
                            Memory.writeInt64(PlantPowerPlant.staticDescriptorFourth + 73, Memory.readInt64("powertile_delta"));
                            Memory.writeBlock128(PlantPowerPlant.staticDescriptorFourth + 97, Memory.readBlock128("powertile_epsilon"));
                            Memory.writeUint8(PlantPowerPlant.staticDescriptorFourth + 114, 0);
                            NativeRuntime.StaticInitGuard.registerAtExit(PlantPowerPlant.staticDescriptorFifth, 0, PlantPowerPlant.staticDescriptorEntry6);
                            NativeRuntime.StaticInitGuard.release(PlantPowerPlant.staticDescriptorPrimary);
                            result = computedMetric;
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(PlantPowerPlant.staticDescriptorSecondary);
                workItemNext = result;
                result = result;
                computedMetric = workItemNext;
                if (queryResultAlt == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Engine.executeHelperVariant55(PlantPowerPlant.staticDescriptorTertiary, PlantPowerPlant.staticDescriptorFourth, (PlantPowerPlant.staticDescriptorFourth + 120));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantPowerPlant.staticDescriptorEntry7, PlantPowerPlant.staticDescriptorTertiary, PlantPowerPlant.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantPowerPlant.staticDescriptorSecondary);
            result = computedMetric;
            enterBranchThird = true; continue;
            break;
        }
    }

}
