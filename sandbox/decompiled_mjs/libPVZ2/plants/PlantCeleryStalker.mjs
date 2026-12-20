/**
 * PlantCeleryStalker extends PlantFramework
 * Hierarchy: PlantCeleryStalker -> PlantFramework -> RtObject
 */
"use strict";

export class PlantCeleryStalker extends PlantFramework {
    constructor() {
        super();
        this.lastAttack = null;
        this.pFSpawnedStalkers = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantCeleryStalker._cachedRtClass) {
            PlantCeleryStalker._cachedRtClass = RtClass.create("PlantCeleryStalker", PlantFramework.getStaticClass());
            PlantCeleryStalker.registerReflection();
        }
        return PlantCeleryStalker._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, isMatch = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRefNext = 0;
        this.classDescriptor = PlantCeleryStalker.ClassDescriptor;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || ((Memory.readUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 779)) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    workItem = this.pFSpawnedStalkers;
                    if (workItem == 0) {
                        queryResult = super.destroy();
                        return queryResult;
                    }
                    entityWeakRef = this.cachedHandle;
                    if (entityWeakRef == workItem) {
                        result = workItem;
                        this.cachedHandle = workItem;
                        Memory.release(result);
                        queryResult = super.destroy();
                        return queryResult;
                    }
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItem != entityWeakRef);
                    result = this.pFSpawnedStalkers;
                    this.cachedHandle = workItem;
                    Memory.release(result);
                    queryResult = super.destroy();
                    return queryResult;
                }
                workItem = Memory.readInt64(this.pFSpawnedStalkers);
                workItemNext = Memory.readInt64(this.pFSpawnedStalkers + 8);
                if (workItem == workItemNext) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Engine.executeHelperVariant574(resolvedEntity, 274877906944, 0);
                }
                WeakRef.clear(entityWeakRefNext);
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            enterBranchSecond = true; continue;
            break;
        }
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.lastAttack = Number.MAX_VALUE;
        return this.startAnimStoppedCallback(13);
    }

    onPlantStateExited() {
        let workItem = 0;
        let computedMetric = 0.0;
        let props = this.getProps();
        workItem = props;
        computedMetric = Memory.readFloat32(this.plant + 164);
        if (computedMetric > Memory.readFloat32(workItem, 464)) {
            Plant.getAnimRig();
            if (computedMetric <= Memory.readFloat32(workItem, 460)) return PlantCeleryStalker.updateCeleryWallyArmLayerSecondary();
            return PlantCeleryStalker.updateCeleryWallyArmLayerTertiary();
        }
        Plant.getAnimRig();
        return PlantCeleryStalker.updateCeleryWallyArmLayer();
    }

    executeMeleeOrSpecialAction() {
        let queryResultFifth = 0, queryResultSixth = 0, isMatchAlt = 0, queryResultSeventh = 0, workItemEighth = 0, queryResultEighth = 0, isMatchAux = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, skipSectionStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false;
        let computedMetric = 0, props = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, workItem = 0, allocatedBufferNext = 0, queryResultAux = 0, isMatchNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultExtra = Engine.executeHelperVariant571(this.plant);
        result = queryResultExtra;
        if ((result & 1) != 0) {
            return result;
        }
        workItemAlt = localDataNext + 24;
        resolvedEntity = this.plant;
        resolvedEntityNext = 4;
        workItemAux = PlantCeleryStalker.staticDescriptorPrimary;
        workItemExtra = Memory.readInt32(this.plant + 156);
        workItemSixth = TimeMgr.ClassDescriptor;
        workItemSeventh = TimeMgr.ClassDescriptor;
        computedMetricNext = Number.MAX_VALUE;
        shouldJumpThird = false;
        shouldJumpEighth = false;
        shouldJumpStep13 = false;
        enterBranchStep26 = false;
        enterBranchStep27 = false;
        shouldJumpStep51 = false;
        while (true) {
            enterBranchStep35 = false;
            shouldJumpStep50 = false;
            while (true) {
                shouldJumpStep49 = false;
                while (enterBranchStep35 || (enterBranchStep27 || true)) {
                    enterBranchStep36 = Boolean(enterBranchStep35);
                    if (!enterBranchStep36) {
                        enterBranchStep28 = Boolean(enterBranchStep27);
                    }
                    enterBranchStep37 = false;
                    shouldJumpStep48 = false;
                    while (true) {
                        shouldJumpStep47 = false;
                        do {
                            enterBranchStep38 = Boolean(enterBranchStep37);
                            shouldJumpStep46 = false;
                            if (!enterBranchStep38) {
                                if (enterBranchStep36) {
                                    shouldJumpStep46 = true;
                                }
                                if (!shouldJumpStep46) {
                                    skipSectionStep30 = Boolean(enterBranchStep28);
                                    if (!skipSectionStep30) {
                                        skipSectionStep29 = Boolean(enterBranchStep26);
                                    }
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep29) {
                                            workItemNext = (workItemExtra) - 4;
                                        }
                                    }
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep29) {
                                            shouldJumpSecond = false;
                                        }
                                    }
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep29) {
                                            shouldJumpSeventh = false;
                                        }
                                    }
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep29) {
                                            shouldJumpStep12 = false;
                                        }
                                    }
                                    if (!skipSectionStep30) {
                                        if (!skipSectionStep29) {
                                            shouldJumpStep23 = false;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep46) {
                                shouldJumpStep47 = true;
                                break;
                            }
                            if (enterBranchStep38 || (!skipSectionStep30)) {
                                enterBranchStep39 = Boolean(enterBranchStep38);
                                if (enterBranchStep39 || (!skipSectionStep29)) {
                                    enterBranchStep40 = Boolean(enterBranchStep39);
                                    if (enterBranchStep40 || (workItemNext <= 11)) {
                                        enterBranchStep41 = Boolean(enterBranchStep40);
                                        if (!enterBranchStep41) {
                                            computedMetric = Memory.readInt32(workItemAux + (workItemNext << 2)) + workItemAux;
                                            shouldJumpFirst = false;
                                            shouldJumpSixth = false;
                                            shouldJumpStep11 = false;
                                            shouldJumpStep17 = false;
                                            if (!(computedMetric == 0)) {
                                                if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 8) || (computedMetric == 10)) {
                                                    shouldJumpStep17 = true;
                                                }
                                                if (!shouldJumpStep17) {
                                                    if (computedMetric == 7) {
                                                        shouldJumpFirst = true;
                                                    }
                                                    shouldJumpFifth = false;
                                                    shouldJumpStep10 = false;
                                                    shouldJumpStep16 = false;
                                                    if (!shouldJumpFirst) {
                                                        if (computedMetric == 9) {
                                                            shouldJumpStep10 = true;
                                                        }
                                                        shouldJumpStep15 = false;
                                                        if (!shouldJumpStep10) {
                                                            if (computedMetric == 11) {
                                                                shouldJumpFifth = true;
                                                            }
                                                            shouldJumpStep14 = false;
                                                            if (!shouldJumpFifth) {
                                                                shouldJumpStep14 = true;
                                                            }
                                                            if (shouldJumpStep14) {
                                                                shouldJumpStep15 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep15) {
                                                            shouldJumpStep16 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep16) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        if (shouldJumpStep10) {
                                                            shouldJumpStep11 = true;
                                                        }
                                                        if (!shouldJumpStep11) {
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep17) {
                                                shouldJumpStep23 = true;
                                            }
                                        }
                                        if (enterBranchStep41 || (!shouldJumpStep23)) {
                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                            if (!enterBranchStep42) {
                                                if (shouldJumpStep11) {
                                                    shouldJumpStep12 = true;
                                                }
                                                shouldJumpStep22 = false;
                                            }
                                            if (enterBranchStep42 || (!shouldJumpStep12)) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                if (!enterBranchStep43) {
                                                    if (shouldJumpSixth) {
                                                        shouldJumpSeventh = true;
                                                    }
                                                    shouldJumpStep21 = false;
                                                }
                                                if (enterBranchStep43 || (!shouldJumpSeventh)) {
                                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                                    if (!enterBranchStep44) {
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                        }
                                                        shouldJumpStep20 = false;
                                                    }
                                                    if (enterBranchStep44 || (!shouldJumpSecond)) {
                                                        enterBranchStep45 = Boolean(enterBranchStep44);
                                                        if (!enterBranchStep45) {
                                                            props = this.getProps();
                                                            queryResult = this.getFootprintTileDimensions(0);
                                                            localData = queryResult;
                                                            this.computeActionTriggerRect(0, localDataNext);
                                                            this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRefAux);
                                                            isMatch = WeakRef.isValid(entityWeakRefAux);
                                                            queryResultNext = WeakRef.clear(entityWeakRefAux);
                                                            result = queryResultNext;
                                                            computedMetricAlt = Memory.readFloat32(props, 456);
                                                            shouldJumpStep19 = false;
                                                            if ((isMatch & 1) != 0) {
                                                            } else {
                                                                computedMetricAux = this.lastAttack;
                                                                shouldJumpStep18 = false;
                                                                if (computedMetricAux != computedMetricNext) {
                                                                    resolvedEntity = Memory.readInt64(workItemFifth, 16);
                                                                    if (resolvedEntity == 0) {
                                                                        allocatedBuffer = Memory.allocate(104);
                                                                        queryResultFifth = Memory.fill(allocatedBuffer, 0, 104);
                                                                        Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
                                                                        Memory.writeInt64(allocatedBuffer, workItemSeventh);
                                                                        result = queryResultFifth;
                                                                        resolvedEntity = allocatedBuffer;
                                                                    }
                                                                    if (resolvedEntity.entityFlags < (computedMetricAlt + computedMetricAux)) {
                                                                        shouldJumpStep18 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep18) {
                                                                    shouldJumpStep19 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep19) {
                                                                shouldJumpStep20 = true;
                                                            }
                                                        }
                                                        if (enterBranchStep45 || (!shouldJumpStep20)) {
                                                            enterBranchStep37 = false;
                                                            enterBranchStep35 = false;
                                                            queryResultAlt = this.startAnimStoppedCallback();
                                                            result = queryResultAlt;
                                                        }
                                                    }
                                                    if (shouldJumpStep20) {
                                                        shouldJumpStep21 = true;
                                                    }
                                                }
                                                if (shouldJumpStep21) {
                                                    shouldJumpStep22 = true;
                                                }
                                            }
                                            if (shouldJumpStep22) {
                                                shouldJumpStep23 = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                if (!skipSectionStep29) {
                                    if (!shouldJumpStep23) {
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                            break;
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                            break;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep30) {
                                skipSectionStep29 = false;
                            }
                            skipSectionStep30 = false;
                            enterBranchStep27 = false;
                            enterBranchStep26 = false;
                            workItem = (workItemExtra) != (Memory.readInt32(this.plant + 156));
                            resolvedEntity = this.plant;
                            workItemExtra = Memory.readInt32(this.plant + 156);
                        } while (workItem);
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                            break;
                        }
                        if (!shouldJumpStep13) {
                            skipSectionStep9 = Boolean(shouldJumpEighth);
                            if (!skipSectionStep9) {
                                skipSectionFourth = Boolean(shouldJumpThird);
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionFourth) {
                                    return result;
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                queryResultSixth = this.getFootprintTileDimensions(0);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                localData = queryResultSixth;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                this.computeActionTriggerRect(0, localDataNext);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRefAux);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                isMatchAlt = WeakRef.isValid(entityWeakRefAux);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                queryResultSeventh = WeakRef.clear(entityWeakRefAux);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                result = queryResultSeventh;
                            }
                        }
                        shouldJumpStep33 = false;
                        if (!skipSectionStep9) {
                            shouldJumpStep32 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep31 = false;
                                if ((isMatchAlt & 1) != 0) {
                                    shouldJumpStep31 = true;
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep32 = true;
                                }
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                        }
                        if (shouldJumpStep33) {
                            enterBranchStep37 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                        break;
                    }
                    shouldJumpStep25 = false;
                    if (!skipSectionStep9) {
                        shouldJumpStep24 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep24 = true;
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                        }
                    }
                    if (shouldJumpStep25) {
                        enterBranchStep26 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                    break;
                }
                skipSectionStep9 = false;
                if (!skipSectionFourth) {
                    this.processCeleryStalkerStepSixth();
                }
                if (!skipSectionFourth) {
                    Memory.writeInt32(this.plant + 156, (resolvedEntityNext));
                }
                if (!skipSectionFourth) {
                    resolvedEntity = this.plant;
                }
                skipSectionFourth = false;
                computedMetricAlt = this.lastAttack;
                resolvedEntity = WeakRef.resolve(resolvedEntity + 312);
                workItemEighth = resolvedEntity;
                resolvedEntity = Memory.readInt64(workItemFifth, 16);
                computedMetricAux = Memory.readFloat32((Memory.readInt64(workItemEighth, 152)) + 40);
                if (resolvedEntity == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemFifth, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, (workItemSixth + 16));
                    resolvedEntity = allocatedBufferNext;
                }
                if ((computedMetricAlt + computedMetricAux) <= resolvedEntity.entityFlags) {
                    this.isUndergroundOrLowPlant(0);
                    resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
                    computedMetricAlt = simd_scvtf(Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 44));
                    WeakRef.clear(entityWeakRefAlt, Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 44));
                    localDataNext = this.plant;
                    Memory.writeFloat32(localDataAlt, computedMetricAlt);
                    Memory.fill(workItemAlt, 0, 100);
                    queryResultAux = this.getFootprintTileDimensions(0);
                    entityWeakRefAux = queryResultAux;
                    this.computeActionTriggerRect(0, localData);
                    this.findPrimaryTarget(localData, 0, entityWeakRefAux, entityWeakRef);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    isMatchNext = WeakRef.isValid(entityWeakRefNext);
                    resolvedEntityNext = 4;
                    if ((isMatchNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        resolvedEntity.onAttackAnimationComplete(localDataNext);
                    }
                    resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                    this.lastAttack = Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40) + this.lastAttack;
                    WeakRef.clear(entityWeakRefExtra, (Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40) + this.lastAttack), this.lastAttack);
                    WeakRef.clear(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        workItemNext = localDataSeventh;
                        if (workItemNext != resolvedEntity) {
                            resolvedEntityNext = workItemNext;
                            do {
                                resolvedEntityNext = resolvedEntityNext - 24;
                                if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = resolvedEntityNext;
                            } while (resolvedEntity != workItemNext);
                            result = localDataSixth;
                            resolvedEntityNext = 4;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                    result = localDataFifth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataAux;
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
                queryResultEighth = this.getFootprintTileDimensions(0);
                localData = queryResultEighth;
                this.computeActionTriggerRect(0, localDataNext);
                this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRefAux);
                isMatchAux = WeakRef.isValid(entityWeakRefAux);
                queryResultNinth = WeakRef.clear(entityWeakRefAux);
                result = queryResultNinth;
                shouldJumpStep34 = false;
                if ((isMatchAux & 1) == 0) {
                    shouldJumpStep34 = true;
                }
                if (shouldJumpStep34) {
                    enterBranchStep35 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep50) {
                shouldJumpStep51 = true;
                break;
            }
            enterBranchStep27 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        let workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = Memory.readInt64(PlantCeleryStalker.staticDescriptorPrimary);
        workItemNext = this;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(PlantCeleryStalker.staticDescriptorPrimary);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (this.plant + 272));
        PlantCeleryStalker.processCeleryStalkerStepFourth(workItem, entityWeakRef, localData);
        WeakRef.clear(entityWeakRef);
        workItemNext = this.plant;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItem != workItemNext;
    }

    activatePlantFood() {
        Engine.executeHelperVariant576(this.plant);
        Memory.writeInt32(this.plant + 156, 15);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let workItem = 0;
        let computedMetric = 0.0;
        let props = this.getProps();
        workItem = props;
        computedMetric = Memory.readFloat32(this.plant + 164);
        if (computedMetric > Memory.readFloat32(workItem, 464)) {
            Plant.getAnimRig();
            if (computedMetric <= Memory.readFloat32(workItem, 460)) {
                PlantCeleryStalker.updateCeleryWallyArmLayerSecondary();
                return DamageInfo.initialize(outResult, damageInfo);
            }
            PlantCeleryStalker.updateCeleryWallyArmLayerTertiary();
            return DamageInfo.initialize(outResult, damageInfo);
        }
        Plant.getAnimRig();
        PlantCeleryStalker.updateCeleryWallyArmLayer();
        return DamageInfo.initialize(outResult, damageInfo);
    }

    getPlantPropertySheet() {
        return ((Memory.readInt32(this.plant + 156)) == 13) ? 0 : 2;
    }

    onSpecialAnimCue() {
        return 0;
    }

    handleVirtualAttackLoop(target) {
        let queryResultAux = 0, queryResultExtra = 0, animRig = 0, queryResultFifth = 0, queryResultSixth = 0, animRigNext = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let animRigAlt = 0, queryResultSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let queryResult = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let workItemNinth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItemAux = this;
        workItemSixth = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
        workItemSeventh = ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)) + workItemNinth;
        workItemEighth = workItemNinth;
        stepGuard: {
            if (workItemEighth > 10) {
                result = workItemSixth;
                workItemAlt = workItemEighth;
                workItemExtra = "attack_loop";
                do {
                    shouldJumpStep15 = false;
                    if ((workItemAlt - 10) != 0) {
                        queryResultAux = Memory.findByte(result, 97);
                        result = queryResultAux;
                        workItemFifth = queryResultAux;
                        shouldJumpStep14 = false;
                        if (result != 0) {
                            queryResultExtra = Memory.compare(workItemFifth, workItemExtra, 11);
                            result = queryResultExtra;
                            shouldJumpStep13 = false;
                            if (result != 0) {
                                result = workItemFifth + 1;
                                workItemAlt = workItemSeventh - (workItemFifth + 1);
                                if ((workItemSeventh - result) > 10) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                if (workItemFifth != workItemSeventh) {
                                    if ((workItemFifth - workItemSixth) != -1) {
                                        animRig = Plant.getAnimRig(this.plant);
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                                        PlantCeleryStalker.processAttackLoop(animRig, entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefNext);
                                        queryResult = WeakRef.clear(entityWeakRef);
                                        return queryResult;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
        }
        stepGuardSecond: {
            if (workItemEighth >= 10) {
                result = workItemSixth;
                workItemAlt = workItemEighth;
                workItemExtra = "attack_end";
                do {
                    shouldJumpStep12 = false;
                    if ((workItemAlt - 9) != 0) {
                        queryResultFifth = Memory.findByte(result, 97);
                        result = queryResultFifth;
                        workItemFifth = queryResultFifth;
                        shouldJumpStep11 = false;
                        if (result != 0) {
                            queryResultSixth = Memory.compare(workItemFifth, workItemExtra, 10);
                            result = queryResultSixth;
                            shouldJumpStep10 = false;
                            if (result != 0) {
                                result = workItemFifth + 1;
                                workItemAlt = workItemSeventh - (workItemFifth + 1);
                                if ((workItemSeventh - result) >= 10) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                if (workItemFifth != workItemSeventh) {
                                    if ((workItemFifth - workItemSixth) != -1) {
                                        animRigNext = Plant.getAnimRig(this.plant);
                                        queryResultNext = animRigNext.playWalkAnim();
                                        result = queryResultNext;
                                        Memory.writeInt32(this.plant + 156, 4);
                                        return result;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                } while (shouldJumpStep12);
            }
        }
        stepGuardThird: {
            if (workItemEighth >= 6) {
                result = workItemSixth;
                workItemAlt = workItemEighth;
                workItemExtra = "attack";
                do {
                    shouldJumpStep9 = false;
                    if ((workItemAlt - 5) != 0) {
                        queryResultSeventh = Memory.findByte(result, 97);
                        result = queryResultSeventh;
                        workItemFifth = queryResultSeventh;
                        shouldJumpEighth = false;
                        if (result != 0) {
                            queryResultEighth = Memory.compare(workItemFifth, workItemExtra, 6);
                            result = queryResultEighth;
                            shouldJumpSeventh = false;
                            if (result != 0) {
                                result = workItemFifth + 1;
                                workItemAlt = workItemSeventh - (workItemFifth + 1);
                                if ((workItemSeventh - result) >= 6) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    break stepGuardThird;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (workItemFifth != workItemSeventh) {
                                    if ((workItemFifth - workItemSixth) != -1) {
                                        queryResultNinth = this.startAnimStoppedCallback(11);
                                        return queryResultNinth;
                                    }
                                }
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                } while (shouldJumpStep9);
            }
        }
        stepGuardFourth: {
            if (workItemEighth >= 4) {
                result = workItemSixth;
                workItemAlt = workItemEighth;
                workItemExtra = StringUtils.packAscii("down");
                do {
                    shouldJumpSixth = false;
                    if ((workItemAlt - 3) != 0) {
                        queryResultTenth = Memory.findByte(result, 100);
                        result = queryResultTenth;
                        shouldJumpFifth = false;
                        if (result != 0) {
                            shouldJumpFourth = false;
                            if ((Memory.readInt32(result)) != (workItemExtra)) {
                                workItem = result;
                                result = result + 1;
                                workItemAlt = workItemSeventh - (workItem + 1);
                                if ((workItemSeventh - result) >= 4) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    break stepGuardFourth;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (result != workItemSeventh) {
                                    if ((result - workItemSixth) != -1) {
                                        animRigAlt = Plant.getAnimRig(this.plant);
                                        queryResultAlt = animRigAlt.playWalkAnim();
                                        return queryResultAlt;
                                    }
                                }
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                } while (shouldJumpSixth);
            }
        }
        if (workItemEighth >= 2) {
            result = workItemSixth;
            workItemExtra = 28789;
            do {
                shouldJumpThird = false;
                if ((workItemEighth - 1) != 0) {
                    queryResultSlot11 = Memory.findByte(result, 117);
                    result = queryResultSlot11;
                    shouldJumpSecond = false;
                    if (result != 0) {
                        shouldJumpFirst = false;
                        if ((Memory.readUint16(result)) != (workItemExtra)) {
                            workItemNext = result;
                            result = result + 1;
                            workItemEighth = workItemSeventh - (workItemNext + 1);
                            if ((workItemSeventh - result) >= 2) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                return result;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (result != workItemSeventh) {
                                if ((result - workItemSixth) != -1) {
                                    Memory.writeInt32(this.plant + 156, 4);
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            } while (shouldJumpThird);
        }
        return result;
    }

    static processCeleryStalkerStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            PlantNoctarine.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static processCeleryStalkerStepTertiary(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processCeleryStalkerStepFourth(target, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemExtra = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        workItemNext = 0;
        do {
            workItemAlt = -1;
            do {
                localData = (workItemAlt) + 1;
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, target);
                WeakRef.initEmpty(entityWeakRef);
                queryResult = WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                queryResultNext = Engine.executeHelperVariant281(queryResult, localData, entityWeakRef, 0, -1);
                WeakRef.clear(entityWeakRef);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                workItemAux = (workItemAlt) + 1;
                if (queryResultNext == 0) {
                    entityWeakRef = workItemAux;
                    workItem = Memory.readInt64(outResult, 8);
                    if (workItem < (Memory.readInt64(outResult, 16))) {
                        Memory.writeInt32(workItem, (workItemAux));
                        Memory.writeInt32(workItem, 4, (workItemNext));
                        Memory.writeInt64(outResult, 8, (workItem + 8));
                    } else {
                        queryResultAux = Engine.executeHelperVariant282(outResult, entityWeakRef);
                        result = queryResultAux;
                    }
                }
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < 8);
            workItemExtra = workItemNext < 4;
            workItemNext = (workItemNext) + 1;
        } while (workItemExtra);
        return result;
    }

    static processBombardmintStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantCeleryStalker.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processCeleryStalkerStepFifth(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0;
        let queryResult = Engine.executeHelperVariant403(zombie, -1, -1, 0);
        result = queryResult;
        workItemNext = Memory.readInt32(queryResult, 320);
        if ((Memory.readInt32(result, 320)) == 0) {
            if ((Memory.readInt32(result, 324)) == 0) {
                return 1;
            }
        }
        workItem = 0;
        workItemAlt = Memory.readInt32(target);
        computedMetric = result.animRigRef;
        if (workItemAlt >= computedMetric) {
            if ((workItemAlt) < ((workItemNext) + (computedMetric))) {
                workItem = Memory.readInt32(target, 4);
                workItemNext = Memory.readInt32(result, 316);
                if (workItem < workItemNext) {
                    workItem = 0;
                } else {
                    workItem = (workItem) < ((Memory.readInt32(result, 324)) + (workItemNext));
                }
            }
        }
        return workItem;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantCeleryStalker", 48);
        }
    }

    startAnimStoppedCallback(target) {
        let computedMetric = 0, animRig = 0, queryResult = 0, animRigNext = 0, queryResultNext = 0, animRigAlt = 0, animRigAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, entityWeakRefSlot12 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target - 10;
        workItemNext = this;
        stepGuard: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuardFourth: {
                        if (workItem <= 4) {
                            computedMetric = Memory.readInt32(PlantCeleryStalker.staticDescriptorPrimary + (workItem << 2)) + PlantCeleryStalker.staticDescriptorPrimary;
                            if (!(computedMetric == 0)) {
                                if (computedMetric == 1) break stepGuard;
                                if (computedMetric == 2) break stepGuardSecond;
                                if (computedMetric == 3) break stepGuardThird;
                                if (computedMetric == 4) break stepGuardFourth;
                                return result;
                            }
                            animRig = Plant.getAnimRig();
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
                            WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                            PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefFifth, "onAnimStoppedCallback");
                            PlantCeleryStalker.processCeleryStalkerStepVariant9(animRig, entityWeakRefNext);
                            WeakRef.clear(entityWeakRefNext);
                            WeakRef.clear(entityWeakRefFifth);
                            queryResult = WeakRef.clear(entityWeakRefExtra);
                            result = queryResult;
                            timeMgr = TimeManager.getInstance();
                            this.lastAttack = BitUtils.toInt32Bits(timeMgr.curTime);
                        }
                        return result;
                    }
                    animRigNext = Plant.getAnimRig();
                    WeakRef.initEmpty(entityWeakRefEighth);
                    WeakRef.copyAssign(entityWeakRefEighth, this.plant.thisPtr);
                    WeakRef.copy(entityWeakRefNinth, entityWeakRefEighth);
                    computedMetricNext = "onAnimStoppedCallback";
                    PopAnimRig.bindCallbackDelegate(local_m60, entityWeakRefNinth, computedMetricNext);
                    PlantCeleryStalker.processCeleryStalkerStepSeventh(animRigNext, local_m60);
                    if ((local_m58 & 1) != 0) {
                        Memory.release(local_m48);
                    }
                    WeakRef.clear(local_m60);
                    WeakRef.clear(entityWeakRefNinth);
                    queryResultNext = WeakRef.clear();
                    return queryResultNext;
                }
                animRigAlt = Plant.getAnimRig();
                WeakRef.initEmpty(entityWeakRefSlot11);
                WeakRef.copyAssign(entityWeakRefSlot11, this.plant.thisPtr);
                WeakRef.copy(entityWeakRef, entityWeakRefSlot11);
                computedMetricNext = "onAnimStoppedCallback";
                PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRef, computedMetricNext);
                PlantCeleryStalker.processAttackEnd(animRigAlt, entityWeakRefTenth);
                WeakRef.clear(entityWeakRefTenth);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear();
                return queryResultNext;
            }
            animRigAux = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
            computedMetricNext = "onAnimStoppedCallback";
            PopAnimRig.bindCallbackDelegate(local_mb8, entityWeakRefSeventh, computedMetricNext);
            PlantCeleryStalker.processCeleryStalkerStepEighth(animRigAux, local_mb8);
            if ((local_mb0 & 1) != 0) {
                Memory.release(local_ma0);
            }
            WeakRef.clear(local_mb8);
            WeakRef.clear(entityWeakRefSeventh);
            queryResultNext = WeakRef.clear();
            return queryResultNext;
        }
        let animRigExtra = Plant.getAnimRig();
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        computedMetricNext = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefSlot12, entityWeakRefAux, computedMetricNext);
        PlantCeleryStalker.processAttackLoop(animRigExtra, entityWeakRefSlot12);
        WeakRef.clear(entityWeakRefSlot12);
        WeakRef.clear(entityWeakRefAux);
        queryResultNext = WeakRef.clear();
        return queryResultNext;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<CeleryStalkerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processCeleryStalkerStepSixth() {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, skipSectionStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false;
        let rtClass = 0, isMatch = 0, workItem = 0, queryResult = 0, queryResultNext = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        this.processCeleryStalkerStepVariant10(localDataTenth);
        result = localDataTenth;
        shouldJumpStep36 = false;
        shouldJumpStep53 = false;
        shouldJumpStep78 = false;
        stepGuardSecond: {
            shouldJumpStep32 = false;
            shouldJumpStep35 = false;
            enterBranchStep43 = false;
            shouldJumpStep52 = false;
            shouldJumpStep77 = false;
            while (true) {
                shouldJumpStep51 = false;
                enterBranchStep63 = false;
                shouldJumpStep76 = false;
                while (true) {
                    shouldJumpStep75 = false;
                    if (enterBranchStep63 || (enterBranchStep43 || (result != localDataSlot11))) {
                        enterBranchStep64 = Boolean(enterBranchStep63);
                        if (!enterBranchStep64) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataSeventh = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataEighth = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataNinth = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataExtra = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataFifth = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataSixth = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataAlt = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataAux = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                localDataNext = 0;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                workItemAux = this.plant;
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                workItemFifth = Memory.readInt32(this.plant + 184);
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                workItemSixth = Memory.readInt32(this.plant + 188);
                            }
                        }
                        if (!enterBranchStep64) {
                            if (!enterBranchStep44) {
                                workItemEighth = 0;
                            }
                        }
                        do {
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    PlantCeleryStalker.processCeleryStalkerStepVariant12(workItemAux, Memory.readInt32(result + (workItemEighth << 3)), Memory.readInt32((result + (workItemEighth << 3)) + 4));
                                }
                            }
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    localDataSlot12 = 0;
                                }
                            }
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    localData = 0;
                                }
                            }
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    Engine.executeHelperVariant191(computedMetric, 2, Memory.readInt32(localDataTenth + (workItemEighth << 3)), Memory.readInt32((localDataTenth + (workItemEighth << 3)) + 4));
                                }
                            }
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    workItemAux = localData;
                                }
                            }
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    shouldJumpStep31 = false;
                                }
                            }
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    shouldJumpStep39 = false;
                                }
                            }
                            if (!enterBranchStep64) {
                                shouldJumpStep57 = false;
                            }
                            if (!enterBranchStep64) {
                                if (!enterBranchStep44) {
                                    shouldJumpStep56 = false;
                                    stepGuard: {
                                        shouldJumpStep30 = false;
                                        shouldJumpStep38 = false;
                                        shouldJumpStep55 = false;
                                        if (workItemAux != localDataSlot12) {
                                            workItemNinth = workItemAux + 8;
                                            do {
                                                rtClass = Zombie.getStaticClass();
                                                isMatch = (Memory.readInt64(workItemNinth - 8)).isInstanceOf(rtClass);
                                                workItem = Memory.readInt64((Memory.readInt64(((isMatch & 1) != 0) ? Memory.readInt64(workItemNinth - 8) : 0)) + 608);
                                                queryResult = (((isMatch & 1) != 0) ? Memory.readInt64(workItemNinth - 8) : 0).allowsMultiTileOccupancy();
                                                result = queryResult;
                                                shouldJumpStep79 = false;
                                                if (workItemNinth != localDataSlot12) {
                                                    workItemNinth = workItemNinth + 8;
                                                    if ((((result) ^ 1) & 1) == 0) {
                                                        shouldJumpStep79 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep79);
                                            workItemAlt = localDataTenth + (workItemEighth << 3);
                                            if (((result) & 1) != 0) break stepGuard;
                                            workItemAux = localDataEighth;
                                            shouldJumpStep29 = false;
                                            if (workItemAux == localDataNinth) {
                                                Engine.executeHelperVariant134(localDataSeventh);
                                                shouldJumpStep29 = true;
                                            }
                                            if (shouldJumpStep29) {
                                                shouldJumpStep30 = true;
                                            }
                                            shouldJumpStep37 = false;
                                            shouldJumpStep54 = false;
                                            if (!shouldJumpStep30) {
                                                Memory.writeInt64(workItemAux, Memory.readInt64(workItemAlt));
                                                localDataEighth = workItemAux + 8;
                                                result = localData;
                                                if (result != 0) {
                                                    shouldJumpStep54 = true;
                                                }
                                                if (!shouldJumpStep54) {
                                                    shouldJumpStep37 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep55 = true;
                                            }
                                            if (!shouldJumpStep55) {
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep55) {
                                            shouldJumpStep56 = true;
                                        }
                                        if (!shouldJumpStep56) {
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                            if (!shouldJumpStep39) {
                                                if (shouldJumpStep30) {
                                                    shouldJumpStep31 = true;
                                                }
                                                if (!shouldJumpStep31) {
                                                    workItemAlt = localDataTenth + (workItemEighth << 3);
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep56) {
                                        shouldJumpStep57 = true;
                                    }
                                }
                            }
                            shouldJumpStep71 = false;
                            if (!enterBranchStep64) {
                                if (shouldJumpStep57) {
                                    shouldJumpStep71 = true;
                                }
                            }
                            if (shouldJumpStep71) {
                                shouldJumpStep75 = true;
                            }
                            shouldJumpStep86 = false;
                            if (!shouldJumpStep75) {
                                if (!enterBranchStep64) {
                                    shouldJumpStep48 = false;
                                }
                                if (!enterBranchStep64) {
                                    if (!enterBranchStep44) {
                                        if (shouldJumpStep39) {
                                            shouldJumpStep48 = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep64) {
                                    if (shouldJumpStep48) {
                                        shouldJumpStep51 = true;
                                    }
                                }
                                shouldJumpStep74 = false;
                                shouldJumpStep85 = false;
                                if (enterBranchStep64 || (!shouldJumpStep51)) {
                                    enterBranchStep65 = Boolean(enterBranchStep64);
                                    if (!enterBranchStep65) {
                                        if (!enterBranchStep44) {
                                            if (shouldJumpStep31) {
                                                shouldJumpStep32 = true;
                                            }
                                        }
                                        if (!enterBranchStep44) {
                                            shouldJumpStep34 = false;
                                        }
                                        shouldJumpStep50 = false;
                                    }
                                    shouldJumpStep73 = false;
                                    shouldJumpStep84 = false;
                                    if (enterBranchStep65 || (enterBranchStep44 || (!shouldJumpStep32))) {
                                        enterBranchStep66 = Boolean(enterBranchStep65);
                                        shouldJumpStep72 = false;
                                        if (!enterBranchStep66) {
                                            enterBranchStep45 = Boolean(enterBranchStep44);
                                            shouldJumpStep49 = false;
                                            shouldJumpStep60 = false;
                                            if (!enterBranchStep45) {
                                                workItemAux = Memory.readInt32(workItemAlt);
                                                shouldJumpStep33 = false;
                                                shouldJumpStep41 = false;
                                                shouldJumpStep59 = false;
                                                if (workItemAux >= 5) {
                                                    workItemExtra = localDataFifth;
                                                    if (workItemExtra == localDataSixth) {
                                                        shouldJumpStep33 = true;
                                                    }
                                                    shouldJumpStep40 = false;
                                                    shouldJumpStep58 = false;
                                                    if (!shouldJumpStep33) {
                                                        Memory.writeInt32(workItemExtra, (workItemAux));
                                                        Memory.writeInt32(workItemExtra, 4, (Memory.readInt32(workItemAlt, 4)));
                                                        localDataFifth = workItemExtra + 8;
                                                        result = localData;
                                                        if (result != 0) {
                                                            shouldJumpStep58 = true;
                                                        }
                                                        if (!shouldJumpStep58) {
                                                            shouldJumpStep40 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep58) {
                                                        shouldJumpStep59 = true;
                                                    }
                                                    if (!shouldJumpStep59) {
                                                        if (shouldJumpStep40) {
                                                            shouldJumpStep41 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep59) {
                                                    shouldJumpStep60 = true;
                                                }
                                                if (!shouldJumpStep60) {
                                                    if (shouldJumpStep41) {
                                                        shouldJumpStep49 = true;
                                                    }
                                                    if (!shouldJumpStep49) {
                                                        if (shouldJumpStep33) {
                                                            shouldJumpStep34 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep60) {
                                                shouldJumpStep72 = true;
                                            }
                                            if (!shouldJumpStep72) {
                                                if (shouldJumpStep49) {
                                                    shouldJumpStep50 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep72) {
                                            shouldJumpStep73 = true;
                                        }
                                        shouldJumpStep83 = false;
                                        if (!shouldJumpStep73) {
                                            shouldJumpStep82 = false;
                                            if (enterBranchStep66 || (!shouldJumpStep50)) {
                                                enterBranchStep67 = Boolean(enterBranchStep66);
                                                shouldJumpStep81 = false;
                                                if (enterBranchStep67 || (enterBranchStep45 || (!shouldJumpStep34))) {
                                                    enterBranchStep68 = Boolean(enterBranchStep67);
                                                    if (!enterBranchStep68) {
                                                        enterBranchStep46 = Boolean(enterBranchStep45);
                                                        if (!enterBranchStep46) {
                                                            workItemExtra = localDataAlt;
                                                        }
                                                    }
                                                    shouldJumpStep80 = false;
                                                    if (enterBranchStep68 || (enterBranchStep46 || (workItemExtra != localDataAux))) {
                                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                                        if (!enterBranchStep69) {
                                                            skipSectionStep47 = Boolean(enterBranchStep46);
                                                            if (!skipSectionStep47) {
                                                                Memory.writeInt32(workItemExtra, (workItemAux));
                                                            }
                                                            if (!skipSectionStep47) {
                                                                Memory.writeInt32(workItemExtra, 4, (Memory.readInt32(workItemAlt, 4)));
                                                            }
                                                            if (!skipSectionStep47) {
                                                                localDataAlt = workItemExtra + 8;
                                                            }
                                                            if (!skipSectionStep47) {
                                                                result = localData;
                                                            }
                                                        }
                                                        if (enterBranchStep69 || (!skipSectionStep47)) {
                                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                                            if (!enterBranchStep70 && (result == 0)) {
                                                            } else {
                                                                enterBranchStep63 = false;
                                                                localDataSlot12 = result;
                                                                Memory.release(result);
                                                            }
                                                        }
                                                        skipSectionStep47 = false;
                                                        enterBranchStep43 = false;
                                                        result = localDataTenth;
                                                        workItemAux = this.plant;
                                                        workItemEighth = workItemEighth + 1;
                                                        if (((localDataSlot11 - result) >> 3) > workItemEighth) {
                                                            shouldJumpStep80 = true;
                                                        }
                                                        if (!shouldJumpStep80) {
                                                            break stepGuardSecond;
                                                        }
                                                    }
                                                    if (shouldJumpStep80) {
                                                        shouldJumpStep81 = true;
                                                    }
                                                    if (!shouldJumpStep81) {
                                                        Engine.executeHelperVariant134(localDataNext);
                                                    }
                                                }
                                                if (shouldJumpStep81) {
                                                    shouldJumpStep82 = true;
                                                }
                                            }
                                            if (shouldJumpStep82) {
                                                shouldJumpStep83 = true;
                                            }
                                        }
                                        if (shouldJumpStep83) {
                                            shouldJumpStep84 = true;
                                        }
                                    }
                                    if (shouldJumpStep84) {
                                        shouldJumpStep85 = true;
                                    }
                                    if (!shouldJumpStep85) {
                                        if (shouldJumpStep73) {
                                            shouldJumpStep74 = true;
                                        }
                                        if (!shouldJumpStep74) {
                                            if (shouldJumpStep50) {
                                                shouldJumpStep51 = true;
                                            }
                                            if (!shouldJumpStep51) {
                                                if (shouldJumpStep34) {
                                                    shouldJumpStep35 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep85) {
                                    shouldJumpStep86 = true;
                                }
                                if (!shouldJumpStep86) {
                                    if (shouldJumpStep74) {
                                        shouldJumpStep75 = true;
                                    }
                                }
                            }
                        } while (shouldJumpStep86);
                    } else {
                        if (result != 0) {
                            localDataSlot11 = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                        return result;
                        Engine.executeHelperVariant134(localDataExtra);
                    }
                    if (shouldJumpStep75) {
                        shouldJumpStep76 = true;
                        break;
                    }
                    if (shouldJumpStep51) {
                        shouldJumpStep52 = true;
                        break;
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                    shouldJumpStep42 = false;
                    shouldJumpStep62 = false;
                    if (!shouldJumpStep36) {
                        result = localData;
                        if (result == 0) {
                            shouldJumpStep42 = true;
                        }
                        shouldJumpStep61 = false;
                        if (!shouldJumpStep42) {
                            shouldJumpStep61 = true;
                        }
                        if (shouldJumpStep61) {
                            shouldJumpStep62 = true;
                        }
                    }
                    if (shouldJumpStep62) {
                        enterBranchStep63 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep76) {
                    shouldJumpStep77 = true;
                    break;
                }
                if (shouldJumpStep42) {
                    enterBranchStep43 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep77) {
                shouldJumpStep78 = true;
            }
            if (!shouldJumpStep78) {
                if (shouldJumpStep52) {
                    shouldJumpStep53 = true;
                }
            }
        }
        PlantCeleryStalker.processCeleryStalkerStepVariant12(workItemAux, (workItemSixth), (workItemFifth));
        PlantCeleryStalker.processBombardmintStepSecondary(localDataSeventh, localDataEighth);
        let props = this.getProps();
        workItemAux = localDataSeventh;
        workItemSixth = Memory.readInt32(props, 452);
        shouldJumpFifth = false;
        shouldJumpStep17 = false;
        if (localDataEighth == workItemAux) {
            if ((workItemSixth) >= 1) {
                shouldJumpStep17 = true;
            }
            if (!shouldJumpStep17) {
                shouldJumpFifth = true;
            }
        }
        enterBranchStep18 = Boolean(shouldJumpStep17);
        if (!enterBranchStep18) {
            skipSectionSixth = Boolean(shouldJumpFifth);
        }
        if (!enterBranchStep18) {
            if (!skipSectionSixth) {
                workItemFifth = 0;
            }
        }
        if (!enterBranchStep18) {
            if (!skipSectionSixth) {
                workItemSeventh = 0;
            }
        }
        do {
            if (!enterBranchStep18) {
                if (!skipSectionSixth) {
                    this.processCeleryStalkerStepVariant11(workItemAux + workItemFifth);
                }
            }
            if (!enterBranchStep18) {
                if (!skipSectionSixth) {
                    shouldJumpThird = false;
                }
            }
            if (!enterBranchStep18) {
                enterBranchSeventh = false;
            }
            if (!enterBranchStep18) {
                enterBranchStep11 = false;
            }
            shouldJumpStep28 = false;
            while (enterBranchStep18 || true) {
                enterBranchStep19 = Boolean(enterBranchStep18);
                shouldJumpStep27 = false;
                while (enterBranchStep19 || (enterBranchStep11 || true)) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (!enterBranchStep20) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                    }
                    shouldJumpStep26 = false;
                    if (enterBranchStep20 || (enterBranchStep12 || (enterBranchSeventh || (!skipSectionSixth)))) {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (!enterBranchStep21) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                            if (!enterBranchStep13) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                            }
                        }
                        shouldJumpStep25 = false;
                        if (enterBranchStep21 || (enterBranchStep13 || (enterBranchEighth || ((workItemSixth) >= 2)))) {
                            shouldJumpStep24 = false;
                            if (!enterBranchStep21) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                                if (!enterBranchStep14) {
                                    enterBranchStep9 = Boolean(enterBranchEighth);
                                }
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        workItemAux = localDataSeventh;
                                    }
                                }
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        workItemFifth = workItemFifth + 8;
                                    }
                                }
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        workItemSixth = (workItemSixth) - 1;
                                    }
                                }
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        workItemSeventh = workItemSeventh + 1;
                                    }
                                }
                                shouldJumpStep23 = false;
                                if (!enterBranchStep14) {
                                    shouldJumpStep22 = false;
                                    if (!enterBranchStep9) {
                                        if (((localDataEighth - workItemAux) >> 3) > workItemSeventh) {
                                            shouldJumpStep22 = true;
                                        }
                                    }
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                }
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                            }
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                            if (!shouldJumpStep25) {
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        workItemSeventh = localDataNext;
                                    }
                                }
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        workItemEighth = localDataExtra;
                                    }
                                }
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        workItemNinth = 1;
                                    }
                                }
                                if (!enterBranchStep14) {
                                    if (!enterBranchStep9) {
                                        shouldJumpSecond = false;
                                    }
                                }
                                do {
                                    enterBranchStep15 = Boolean(enterBranchStep14);
                                    if (!enterBranchStep15) {
                                        skipSectionStep10 = Boolean(enterBranchStep9);
                                        if (!skipSectionStep10) {
                                            PlantCeleryStalker.processBombardmintStepSecondary(Memory.readInt64((((workItemNinth) & 1) != 0) ? workItemEighth : workItemSeventh), Memory.readInt64(((((workItemNinth) & 1) != 0) ? workItemEighth : workItemSeventh) + 8));
                                        }
                                        if (!skipSectionStep10) {
                                            workItemFifth = Memory.readInt64((((workItemNinth) & 1) != 0) ? workItemEighth : workItemSeventh);
                                        }
                                        if (!skipSectionStep10) {
                                            workItemTenth = (((workItemNinth) & 1) != 0) ? workItemEighth : workItemSeventh;
                                        }
                                        if (!skipSectionStep10) {
                                            workItemSlot11 = workItemSixth;
                                        }
                                        if (!skipSectionStep10) {
                                            shouldJumpFirst = false;
                                        }
                                    }
                                    if (enterBranchStep15 || (!skipSectionStep10)) {
                                        enterBranchStep16 = Boolean(enterBranchStep15);
                                        if (!enterBranchStep16 && (Memory.readInt64(workItemTenth, 8) == workItemFifth)) {
                                        } else {
                                            enterBranchStep11 = false;
                                            this.processCeleryStalkerStepVariant11(workItemFifth);
                                            workItemSixth = (workItemSlot11) - 1;
                                            if ((workItemSlot11) >= 2) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep10) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                            break;
                                        }
                                    }
                                    skipSectionStep10 = false;
                                    enterBranchSeventh = false;
                                    workItemNext = ((((workItemSixth) > 0) & (workItemNinth)) & 1) != 0;
                                    workItemNinth = 0;
                                } while (workItemNext);
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                        if (shouldJumpStep25) {
                            shouldJumpStep26 = true;
                        }
                    }
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                        break;
                    }
                    if (!skipSectionSixth) {
                        skipSectionFourth = Boolean(shouldJumpThird);
                    }
                    skipSectionSixth = false;
                    if (!skipSectionFourth) {
                        result = localDataNext;
                    }
                    if (!skipSectionFourth) {
                        if (result != 0) {
                            localDataAlt = result;
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionFourth) {
                        result = localDataExtra;
                    }
                    if (!skipSectionFourth) {
                        if (result != 0) {
                            localDataFifth = result;
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionFourth) {
                        result = localDataSeventh;
                    }
                    if (!skipSectionFourth) {
                        if (result != 0) {
                            localDataEighth = result;
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionFourth) {
                        result = localDataTenth;
                    }
                    if (!skipSectionFourth) {
                        if (result != 0) {
                            localDataSlot11 = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                    if (!skipSectionFourth) {
                        return result;
                    }
                    skipSectionFourth = false;
                    workItemFifth = workItemFifth + 8;
                    workItemSlot11 = workItemSixth;
                    if (workItemFifth == Memory.readInt64(workItemTenth, 8)) {
                        enterBranchSeventh = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep27) {
                    shouldJumpStep28 = true;
                    break;
                }
                enterBranchStep11 = true; continue;
                break;
            }
        } while (shouldJumpStep28);
    }

    static processCeleryStalkerStepSeventh(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 4;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 3, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                Memory.writeUint8(zombie, 1060, 0);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processCeleryStalkerStepEighth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 3, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                Memory.writeUint8(zombie, 1060, 1);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processCeleryStalkerStepVariant9(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 3, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processAttackLoop(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processAttackEnd(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static updateCeleryWallyArmLayer(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        PlantCeleryStalker.updateCeleryWallyArmLayerFourth(zombie);
        PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_damaged2", 1);
        let queryResult = PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_lower_damaged2", 1);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static updateCeleryWallyArmLayerSecondary(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        PlantCeleryStalker.updateCeleryWallyArmLayerFourth(zombie);
        PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_damaged1", 1);
        let queryResult = PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_lower_damaged1", 1);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static updateCeleryWallyArmLayerTertiary(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        PlantCeleryStalker.updateCeleryWallyArmLayerFourth(zombie);
        PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_undamaged", 1);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let queryResult = PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_lower_undamaged", 1);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processCeleryStalkerStepVariant10(zombie, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItemNinth = zombie;
        resolvedEntity = Memory.readInt64(PlantCeleryStalker.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            resolvedEntity = Memory.readInt64(PlantCeleryStalker.staticDescriptorPrimary);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(zombie, 8) + 272));
        PlantCeleryStalker.processCeleryStalkerStepFourth(resolvedEntity, entityWeakRefNext, outResult);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
        workItemNinth = Memory.readInt64(outResult);
        shouldJumpFifth = false;
        shouldJumpEighth = false;
        shouldJumpStep10 = false;
        enterBranchStep17 = false;
        enterBranchStep18 = false;
        while (true) {
            while (enterBranchStep18 || true) {
                enterBranchStep19 = Boolean(enterBranchStep18);
                if (!enterBranchStep19 && (!enterBranchStep17 && (Memory.readInt64(outResult, 8) == workItemNinth))) {
                } else {
                    enterBranchStep18 = false;
                    enterBranchStep17 = false;
                    result = Memory.readInt64(PlantCeleryStalker.staticDescriptorPrimary);
                    if (result == 0) {
                        allocatedBuffer = Memory.allocate(8);
                        BoardEvents.subscribe(allocatedBuffer);
                        result = Memory.readInt64(PlantCeleryStalker.staticDescriptorPrimary);
                    }
                    queryResultAlt = PlantCeleryStalker.processCeleryStalkerStepSecondary(result, workItemNinth, 1);
                    resolvedEntity = queryResultAlt;
                    if (resolvedEntity == 0) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                        workItemNext = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                        workItemAux = workItem;
                        workItemExtra = resolvedEntity + 8;
                        workItemFifth = (Memory.readUint8(resolvedEntity, 8)) >> 1;
                        workItemSixth = Memory.readUint8(resolvedEntity, 8);
                        workItemSeventh = resolvedEntityNext + 8;
                        workItemEighth = Memory.readUint8(resolvedEntityNext, 8);
                        shouldJumpFourth = false;
                        shouldJumpSeventh = false;
                        if (workItemAux == workItemNext) {
                            workItemAlt = (((workItemEighth) & 1) != 0) ? resolvedEntityNext.positionX : (workItemSeventh + 1);
                            if (((workItemSixth) & 1) != 0) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if (workItemAux == 0) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    workItemExtra = workItemExtra + 1;
                                    workItemFifth = -workItemFifth;
                                    do {
                                        shouldJumpThird = false;
                                        shouldJumpStep13 = false;
                                        if ((Memory.readUint8(workItemExtra)) == (Memory.readUint8(workItemAlt))) {
                                            workItemAlt = workItemAlt + 1;
                                            workItemExtra = workItemExtra + 1;
                                            workItemFifth = workItemFifth + 1;
                                            if (workItemFifth != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    } while (shouldJumpStep13);
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                queryResult = WeakRef.clear(entityWeakRef);
                                return queryResult;
                            }
                        }
                    }
                }
                if (!shouldJumpStep10) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                    if (!skipSectionStep9) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                    }
                }
                shouldJumpStep16 = false;
                do {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            workItemNinth = workItemNinth + 8;
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (Memory.readInt64(outResult, 8) == workItemNinth) {
                                queryResult = WeakRef.clear(entityWeakRef);
                                return queryResult;
                            }
                        }
                    }
                    shouldJumpStep15 = false;
                    if (!skipSectionStep9) {
                        shouldJumpStep14 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                        break;
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionSixth) {
                        shouldJumpFirst = false;
                    }
                    shouldJumpStep12 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep11 = false;
                        if (workItemAux != 0) {
                            queryResultNext = Memory.compare();
                            WeakRef.clear(entityWeakRefAlt);
                            if (queryResultNext != 0) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                } while (shouldJumpStep12);
                if (shouldJumpStep16) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (!skipSectionSixth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
            }
            skipSectionSixth = false;
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRefAlt);
            }
            skipSectionSecond = false;
            resolvedEntity = (Memory.readInt64(outResult, 8) - (workItemNinth + 8)) >> 3;
            if ((Memory.readInt64(outResult, 8) - (workItemNinth + 8)) != 0) {
                Memory.move(workItemNinth);
            }
            Memory.writeInt64(outResult, 8, (workItemNinth + (resolvedEntity << 3)));
            if ((workItemNinth + (resolvedEntity << 3)) != workItemNinth) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processCeleryStalkerStepVariant11(zombie, target) {
        let queryResultAlt = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        localData = 0;
        Memory.writeFloat64(localDataNext, simd_splat_imm(18446744073709551615));
        workItem = target;
        workItemNext = Memory.readInt64(PlantCeleryStalker.staticDescriptorPrimary);
        if (workItemNext == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItemNext = Memory.readInt64(workItemAlt, 3360);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(zombie, 8) + 272));
        let queryResult = Engine.executeHelperVariant280(workItemNext, (Memory.readInt32(target)), (Memory.readInt32(target, 4)), entityWeakRefNext, localData);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        computedMetric = queryResultNext;
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
            computedMetric = zombie.positionZ;
            if (computedMetric < (zombie.gridCol)) {
                WeakRef.copyHandle(computedMetric, entityWeakRef);
                Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
            } else {
                PlantCeleryStalker.processCeleryStalkerStep((zombie + 24), entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRefAlt);
            computedMetric = queryResultAlt;
        }
        return computedMetric;
    }

    static updateCeleryWallyArmLayerFourth(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        let allocatedBuffer = Memory.allocate(48);
        localDataAux = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataNext));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
        let queryResult = PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CeleryStalkerProps", 472);
        }
    }

    static processCeleryStalkerStepVariant12(zombie, target, context) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        result = zombie;
        workItem = target;
        workItemNext = context;
        if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0) {
            Memory.writeFloat32(localData, (((workItem) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItemNext) * 76) + 222) + -10.0));
            computedMetric = result.onPlantDamaged(localData, ((((workItemNext) * 76) + 222) + -10.0), (((workItem) << 6) + 232), (((workItemNext) * 76) + 222));
            result = computedMetric;
        }
        return result;
    }

}
