/**
 * PoisonGridItem extends GridItemAnimation
 * Hierarchy: PoisonGridItem -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PoisonGridItem extends GridItemAnimation {
    constructor() {
        super();
        this.destroyTime = null;
        this.gridLifetime = null;
        this.gridDuration = null;
        this.gridSpeedPercentDecrease = null;
        this.gridDPS = null;
        this.resistancePiercing = null;
    }

    getRtClass() {
        if (!PoisonGridItem._cachedRtClass) {
            PoisonGridItem._cachedRtClass = RtClass.create("PoisonGridItem", GridItemAnimation.getStaticClass());
            PoisonGridItem.registerReflection();
        }
        return PoisonGridItem._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let allocatedBuffer = 0;
        let typeDirectory = 0;
        let computedMetric = 0.0;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.destroyTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        if (computedMetric < typeDirectory.entityFlags) {
            Board.attachEffectToEntity(this);
        }
        this.processPoisonLogicSecondary();
        this.processPoisonpeashooter();
        return super.update();
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(400010, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionX + -200.0) * 0.015625)), ((this.positionX + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), -160.0, -200.0);
    }

    onTileInteraction() {
        return;
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        super.setupAnimRig();
        return Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
    }

    static processPoisonLogic(gridItem, outResult) {
        return StringUtils.copy(outResult, (gridItem.positionZ + 160));
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PoisonGridItem", 344);
        }
    }

    processPoisonLogicSecondary() {
        let allocatedBuffer = 0, queryResult = 0, entityWeakRef = 0;
        let resolvedEntity = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0;
        typeDirectory = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        PoisonGridItem.processPoisonLogic(typeDirectory, localData);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.destroyTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        WeakRef.initEmpty(entityWeakRef, (((computedMetric - typeDirectory.entityFlags) / this.gridLifetime) * 255.0), this.gridLifetime, 255.0);
        WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant81(resolvedEntity, localData);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    processPoisonpeashooter() {
        let isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, isMatchExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataSixth = 0;
        localDataFifth = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataFifth, 2, this.gridLocationX, this.gridLocationY);
        typeDirectory = Memory.readInt64(PoisonGridItem.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultFifth = Engine.executeHelperVariant9((typeDirectory + 8), "poisonpeashooter");
        workItemAlt = queryResultFifth;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        localDataAux = 0;
        localDataExtra = 0;
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            if (localDataAux != (typeDirectory + 120)) {
                Engine.invokeAssignHelperVariant2(localDataAux, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
            }
        }
        if (workItemAlt != workItemAux) {
            computedMetricNext = -100.0;
            computedMetricAlt = 1.0;
            do {
                workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                workItemNext = this.teamFlags;
                typeDirectory = Memory.readInt64(workItemAlt);
                shouldJumpFirst = false;
                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                    if (((workItem) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                        queryResult = Engine.executeHelperVariant100(typeDirectory);
                        if ((queryResult & 1) != 0) {
                            isMatchNext = Zombie.hasCondition(typeDirectory, "icecubed");
                            if ((isMatchNext & 1) == 0) {
                                isMatchAlt = Zombie.hasCondition(typeDirectory, "present_boxed");
                                if ((isMatchAlt & 1) == 0) {
                                    isMatchAux = Zombie.hasCondition(typeDirectory, "stoneblocked");
                                    if ((isMatchAux & 1) == 0) {
                                        isMatchExtra = Zombie.hasCondition(typeDirectory, "poisoned");
                                        computedMetric = 0.0;
                                        if ((isMatchExtra & 1) != 0) {
                                            queryResultNext = Zombie.getTypeRefPtr(typeDirectory);
                                            computedMetric = Memory.readFloat32((Memory.readInt64(queryResultNext, 32)) + 732);
                                        }
                                        if (this.gridDPS > computedMetric) {
                                            Zombie.removeCondition(typeDirectory, "poisoned");
                                            Engine.executeHelperVariant26(localDataNext, localDataAux);
                                            queryResultAlt = this.onTileInteraction();
                                            Engine.invokeInvokeFromObjectHelperVariant2Helper(typeDirectory, 45, localDataNext, this.gridDuration, this.gridDPS, queryResultAlt);
                                            if (workItemExtra != 0) {
                                                workItem = localDataAlt;
                                                if (workItem != workItemExtra) {
                                                    workItemFifth = workItem;
                                                    do {
                                                        workItemFifth = workItemFifth - 24;
                                                        if (!(((Memory.readUint8(workItemFifth)) & 1) == 0)) {
                                                            Memory.release(Memory.readInt64(workItem - 8));
                                                        }
                                                        workItem = workItemFifth;
                                                    } while (workItemExtra != workItem);
                                                    result = localDataNext;
                                                } else {
                                                    result = workItemExtra;
                                                }
                                                Memory.release(result);
                                            }
                                        }
                                        Engine.executeHelperVariant26(localDataSeventh, localDataAux);
                                        queryResultAux = this.onTileInteraction();
                                        Engine.invokeInvokeFromObjectHelperVariant2Helper(typeDirectory, 52, localDataSeventh, this.gridDuration, ((this.gridSpeedPercentDecrease / computedMetricNext) + computedMetricAlt), queryResultAux);
                                        if (typeDirectory != 0) {
                                            workItem = localData;
                                            if (workItem != typeDirectory) {
                                                workItemExtra = workItem;
                                                do {
                                                    workItemExtra = workItemExtra - 24;
                                                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemExtra;
                                                } while (typeDirectory != workItem);
                                                result = localDataSeventh;
                                            } else {
                                                result = typeDirectory;
                                            }
                                            Memory.release(result);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != workItemAux);
        }
        if (this != 0) {
            workItem = localDataExtra;
            if (workItem != this) {
                typeDirectory = workItem;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = typeDirectory;
                } while (this != workItem);
                result = localDataAux;
                Memory.release(result);
                WeakRef.clear(entityWeakRef);
                result = localDataFifth;
                if (result != 0) {
                    localDataSixth = result;
                    queryResultExtra = Memory.release(result);
                    result = queryResultExtra;
                }
                return result;
            }
            result = this;
            Memory.release(result);
        }
        WeakRef.clear(entityWeakRef);
        result = localDataFifth;
        if (result != 0) {
            localDataSixth = result;
            queryResultExtra = Memory.release(result);
            result = queryResultExtra;
        }
        return result;
    }

}
