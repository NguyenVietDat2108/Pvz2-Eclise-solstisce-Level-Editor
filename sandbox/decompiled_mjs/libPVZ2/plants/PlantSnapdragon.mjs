/**
 * PlantSnapdragon extends PlantFramework
 * Hierarchy: PlantSnapdragon -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSnapdragon extends PlantFramework {
    constructor() {
        super();
        this.breathBurst = null;
        this.warmingRadius = null;
    }

    getRtClass() {
        if (!PlantSnapdragon._cachedRtClass) {
            PlantSnapdragon._cachedRtClass = RtClass.create("PlantSnapdragon", PlantFramework.getStaticClass());
            PlantSnapdragon.registerReflection();
        }
        return PlantSnapdragon._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantSnapdragon.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        WeakRef.clear(this.breathBurst);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantSnapdragon.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        WeakRef.clear(this.breathBurst);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let isMatchNext = 0, queryResultExtra = 0, isMatchAlt = 0, computedMetric = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultNext = PlantSnapdragon.processSnapdragonStepVariant11(queryResult, entityWeakRefAlt, "BreathBurst");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.breathBurst, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefNext);
        computedMetric = "WarmingRadius";
        let queryResultAux = PlantSnapdragon.processFirePeashooterStepFourth(queryResultAlt, entityWeakRefFifth, computedMetric);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultAux + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.warmingRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        workItemNext = this.warmingRadius;
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefNext);
        let isMatch = WeakRef.isValid(workItemNext);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty("BreathBurst");
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PlantSnapdragon.processEscapeRootStepFifth((resolvedEntity + 176), 2, 0, entityWeakRefExtra);
            WeakRef.clear(entityWeakRef);
            isMatchNext = WeakRef.isValid(entityWeakRefExtra);
            if ((isMatchNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                if (resolvedEntity != 0) {
                    queryResultExtra = PlantSnapdragon.getStaticClassVariant3();
                    isMatchAlt = resolvedEntity.isInstanceOf(queryResultExtra);
                    workItem = ((isMatchAlt & 1) != 0) ? resolvedEntity : 0;
                } else {
                    workItem = 0;
                }
                PlantSnapdragon.processFirePeashooterStep(workItemNext, (workItem + 64));
            }
            WeakRef.clear(entityWeakRefExtra);
        }
        let queryResultFifth = this.handleVirtualFrameworkStepVariant17();
        return queryResultFifth;
    }

    updateCombatActions() {
        let timeMgr = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) == 0) {
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + 0.7));
            BoardEntity.playSound(this.plant, "Play_SnapDragon", 0.0, 0.7);
        }
        return 0;
    }

    playPlantIdleAnimation() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultNext = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultNext, this.breathBurst, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this;
        workItemNext = this.breathBurst;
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
        PlantSnapdragon.processSnapdragonStepSixth(resolvedEntity, localDataNext);
        localData = 0;
        localDataAux = 0;
        resolvedEntity = WeakRef.resolve(workItemNext);
        PlantSnapdragon.processSnapdragonStepFifth(workItemNext, entityWeakRef);
        shouldJumpFirst = false;
        if (localDataNext == localDataAlt) {
            if (localData == localDataAux) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            queryResultExtra = this.canFireAtTargetsInLane();
        }
        if (enterBranchSecond || ((queryResultExtra & 1) != 0)) {
            result = localData;
            workItem = 0;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            return workItem;
        }
        this.isEdibleByZombies();
        result = localData;
        workItem = 1;
        if (result != 0) {
            localDataAux = result;
            Memory.release(result);
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            return workItem;
        }
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
        }
        return workItem;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResult = 0, isMatch = 0, isMatchAlt = 0, queryResultNext = 0, isMatchAux = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        super.activatePlantFood();
        BoardEntity.playSound(this.plant, "Play_SnapDragon_PF", 0.0);
        resolvedEntity = this;
        resolvedEntityNext = WeakRef.resolve(this.breathBurst);
        resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
        PlantSnapdragon.processEscapeRootStepFourth((resolvedEntityAlt + 176), 6, 1, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityAlt != 0) {
            queryResult = PlantSnapdragon.getStaticClassVariant4();
            isMatch = resolvedEntityAlt.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityAlt : 0;
        } else {
            workItem = 0;
        }
        PlantSnapdragon.processSnapdragonStep(resolvedEntityNext, (workItem + 64), 1);
        WeakRef.clear(entityWeakRefNext);
        let isMatchNext = WeakRef.isValid(this.warmingRadius);
        result = isMatchNext;
        resolvedEntityNext = this.warmingRadius;
        if ((result & 1) != 0) {
            WeakRef.initEmpty("Play_SnapDragon_PF");
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PlantSnapdragon.processEscapeRootStepFifth((resolvedEntity + 176), 2, 1, entityWeakRefAlt);
            WeakRef.clear(entityWeakRef);
            isMatchAlt = WeakRef.isValid(entityWeakRefAlt);
            if ((isMatchAlt & 1) != 0) {
                resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                if (resolvedEntityNext != 0) {
                    queryResultNext = PlantSnapdragon.getStaticClassVariant3();
                    isMatchAux = resolvedEntityNext.isInstanceOf(queryResultNext);
                    workItem = ((isMatchAux & 1) != 0) ? resolvedEntityNext : 0;
                } else {
                    workItem = 0;
                }
                PlantSnapdragon.processFirePeashooterStep(resolvedEntity, (workItem + 64));
            }
            queryResultAlt = WeakRef.clear(entityWeakRefAlt);
            result = queryResultAlt;
        }
        return result;
    }

    finishPlantFood() {
        let queryResultNext = 0, isMatch = 0, isMatchAlt = 0, queryResultAlt = 0, isMatchAux = 0, queryResultAux = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        super.finishPlantFood();
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.breathBurst);
        resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
        PlantSnapdragon.processEscapeRootStepFourth((resolvedEntityAlt + 176), 6, 0, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityAlt != 0) {
            queryResultNext = PlantSnapdragon.getStaticClassVariant4();
            isMatch = resolvedEntityAlt.isInstanceOf(queryResultNext);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityAlt : 0;
        } else {
            workItem = 0;
        }
        PlantSnapdragon.processSnapdragonStep(resolvedEntityNext, (workItem + 64), 1);
        WeakRef.clear(entityWeakRefNext);
        let isMatchNext = WeakRef.isValid(this.warmingRadius);
        result = isMatchNext;
        resolvedEntityNext = this.warmingRadius;
        if ((result & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PlantSnapdragon.processEscapeRootStepFifth((resolvedEntity + 176), 2, 0, entityWeakRefAlt);
            WeakRef.clear(entityWeakRef);
            isMatchAlt = WeakRef.isValid(entityWeakRefAlt);
            if ((isMatchAlt & 1) != 0) {
                resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                if (resolvedEntityNext != 0) {
                    queryResultAlt = PlantSnapdragon.getStaticClassVariant3();
                    isMatchAux = resolvedEntityNext.isInstanceOf(queryResultAlt);
                    workItem = ((isMatchAux & 1) != 0) ? resolvedEntityNext : 0;
                } else {
                    workItem = 0;
                }
                PlantSnapdragon.processFirePeashooterStep(resolvedEntity, (workItem + 64));
            }
            queryResultAux = WeakRef.clear(entityWeakRefAlt);
            result = queryResultAux;
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = this;
        if (workItemAux == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                queryResultNext = this.canFireAtTargetsInLane();
                if ((queryResultNext & 1) != 0) {
                this.processPlantfood();
                }
                resolvedEntity = WeakRef.resolve(this.breathBurst);
                PlantSnapdragon.processSnapdragonStepTertiary(workItemAlt);
                return 1;
            }
        }
        return 0;
        if ((queryResultNext & 1) != 0) {
            this.processPlantfood();
        }
        resolvedEntity = WeakRef.resolve(this.breathBurst);
        PlantSnapdragon.processSnapdragonStepTertiary(workItemAlt);
        return 1;
    }

    handleVirtualFrameworkStepVariant17() {
        let queryResult = 0, queryResultNext = 0, isMatchNext = 0, isMatchAux = 0, queryResultAux = 0, isMatchExtra = 0, queryResultExtra = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let isMatch = WeakRef.isValid(this.breathBurst);
        resolvedEntity = this;
        resolvedEntityAux = this.breathBurst;
        if ((isMatch & 1) != 0) {
            queryResult = this.canFireAtTargetsInLane();
            resolvedEntityAlt = queryResult;
            resolvedEntityNext = WeakRef.resolve(resolvedEntityAux);
            resolvedEntityAux = WeakRef.resolve(this.plant.propertySheet);
            PlantSnapdragon.processEscapeRootStepFourth((resolvedEntityAux + 176), 6, ((resolvedEntityAlt) & 1), entityWeakRefNext);
            resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
            if (resolvedEntityAlt != 0) {
                queryResultNext = PlantSnapdragon.getStaticClassVariant4();
                isMatchNext = resolvedEntityAlt.isInstanceOf(queryResultNext);
                workItem = ((isMatchNext & 1) != 0) ? resolvedEntityAlt : 0;
            } else {
                workItem = 0;
            }
            PlantSnapdragon.processSnapdragonStep(resolvedEntityNext, (workItem + 64), 0);
            WeakRef.clear(entityWeakRefNext);
        }
        let isMatchAlt = WeakRef.isValid(this.warmingRadius);
        result = isMatchAlt;
        resolvedEntityNext = this.warmingRadius;
        if ((result & 1) != 0) {
            this.canFireAtTargetsInLane();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntityAlt = queryResultAlt;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PlantSnapdragon.processEscapeRootStepFifth((resolvedEntityAlt + 176), 2, ((resolvedEntity) & 1), entityWeakRefAlt);
            WeakRef.clear(entityWeakRef);
            isMatchAux = WeakRef.isValid(entityWeakRefAlt);
            if ((isMatchAux & 1) != 0) {
                resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                if (resolvedEntityNext != 0) {
                    queryResultAux = PlantSnapdragon.getStaticClassVariant3();
                    isMatchExtra = resolvedEntityNext.isInstanceOf(queryResultAux);
                    workItem = ((isMatchExtra & 1) != 0) ? resolvedEntityNext : 0;
                } else {
                    workItem = 0;
                }
                PlantSnapdragon.processFirePeashooterStep(resolvedEntity, (workItem + 64));
            }
            queryResultExtra = WeakRef.clear(entityWeakRefAlt);
            result = queryResultExtra;
        }
        return result;
    }

    static getStaticClass() {
        if (!ComponentLinearBurst._cachedRtClass) {
            ComponentLinearBurst._cachedRtClass = RtClass.create("ComponentLinearBurst", PlantFramework.getStaticClass());
            ComponentLinearBurst.registerReflection();
        }
        return ComponentLinearBurst._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentLinearBurstProps", 280);
        }
    }

    static processSnapdragonStep(zombie, context) {
        let result = 0;
        let queryResult = PlantSnapdragon.processSnapdragonStepSecondary(zombie + 72);
        result = queryResult;
        if ((context & 1) != 0) {
            Memory.writeInt32(zombie, 60, Number.MAX_VALUE);
        }
        return result;
    }

    static processSnapdragonStepSecondary(zombie, target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
        Memory.writeInt64(zombie, 32, target.positionZ);
        WeakRef.copyAssign((zombie + 48), (target + 48));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 56), target.velocityX, target.velocityZ);
            Memory.writeInt32(zombie, 80, (Memory.readInt32(target, 80)));
            Engine.executeHelperVariant147((zombie + 88), target.renderScale, target.facingDirection);
            Engine.executeHelperVariant148((zombie + 112), Memory.readInt64(target, 112), Memory.readInt64(target, 120));
            WeakRef.copyAssign((zombie + 144), (target + 144));
            Engine.executeHelperVariant146((zombie + 152), Memory.readInt64(target, 152), Memory.readInt64(target, 160));
            Memory.writeInt64(zombie, 176, Memory.readInt64(target, 176));
            Engine.executeHelperVariant149((zombie + 184), Memory.readInt64(target, 184), Memory.readInt64(target, 192));
            Engine.executeHelperVariant150((zombie + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            workItem = (((Memory.readUint8(target, 232)) & 1) == 0) ? (target + 233) : Memory.readInt64(target, 248);
            workItemNext = (((Memory.readUint8(target, 232)) & 1) == 0) ? ((Memory.readUint8(target, 232)) >> 1) : Memory.readInt64(target, 240);
            StringUtils.assign((zombie + 232), workItem, workItemNext);
            workItemAlt = (((Memory.readUint8(target, 256)) & 1) == 0) ? (target + 257) : target.gridItemTypeRef;
            workItemAux = (((Memory.readUint8(target, 256)) & 1) == 0) ? ((Memory.readUint8(target, 256)) >> 1) : target.gridCellX;
            StringUtils.assign((zombie + 256), workItemAlt, workItemAux);
        } else {
            WeakRef.copyAssign((zombie + 144), (target + 144));
        }
        return zombie;
    }

    static processSnapdragonStepTertiary(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, board = 0;
        let result = 0, typeDirectory = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = zombie;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(computedMetric, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeInt32(zombie, 64, -1);
        Memory.writeFloat32(zombie, 60, (typeDirectory.entityFlags + Memory.readFloat32(zombie, 108)));
        let queryResultNext = PlantSnapdragon.processSnapdragonStepFourth(zombie, (typeDirectory.entityFlags + Memory.readFloat32(zombie, 108)), Memory.readFloat32(zombie, 108), localDataAlt);
        localDataNext = 0;
        localData = 0;
        result = queryResultNext;
        typeDirectory = localDataAux;
        workItemAlt = localDataAlt;
        workItemAux = localDataExtra;
        shouldJumpFirst = false;
        if (((zombie.hasCustomAnimRig) & 1) == 0) {
            localDataNext = Memory.readInt64((zombie + 304) + 16);
            Memory.writeBlock128(localData, Memory.readBlock128(zombie + 304));
            if ((workItemAux) >= 1) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            computedMetric = zombie.animRigRef;
        }
        shouldJumpSixth = false;
        if (enterBranchSecond || (computedMetric < -16)) {
            enterBranchThird = Boolean(enterBranchSecond);
            if (!enterBranchThird) {
                workItem = Memory.readInt64(zombie, 320);
            }
            shouldJumpFifth = false;
            if (!enterBranchThird) {
                shouldJumpFourth = false;
                if (computedMetric < 23) {
                    localData = computedMetric << 1;
                    workItemNext = computedMetricNext | 1;
                    if (computedMetric != 0) {
                        shouldJumpFourth = true;
                    }
                } else {
                    allocatedBufferNext = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                    localData = ((computedMetric + 16) & 18446744073709551600) | 1;
                    workItemNext = allocatedBufferNext;
                    queryResultAlt = Memory.copy(workItemNext, workItem, computedMetric);
                    result = queryResultAlt;
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (!enterBranchThird) {
                    Memory.writeUint8(workItemNext + computedMetric, 0);
                }
                if (enterBranchThird || ((workItemAux) >= 1)) {
                    do {
                        board = Board.getCurrent();
                        queryResultAux = PlantSnapdragon.processFrameworkStepSecondary(board, (typeDirectory));
                        result = queryResultAux;
                        if ((result & 1) != 0) {
                            localDataFifth = workItemAlt;
                            queryResultExtra = PlantSnapdragon.getEffect_PopAnim(result, localDataFifth, computedMetricNext);
                            result = queryResultExtra;
                        }
                        typeDirectory = (typeDirectory) + 1;
                        workItemAux = (workItemAux) - 1;
                    } while (workItemAux != 0);
                }
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetricNext);
    }

    static processSnapdragonStepFourth(zombie, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let healthThreshold = 0.0;
        let entityWeakRefNext = 0, gridCoords = 0;
        WeakRef.initEmpty(gridCoords);
        WeakRef.copyAssign(gridCoords, (zombie + 48));
        let resolvedEntityNext = WeakRef.resolve(gridCoords);
        resolvedEntity = zombie + 48;
        shouldJumpFirst = false;
        if ((resolvedEntityNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, gridCoords, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultExtra = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultExtra;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultFifth;
                }
            }
        } else {
            queryResultAlt = WeakRef.clear(gridCoords);
            result = queryResultAlt;
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            return result;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultSixth = WeakRef.clear(gridCoords);
        result = queryResultSixth;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            BoardEntity.getGridCoords(resolvedEntity, gridCoords);
            queryResultAux = WeakRef.clear(entityWeakRef);
            healthThreshold = simd_add_2s(Memory.readFloat64(gridCoords), zombie.maxBaseHealth);
            Memory.writeFloat64(outResult, healthThreshold);
            Memory.writeInt64(outResult, 8, Memory.readInt64(zombie, 80));
            return queryResultAux;
        }
    }

    static getEffect_PopAnim(zombie, target, context) {
        let queryResult = 0, board = 0, rtClass = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        resolvedEntity = target;
        workItemNext = context;
        if (workItemAlt != 0) {
            PlantSnapdragon.processDusklobberStep(target, localDataNext);
            computedMetric = simd_scvtf_2s(simd_splat_imm(1));
            Memory.writeFloat64(localData, computedMetric);
            Board.getCurrent(computedMetric, simd_splat_imm(1));
            queryResult = BoardEntity.computeRenderOrder(414000, Memory.readInt32(target, 4), 1);
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(context, entityWeakRef);
            workItem = queryResult;
            workItemNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setCentered(resolvedEntity, 1);
            EffectPopAnim.setPosition3D(resolvedEntity, localData, (workItem));
            queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 2);
            result = queryResultAlt;
        }
        return result;
    }

    static processSnapdragonStepFifth(zombie, target) {
        let entityWeakRef = 0;
        let localData = 0;
        PlantSnapdragon.processSnapdragonStepSeventh(zombie, localData);
        PlantSnapdragon.processCactusStep(target, 4, localData);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 48));
        PlantSnapdragon.getGridItem((zombie + 208), target, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processSnapdragonStepSixth(zombie, target) {
        let entityWeakRef = 0;
        let localData = 0;
        PlantSnapdragon.processSnapdragonStepSeventh(zombie, localData);
        PlantSnapdragon.processCactusStep(target, 2, localData);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 48));
        PlantSnapdragon.getZombie((zombie + 208), target, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processSnapdragonStepSeventh(zombie, outResult) {
        let queryResultAux = 0, queryResultExtra = 0, targetY = 0, computedMetricNext = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 48));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        resolvedEntity = zombie + 48;
        shouldJumpFirst = false;
        if ((resolvedEntityNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultExtra;
                }
            }
        } else {
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            return result;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let queryResultFifth = WeakRef.clear(entityWeakRefNext);
        result = queryResultFifth;
        if (workItem != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            Memory.writeBlock128(localData, resolvedEntity.positionX);
            Memory.writeBlock128(localDataNext, (resolvedEntity.positionY - resolvedEntity.positionZ));
            targetY = WeakRef.clear(entityWeakRef, (resolvedEntity.positionY - resolvedEntity.positionZ), resolvedEntity.positionZ);
            computedMetric = simd_scvtf_2s(zombie.renderScale);
            computedMetricNext = simd_pack_f32x2((Memory.readFloat32(localData) + simd_lane_f32(computedMetric, 0)), (Memory.readFloat32(localDataNext) + simd_lane_f32(computedMetric, 1)));
            computedMetric = simd_fcvtzs_2s(computedMetricNext);
            Memory.writeFloat64(outResult, computedMetric);
            Memory.writeInt64(outResult, 8, zombie.facingDirection);
            return targetY;
        }
    }

    static getStaticClassVariant2() {
        if (!ComponentWarmingRadius._cachedRtClass) {
            ComponentWarmingRadius._cachedRtClass = RtClass.create("ComponentWarmingRadius", PlantFramework.getStaticClass());
            ComponentWarmingRadius.registerReflection();
        }
        return ComponentWarmingRadius._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentWarmingRadiusProps", 760);
        }
    }

    static processFirePeashooterStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantSnapdragon.processFirePeashooterStepSecondary((zombie + 376), target);
    }

    static processFirePeashooterStepSecondary(zombie, target) {
        let targetX = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 184)));
        WeakRef.copyAssign((zombie + 200), (target + 200));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            Memory.writeInt32(zombie, 232, (Memory.readInt32(target, 232)));
            Engine.executeHelperVariant147((zombie + 240), Memory.readInt64(target, 240), Memory.readInt64(target, 248));
            Engine.executeHelperVariant148((zombie + 264), target.gridCellX, target.gridItemTypeRef);
            WeakRef.copyAssign((zombie + 296), (target + 296));
            Engine.executeHelperVariant146((zombie + 304), target.hasCustomAnimRig, target.animRigRef);
            Memory.writeInt32(zombie, 328, (target.zombieRuntimeFlags));
            Engine.executeHelperVariant147((zombie + 336), target.activeStateId, target.stateElapsedTime);
            Engine.executeHelperVariant148((zombie + 360), Memory.readInt64(target, 360), Memory.readInt64(target, 368));
        } else {
            WeakRef.copyAssign((zombie + 296), (target + 296));
        }
        return zombie;
    }

    static getZombie(zombie, target, context) {
        let computedMetric = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, healthThreshold = 0, workItem = 0, workItemNext = 0, healthThresholdNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let queryResultNext = PlantSnapdragon.processSnapdragonStepEighth(context);
        result = queryResultNext;
        workItemAlt = context;
        shouldJumpSecond = false;
        enterBranchEighth = false;
        while (true) {
            if (enterBranchEighth || ((result & 1) == 0)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (!enterBranchStep9) {
                    if ((zombie.gridCol) == -1) {
                        Memory.writeInt32(zombie, 40, 0);
                        healthThreshold = zombie.prevPositionX;
                        healthThresholdNext = zombie.velocityX - zombie.prevPositionX;
                        if ((zombie.velocityX - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 40, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    if ((zombie.gridRow) == -1) {
                        Memory.writeInt32(zombie, 44, 0);
                        healthThreshold = zombie.maxBaseHealth;
                        healthThresholdNext = Memory.readInt64(zombie, 80) - zombie.maxBaseHealth;
                        if ((Memory.readInt64(zombie, 80) - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 44, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    resolvedEntity = WeakRef.resolve(context);
                    result = queryResultAlt;
                    resolvedEntity = Memory.readInt64(target);
                    shouldJumpFirst = false;
                }
                if (!enterBranchStep9 && (Memory.readInt64(target, 8) == resolvedEntity)) {
                } else {
                    do {
                        enterBranchEighth = false;
                        workItemAux = Memory.readInt64(resolvedEntity);
                        if (workItemAux == 0) {
                            shouldJumpFirst = true;
                        }
                        shouldJumpSeventh = false;
                        if (!shouldJumpFirst) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            result = ((isMatch & 1) != 0) ? workItemAux : 0;
                            if (workItemAlt == 0) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpSixth = false;
                            if (!shouldJumpFirst) {
                                if (result == 0) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpFifth = false;
                                if (!shouldJumpFirst) {
                                    computedMetric = Engine.executeHelperVariant398(result, zombie.gridCol, workItemAlt);
                                    result = computedMetric;
                                    if ((result & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpFourth = false;
                                    if (!shouldJumpFirst) {
                                        workItemAux = (Memory.readInt64(target, 8) - (resolvedEntity + 8)) >> 3;
                                        if ((Memory.readInt64(target, 8) - (resolvedEntity + 8)) != 0) {
                                            queryResult = Memory.move(resolvedEntity);
                                            result = queryResult;
                                        }
                                        Memory.writeInt64(target, 8, (resolvedEntity + (workItemAux << 3)));
                                        if ((resolvedEntity + (workItemAux << 3)) != resolvedEntity) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                    } while (shouldJumpSeventh);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    return result;
                }
                resolvedEntity = resolvedEntity + 8;
            } while (Memory.readInt64(target, 8) == resolvedEntity);
            enterBranchEighth = true; continue;
            break;
        }
    }

    static getGridItem(zombie, target, context) {
        let queryResultAux = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, healthThreshold = 0, workItem = 0, workItemNext = 0, healthThresholdNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0;
        let queryResultNext = PlantSnapdragon.processSnapdragonStepEighth(context);
        result = queryResultNext;
        shouldJumpSecond = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || ((result & 1) == 0)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    if ((zombie.gridCol) == -1) {
                        Memory.writeInt32(zombie, 40, 0);
                        healthThreshold = zombie.prevPositionX;
                        healthThresholdNext = zombie.velocityX - zombie.prevPositionX;
                        if ((zombie.velocityX - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 40, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    if ((zombie.gridRow) == -1) {
                        Memory.writeInt32(zombie, 44, 0);
                        healthThreshold = zombie.maxBaseHealth;
                        healthThresholdNext = Memory.readInt64(zombie, 80) - zombie.maxBaseHealth;
                        if ((Memory.readInt64(zombie, 80) - healthThreshold) != 0) {
                            workItem = 0;
                            workItemNext = 0;
                            healthThresholdNext = healthThresholdNext >> 2;
                            do {
                                Memory.writeInt32(zombie, 44, ((Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem)));
                                workItem = (Memory.readInt32(healthThreshold + (workItemNext << 2))) | (workItem);
                                workItemNext = workItemNext + 1;
                            } while (healthThresholdNext > workItemNext);
                        }
                    }
                    workItemAlt = Memory.readInt64(target);
                    shouldJumpFirst = false;
                }
                if (!enterBranchEighth && (Memory.readInt64(target, 8) == workItemAlt)) {
                } else {
                    do {
                        enterBranchSeventh = false;
                        workItemAux = Memory.readInt64(workItemAlt);
                        if (workItemAux == 0) {
                            shouldJumpFirst = true;
                        }
                        shouldJumpSixth = false;
                        if (!shouldJumpFirst) {
                            rtClass = GridItem.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            result = isMatch;
                            if ((result & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFifth = false;
                            if (!shouldJumpFirst) {
                                workItemExtra = queryResultAlt;
                                resolvedEntity = WeakRef.resolve(context);
                                queryResultAux = PlantSnapdragon.processSnapdragonStepVariant9(workItemAux, (resolvedEntity), workItemExtra);
                                result = queryResultAux;
                                if ((result & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpFourth = false;
                                if (!shouldJumpFirst) {
                                    workItemAux = (Memory.readInt64(target, 8) - (workItemAlt + 8)) >> 3;
                                    if ((Memory.readInt64(target, 8) - (workItemAlt + 8)) != 0) {
                                        queryResult = Memory.move(workItemAlt);
                                        result = queryResult;
                                    }
                                    Memory.writeInt64(target, 8, (workItemAlt + (workItemAux << 3)));
                                    if ((workItemAlt + (workItemAux << 3)) != workItemAlt) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                    } while (shouldJumpSixth);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    return result;
                }
                workItemAlt = workItemAlt + 8;
            } while (Memory.readInt64(target, 8) == workItemAlt);
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processSnapdragonStepEighth(zombie) {
        let result = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity == 0;
        }
    }

    static processSnapdragonStepVariant9(zombie, target, context) {
        let targetY = 0, targetYNext = 0, gridCol = 0, gridColNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0;
        let result = 0, computedMetricSixth = 0, workItem = 0, workItemNext = 0;
        workItemNext = target;
        if ((workItemNext & BitUtils.bitMask(12)) != 0) {
            if (context != 0) {
                computedMetric = zombie.queryPlantStatusFlags(context);
                if ((computedMetric & 1) != 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(13)) != 0) {
            if (context != 0) {
                computedMetricNext = zombie.queryPlantStatusFlags(context);
                if ((computedMetricNext & 1) == 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & 1) != 0) {
            if (context != 0) {
                computedMetricSixth = zombie.entityFlags;
                workItem = context.entityFlags;
                if ((workItem & BitUtils.bitMask(1)) != 0) {
                    if (((computedMetricSixth) & 1) != 0) {
                        return 1;
                    }
                }
                if (((workItem) & 1) != 0) {
                    if (((computedMetricSixth) & BitUtils.bitMask(1)) != 0) {
                        return 1;
                    }
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(1)) != 0) {
            if (context != 0) {
                computedMetricSixth = zombie.entityFlags;
                workItem = context.entityFlags;
                if (!((workItem & BitUtils.bitMask(1)) != 0) || !(((computedMetricSixth) & 1) != 0)) {
                    result = 1;
                    if (((workItem) & 1) == 0) {
                        return result;
                    }
                    if (((computedMetricSixth) & BitUtils.bitMask(1)) == 0) return result;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(4)) != 0) {
            if (context != 0) {
                targetY = Engine.executeHelperVariant73(zombie, (Math.floor((context.positionY + -160.0) / 76.0)), ((context.positionY + -160.0) / 76.0), -160.0, 76.0);
                if ((targetY & 1) != 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(5)) != 0) {
            if (context != 0) {
                targetYNext = Engine.executeHelperVariant73(zombie, (Math.floor((context.positionY + -160.0) / 76.0)), ((context.positionY + -160.0) / 76.0), -160.0, 76.0);
                if ((targetYNext & 1) == 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(6)) != 0) {
            if (context != 0) {
                gridCol = Board.pixelToGridX(zombie, (Math.floor((context.positionX + -200.0) * 0.015625)), ((context.positionX + -200.0) * 0.015625), -200.0, 0.015625);
                if ((gridCol & 1) != 0) {
                    return 1;
                }
            }
        }
        shouldJumpSecond = false;
        if (((workItemNext) & BitUtils.bitMask(7)) != 0) {
            shouldJumpFirst = false;
            if (context != 0) {
                gridColNext = Board.pixelToGridX(zombie, (Math.floor((context.positionX + -200.0) * 0.015625)), ((context.positionX + -200.0) * 0.015625), -200.0, 0.015625);
                result = 1;
                computedMetricSixth = gridColNext;
                if (((workItemNext) & BitUtils.bitMask(14)) != 0) return result;
                if (((computedMetricSixth) & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return result;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(14)) == 0)) {
            if (((workItemNext) & BitUtils.bitMask(3)) != 0) {
                if (zombie.positionX > 800.0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(2)) != 0) {
                if (zombie.positionX <= 800.0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(8)) != 0) {
                computedMetricAlt = zombie.enterAsleepOrDisabledState();
                if ((computedMetricAlt & 1) != 0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(9)) != 0) {
                computedMetricAux = zombie.enterAsleepOrDisabledState();
                if ((computedMetricAux & 1) == 0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(10)) != 0) {
                computedMetricExtra = zombie.playSleepOrDisableAnim();
                if ((computedMetricExtra & 1) != 0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(11)) != 0) {
                computedMetricFifth = zombie.playSleepOrDisableAnim();
                if ((computedMetricFifth & 1) == 0) {
                    return 1;
                }
            }
            return 0;
        }
        return 1;
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantSnapdragon.staticDescriptorPrimary));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt, computedMetric);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processSnapdragonStepVariant10(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processDusklobberStep(zombie, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(zombie, 8)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(zombie, 12)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processFrameworkStepSecondary(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(result, 220)) <= (workItem)) {
                return 0;
            }
            return (Memory.readInt32((result + (workItem << 2)) + 392)) != 0;
        }
        return 0;
    }

    static processEscapeRootStepFourth(zombie) {
        return PlantSnapdragon.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantSnapdragon.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnapdragonProps", 0);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSnapdragon", 32);
        }
    }

    static processSnapdragonStepVariant11(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantSnapdragon.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processPlantfood() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, entityWeakRefAlt = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, workItem = 0, queryResultNext = 0, board = 0, rtClass = 0, workItemNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let props = this.getProps();
        localDataAlt = 0;
        localDataExtra = 0;
        localDataNext = 0;
        result = props;
        resolvedEntity = this;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(result, 456)) & 1) == 0) {
                localDataExtra = Memory.readInt64((result + 456) + 16);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(result + 456));
            } else {
                resolvedEntityNext = Memory.readInt64(result, 464);
                if (resolvedEntityNext >= -16) break stepGuard;
                workItemAux = Memory.readInt64(result, 472);
                shouldJumpFirst = false;
                if (resolvedEntityNext < 23) {
                    localDataNext = resolvedEntityNext << 1;
                    workItemExtra = localDataNext | 1;
                    if (resolvedEntityNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntityNext + 16) & 18446744073709551600);
                    localDataNext = ((resolvedEntityNext + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    queryResultAux = Memory.copy(workItemExtra, workItemAux, resolvedEntityNext);
                    result = queryResultAux;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + resolvedEntityNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemAlt = localDataNext;
                if ((((workItemAlt & 1) == 0) ? (workItemAlt >> 1) : localDataAlt) != 0) {
                    computedMetric = Memory.readFloat32(this.plant + 24);
                    resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                    workItem = resolvedEntityNext;
                    resolvedEntityNext = queryResult;
                    computedMetricNext = Memory.readFloat32(workItem, 224);
                    computedMetricAlt = Memory.readFloat32(this.plant + 28);
                    stepGuardSecond: {
                        if ((isMatch & 1) == 0) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultExtra = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                            result = queryResultExtra;
                            if (result != 0) {
                                queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                resolvedEntityNext = queryResultFifth;
                                break stepGuardSecond;
                            }
                        }
                        resolvedEntityNext = 0;
                    }
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefNext);
                    BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 0);
                    board = Board.getCurrent();
                    rtClass = Effect_PopAnim.getStaticClass();
                    queryResultSixth = Board.spawnEffectPopAnim(board, rtClass);
                    Engine.executeHelperVariant468(localDataNext, entityWeakRef);
                    workItemNext = resolvedEntityNext;
                    resolvedEntityNext = queryResultSixth;
                    workItemAux = queryResultSeventh;
                    computedMetricAux = Memory.readFloat32(workItemNext, 228);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    EffectPopAnim.attachRig(resolvedEntityNext, workItemAux, 0);
                    WeakRef.clear(entityWeakRef, (computedMetric - computedMetricNext), (computedMetricAlt - computedMetricAux));
                    Memory.writeFloat32(localData, (computedMetric - computedMetricNext));
                    Memory.writeFloat32(localDataAux, (computedMetricAlt - computedMetricAux));
                    EffectPopAnim.setPosition3D(resolvedEntityNext, entityWeakRefAlt, -1);
                    Memory.writeInt32(resolvedEntityNext, 28, (resolvedEntity));
                    queryResultEighth = EffectPopAnim.playEffectClip(resolvedEntityNext, "plantfood", 0);
                    result = queryResultEighth;
                    if ((localDataNext & 1) != 0) {
                        queryResultAlt = Memory.release(localDataExtra);
                        result = queryResultAlt;
                    }
                    return result;
                }
                if (((workItemAlt) & 1) != 0) {
                    queryResultAlt = Memory.release(localDataExtra);
                    return queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SnapdragonProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSnapdragon.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSnapdragon.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSnapdragon.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsWarmingRadius", workItem, PowerPropsWarmingRadius.createInstance);
            PlantSnapdragon.registerReflectionVariant5();
            result = Memory.readInt64(PlantSnapdragon.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsWarmingRadius", 0);
        }
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSnapdragon.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSnapdragon.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSnapdragon.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsLinearBurst", workItem, PowerPropsLinearBurst.createInstance);
            PlantSnapdragon.registerReflectionVariant6();
            result = Memory.readInt64(PlantSnapdragon.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsLinearBurst", 344);
        }
    }

}
