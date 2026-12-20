/**
 * PlantTigerGrass extends PlantFramework
 * Hierarchy: PlantTigerGrass -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTigerGrass extends PlantFramework {
    constructor() {
        super();
        this.currentGrowthStage = 1;
        this.activeTiger = null;
        this.nextGrowthtime = 0.0;
        this.tigerHealth = 0.0;
        this.plantFooded = false;
    }

    getRtClass() {
        if (!PlantTigerGrass._cachedRtClass) {
            PlantTigerGrass._cachedRtClass = RtClass.create("PlantTigerGrass", PlantFramework.getStaticClass());
            PlantTigerGrass.registerReflection();
        }
        return PlantTigerGrass._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let localData = 0, computedMetric = 0;
        this.classDescriptor = PlantTigerGrass.ClassDescriptor;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantTigerGrass.staticDescriptorPrimary));
        PlantTigerGrass.processTigerGrassStepSecondary(engine.messageRouter, EngineGlobals.staticSlot201, computedMetric);
        WeakRef.clear(this.activeTiger);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let propsAlt = 0, queryResult = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        this.getAsPlantAnimRig_TigerGrass(1);
        this.getAsPlantAnimRig_TigerGrassSecondary(4);
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.nextGrowthtime = timeMgr.curTime + Memory.readFloat32(props, 460);
        let propsNext = this.getProps();
        result = propsNext;
        computedMetric = Memory.readFloat32(propsNext, 464);
        if ((this.currentGrowthStage & 254) == 2) {
            propsAlt = this.getProps();
            queryResult = Math.pow((Memory.readFloat32(propsAlt, 468)), (this.currentGrowthStage - 1));
            result = queryResult;
            computedMetric = queryResult * computedMetric;
        }
        this.tigerHealth = computedMetric;
        return result;
    }

    onPlantEatenByZombie() {
        let queryResultNinth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot18 = 0, queryResultSlot20 = 0, queryResultSlot17 = 0;
        let queryResultSlot19 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false;
        let props = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, healthThreshold = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataExtra = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let propsNext = this.getProps();
        this.getProjectileSpawnOffset(1, localDataEighth);
        localDataFifth = 0;
        localDataSeventh = 0;
        WeakRef.initEmpty(entityWeakRefExtra);
        Memory.writeInt32(this.plant + 264, 0);
        let queryResultEighth = this.canFireAtTargetsInLane();
        workItem = Memory.readInt64(propsNext, 152);
        workItemNext = propsNext;
        if ((queryResultEighth & 1) != 0) {
            healthThreshold = simd_scvtf(workItem.maxHealth);
            workItemAlt = 2;
        } else {
            healthThreshold = simd_scvtf(Memory.readFloat32(workItem, 164));
            if ((this.currentGrowthStage & 254) == 2) {
                props = this.getProps();
                queryResultNinth = Math.pow((Memory.readFloat32(props, 468)), (this.currentGrowthStage - 1));
                healthThreshold = queryResultNinth * healthThreshold;
            }
            workItemAlt = 1;
        }
        this.computeActionTriggerRect((workItemAlt), entityWeakRefAux);
        Memory.writeBlock128(localDataEighth, Memory.readBlock128(entityWeakRefAux));
        let queryResultTenth = this.getFootprintTileDimensions(workItemAlt);
        localDataExtra = queryResultTenth;
        this.findPrimaryTarget(localDataEighth, (workItemAlt), localDataExtra, entityWeakRefAlt);
        this.evaluateTargetInActionRect(localDataEighth, (workItemAlt), entityWeakRefNext);
        let isMatchAux = WeakRef.isValid(entityWeakRefAlt);
        shouldJumpEighth = false;
        shouldJumpStep46 = false;
        stepGuard: {
            shouldJumpStep19 = false;
            shouldJumpStep22 = false;
            if ((isMatchAux & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                queryResultSlot11 = this.processTigerGrassStepFourth(resolvedEntity);
                shouldJumpStep18 = false;
                shouldJumpStep21 = false;
                if ((queryResultSlot11 & 1) != 0) {
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefAlt, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    resolvedEntity = queryResult;
                    if ((isMatch & 1) != 0) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                        queryResultSlot12 = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                        result = queryResultSlot12;
                        if (result == 0) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                            resolvedEntity = queryResultSlot13;
                            shouldJumpStep18 = true;
                        }
                    }
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                if (!shouldJumpStep22) {
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                }
            }
            skipSectionStep23 = Boolean(shouldJumpStep22);
            if (!skipSectionStep23) {
                skipSectionStep20 = Boolean(shouldJumpStep19);
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep20) {
                    isMatchNext = WeakRef.isValid(entityWeakRefNext);
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep20) {
                    shouldJumpStep13 = false;
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep20) {
                    shouldJumpStep16 = false;
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep20) {
                    if ((isMatchNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        queryResultSlot14 = this.processTigerGrassStepFourth(resolvedEntity);
                        shouldJumpStep12 = false;
                        shouldJumpStep15 = false;
                        if ((queryResultSlot14 & 1) != 0) {
                            queryResultAlt = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAux);
                            isMatchAlt = WeakRef.isNull(entityWeakRefAux);
                            resolvedEntity = queryResultAlt;
                            if ((isMatchAlt & 1) != 0) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                queryResultAux = WeakRef.getTableId(entityWeakRefAux);
                                queryResultSlot15 = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                                result = queryResultSlot15;
                                if (result == 0) {
                                    shouldJumpStep15 = true;
                                }
                                if (!shouldJumpStep15) {
                                    queryResultSlot16 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                    resolvedEntity = queryResultSlot16;
                                    shouldJumpStep12 = true;
                                }
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep20) {
                    skipSectionStep17 = Boolean(shouldJumpStep16);
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep20) {
                    if (!skipSectionStep17) {
                        skipSectionStep14 = Boolean(shouldJumpStep13);
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep20) {
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            workItemAlt = 0;
                        }
                    }
                }
            }
            do {
                if (!skipSectionStep23) {
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep14) {
                            }
                        }
                    }
                }
                if (!skipSectionStep23) {
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep14) {
                                workItem = this.plant;
                            }
                        }
                    }
                }
                if (!skipSectionStep23) {
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep14) {
                                computedMetricNext = Memory.readFloat32(this.plant + 24);
                            }
                        }
                    }
                }
                if (!skipSectionStep23) {
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep14) {
                                if (Memory.readFloat32(localDataFifth) < workItem.positionX) {
                                    Memory.writeFloat32(localDataFifth, (computedMetricNext + 32.0));
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep23) {
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep14) {
                                shouldJumpSecond = false;
                            }
                        }
                    }
                }
                if (!skipSectionStep23) {
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep14) {
                                shouldJumpStep10 = false;
                            }
                        }
                    }
                }
                enterBranchStep27 = false;
                shouldJumpStep45 = false;
                shouldJumpStep53 = false;
                while (true) {
                    shouldJumpStep44 = false;
                    if (enterBranchStep27 || (!skipSectionStep23)) {
                        enterBranchStep28 = Boolean(enterBranchStep27);
                        shouldJumpStep43 = false;
                        if (enterBranchStep28 || (!skipSectionStep20)) {
                            enterBranchStep29 = Boolean(enterBranchStep28);
                            shouldJumpStep42 = false;
                            if (enterBranchStep29 || (!skipSectionStep17)) {
                                enterBranchStep30 = Boolean(enterBranchStep29);
                                shouldJumpStep41 = false;
                                if (enterBranchStep30 || (!skipSectionStep14)) {
                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                    shouldJumpStep40 = false;
                                    if (enterBranchStep31 || (workItemAlt != 0)) {
                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                        if (!enterBranchStep32) {
                                            queryResultExtra = this.canFireAtTargetsInLane();
                                            workItem = workItemNext + 480;
                                            shouldJumpFirst = false;
                                            shouldJumpStep9 = false;
                                            if ((queryResultExtra & 1) != 0) {
                                                localDataAux = 0;
                                                localDataAlt = 0;
                                                if (((Memory.readUint8(workItem)) & 1) != 0) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    localDataAux = Memory.readInt64(workItem, 16);
                                                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItem));
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                        }
                                        shouldJumpStep39 = false;
                                        if (enterBranchStep32 || (!shouldJumpStep10)) {
                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                            if (!enterBranchStep33) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                            shouldJumpStep38 = false;
                                            if (enterBranchStep33 || (!shouldJumpSecond)) {
                                                enterBranchStep34 = Boolean(enterBranchStep33);
                                                if (!enterBranchStep34) {
                                                    localDataNext = 0;
                                                }
                                                if (!enterBranchStep34) {
                                                    localData = 0;
                                                }
                                                shouldJumpStep37 = false;
                                                if (!enterBranchStep34) {
                                                    shouldJumpStep36 = false;
                                                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                                                        localDataNext = Memory.readInt64(workItem, 16);
                                                        Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                                                    } else {
                                                        resolvedEntity = Memory.readInt64(workItemNext, 488);
                                                        if (resolvedEntity >= -16) break stepGuard;
                                                        workItemAux = Memory.readInt64(workItemNext, 496);
                                                        shouldJumpStep35 = false;
                                                        if (resolvedEntity < 23) {
                                                            localData = resolvedEntity << 1;
                                                            workItemExtra = computedMetric | 1;
                                                            if (resolvedEntity != 0) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        } else {
                                                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                            workItemExtra = allocatedBuffer;
                                                            Memory.copy(workItemExtra, workItemAux, resolvedEntity);
                                                        }
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                        if (!shouldJumpStep36) {
                                                            Memory.writeUint8(workItemExtra + resolvedEntity, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                                if (!shouldJumpStep38) {
                                                    if (!enterBranchStep34) {
                                                        PlantTigerGrass.processLvl1Tiger(workItemAlt, computedMetric, this.currentGrowthStage, 0, this.tigerHealth);
                                                    }
                                                    if (enterBranchStep34 || ((localData & 1) != 0)) {
                                                        if (!enterBranchStep34) {
                                                            result = localDataNext;
                                                        }
                                                        enterBranchStep27 = false;
                                                        Memory.release(result);
                                                    }
                                                    PlantTigerGrass.processButtercupStepTertiary(workItemAlt, localDataFifth, (workItemNext + 504));
                                                    WeakRef.copyAssign((workItemAlt + 304), entityWeakRefExtra);
                                                    Memory.writeFloat32(workItemAlt, 236, (healthThreshold * Memory.readFloat32(workItemNext, 476)));
                                                    workItem = this.plant;
                                                }
                                            }
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                        }
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                    }
                                    if (shouldJumpStep40) {
                                        shouldJumpStep41 = true;
                                    }
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                    }
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                        break;
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    skipSectionStep11 = Boolean(shouldJumpStep10);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        enterBranchThird = Boolean(shouldJumpSecond);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!enterBranchThird) {
                                            Memory.writeInt32(workItem, 264, -1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!enterBranchThird) {
                                            WeakRef.clear(entityWeakRefNext);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!enterBranchThird) {
                                            WeakRef.clear(entityWeakRefAlt);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!enterBranchThird) {
                                            queryResultFifth = WeakRef.clear(entityWeakRefExtra);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!enterBranchThird) {
                                            result = queryResultFifth;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep23) {
                        if (!skipSectionStep20) {
                            if (!skipSectionStep17) {
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep11) {
                                        if (!enterBranchThird) {
                                            return result;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    skipSectionStep23 = false;
                    if (!skipSectionStep20) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep14) {
                                if (!skipSectionStep11) {
                                    if (!enterBranchThird) {
                                        resolvedEntity = 0;
                                    }
                                }
                            }
                        }
                    }
                    skipSectionStep20 = false;
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    WeakRef.clear(entityWeakRefAux);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    queryResultSixth = resolvedEntity.isManualTapActivated(Memory.readFloat32(workItemNext, 544));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    Memory.writeFloat32(localDataFifth, queryResultSixth);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    Memory.writeFloat32(localDataSixth, computedMetricAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    Memory.writeFloat32(localDataSeventh, computedMetricAux);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    workItemAux = queryResultSlot17;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    queryResultSlot18 = Plant.updateCombatCooldowns(resolvedEntity, workItemAux, (workItemAlt));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    WeakRef.assign(entityWeakRefExtra, entityWeakRefAux);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    workItemAlt = queryResultSlot18;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep14) {
                            if (!skipSectionStep11) {
                                if (!enterBranchThird) {
                                    WeakRef.clear(entityWeakRefAux);
                                }
                            }
                        }
                    }
                    shouldJumpStep50 = false;
                    if (!skipSectionStep17) {
                        shouldJumpStep49 = false;
                        if (!skipSectionStep14) {
                            shouldJumpStep48 = false;
                            if (!skipSectionStep11) {
                                shouldJumpStep47 = false;
                                if (!enterBranchThird) {
                                    shouldJumpStep47 = true;
                                }
                                if (shouldJumpStep47) {
                                    shouldJumpStep48 = true;
                                }
                            }
                            if (shouldJumpStep48) {
                                shouldJumpStep49 = true;
                            }
                        }
                        if (shouldJumpStep49) {
                            shouldJumpStep50 = true;
                        }
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep53 = true;
                        break;
                    }
                    skipSectionStep17 = false;
                    if (!skipSectionStep14) {
                        if (!skipSectionStep11) {
                            if (!enterBranchThird) {
                                resolvedEntity = 0;
                            }
                        }
                    }
                    skipSectionStep14 = false;
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            WeakRef.clear(entityWeakRefAux);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            queryResultSeventh = resolvedEntity.isUndergroundOrLowPlant(Memory.readFloat32(workItemNext, 544));
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            Memory.writeFloat32(localDataFifth, queryResultSeventh);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            Memory.writeFloat32(localDataSixth, computedMetricAlt);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            Memory.writeFloat32(localDataSeventh, computedMetricAux);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            WeakRef.initEmpty(entityWeakRef);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            workItemAux = queryResultSlot19;
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            queryResultSlot20 = Plant.updateCombatCooldowns(resolvedEntity, workItemAux, (workItemAlt));
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            WeakRef.clear(entityWeakRef);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            WeakRef.copy(entityWeakRefAux, entityWeakRefNext);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            WeakRef.assign(entityWeakRefExtra, entityWeakRefAux);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            workItemAlt = queryResultSlot20;
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!enterBranchThird) {
                            WeakRef.clear(entityWeakRefAux);
                        }
                    }
                    shouldJumpStep52 = false;
                    if (!skipSectionStep11) {
                        shouldJumpStep51 = false;
                        if (!enterBranchThird) {
                            shouldJumpStep51 = true;
                        }
                        if (shouldJumpStep51) {
                            shouldJumpStep52 = true;
                        }
                    }
                    if (shouldJumpStep52) {
                        shouldJumpStep53 = true;
                        break;
                    }
                    skipSectionStep11 = false;
                    if (!enterBranchThird) {
                        resolvedEntity = Memory.readInt64(workItemNext, 488);
                    }
                    shouldJumpSeventh = false;
                    shouldJumpStep26 = false;
                    if (enterBranchThird || (resolvedEntity < -16)) {
                        skipSectionFourth = Boolean(enterBranchThird);
                        if (!skipSectionFourth) {
                            workItemAux = Memory.readInt64(workItemNext, 496);
                        }
                        shouldJumpSixth = false;
                        if (!skipSectionFourth) {
                            shouldJumpFifth = false;
                            if (resolvedEntity < 23) {
                                localDataAlt = resolvedEntity << 1;
                                workItemExtra = localDataAlt | 1;
                                if (resolvedEntity != 0) {
                                    shouldJumpFifth = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                workItemExtra = allocatedBufferNext;
                                Memory.copy(workItemExtra, workItemAux, resolvedEntity);
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep25 = false;
                        if (!shouldJumpSeventh) {
                            if (!skipSectionFourth) {
                                Memory.writeUint8(workItemExtra + resolvedEntity, 0);
                            }
                            skipSectionFourth = false;
                            PlantTigerGrass.processLvl1Tiger(workItemAlt, localDataAlt, this.currentGrowthStage, 1, Memory.readFloat32(workItemNext, 472));
                            shouldJumpStep24 = false;
                            if ((localDataAlt & 1) != 0) {
                                result = localDataAux;
                                shouldJumpStep24 = true;
                            }
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                            if (!shouldJumpStep25) {
                                PlantTigerGrass.processButtercupStepTertiary(workItemAlt, localDataFifth, (workItemNext + 504));
                                WeakRef.copyAssign((workItemAlt + 304), entityWeakRefExtra);
                                Memory.writeFloat32(workItemAlt, 236, (healthThreshold * Memory.readFloat32(workItemNext, 476)));
                                workItem = this.plant;
                                Memory.writeInt32(workItem, 264, -1);
                                WeakRef.clear(entityWeakRefNext);
                                WeakRef.clear(entityWeakRefAlt);
                                queryResultFifth = WeakRef.clear(entityWeakRefExtra);
                                return queryResultFifth;
                            }
                        }
                        if (shouldJumpStep25) {
                            shouldJumpStep26 = true;
                        }
                    }
                    if (shouldJumpStep26) {
                        enterBranchStep27 = true;
                        continue;
                    }
                    break;
                }
            } while (shouldJumpStep53);
            if (shouldJumpStep45) {
                shouldJumpStep46 = true;
            }
            if (!shouldJumpStep46) {
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    RuntimeError.throwLengthError(localDataAlt);
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    updateCombatActions() {
        this.onPlantEatenByZombie();
        return 0;
    }

    executeMeleeOrSpecialAction() {
        let computedMetricNext = 0, queryResult = 0, animRig = 0, allocatedBuffer = 0, isMatch = 0, isMatchNext = 0, queryResultNext = 0, propsNext = 0, queryResultAlt = 0, animRigNext = 0;
        let rtClass = 0, queryResultAux = 0, isMatchAlt = 0, isMatchAux = 0, animRigAlt = 0, workItemAux = 0, animRigAux = 0, propsAlt = 0, propsAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, resolvedEntity = 0, timeMgrNext = 0, workItemAlt = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let props = this.getProps();
        WeakRef.initEmpty(entityWeakRefNext);
        workItem = (Memory.readInt32(this.plant + 156)) - 4;
        workItemNext = this;
        timeMgr = props;
        resolvedEntity = this.plant;
        stepGuardSecond: {
            stepGuard: {
                if (workItem <= 9) {
                    computedMetricNext = Memory.readInt32(PlantTigerGrass.staticDescriptorPrimary + (workItem << 2)) + PlantTigerGrass.staticDescriptorPrimary;
                    if (!(computedMetricNext == 0)) {
                        if ((computedMetricNext == 1) || (computedMetricNext == 2) || (computedMetricNext == 3) || (computedMetricNext == 4) || (computedMetricNext == 5) || (computedMetricNext == 7)) {
                            queryResult = WeakRef.clear(entityWeakRefNext);
                            return queryResult;
                        }
                        if (computedMetricNext == 6) break stepGuard;
                        if (computedMetricNext == 8) {
                            animRig = Plant.getAnimRig(resolvedEntity);
                            animRig.playWalkAnim();
                            this.getAsPlantAnimRig_TigerGrassSecondary(4);
                            queryResult = WeakRef.clear(entityWeakRefNext);
                            return queryResult;
                        }
                        if (computedMetricNext == 9) break stepGuardSecond;
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        return queryResult;
                    }
                    if (this.currentGrowthStage <= 2) {
                        timeMgrNext = TimeManager.getInstance();
                        if (timeMgrNext.curTime >= this.nextGrowthtime) {
                            if (timeMgrNext == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                timeMgrNext = allocatedBuffer;
                            }
                            this.nextGrowthtime = timeMgrNext.curTime + Memory.readFloat32(timeMgr, 460);
                            this.getAsPlantAnimRig_TigerGrassSecondary(12, (timeMgrNext.curTime + Memory.readFloat32(timeMgr, 460)), Memory.readFloat32(timeMgr, 460));
                            resolvedEntity = this.plant;
                        }
                    }
                    PlantTigerGrass.processDartichokeStepVariant12(resolvedEntity, 1, entityWeakRef);
                    WeakRef.assign(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        isMatchNext = WeakRef.isValid(entityWeakRefNext);
                        if ((isMatchNext & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            queryResultNext = this.processTigerGrassStepFourth(resolvedEntity);
                            if ((queryResultNext & 1) != 0) {
                                this.getAsPlantAnimRig_TigerGrassSecondary(11);
                            }
                        }
                    }
                    healthThreshold = this.tigerHealth;
                    computedMetric = Memory.readFloat32(timeMgr, 464);
                    if ((this.currentGrowthStage & 254) == 2) {
                        propsNext = this.getProps();
                        queryResultAlt = Math.pow((Memory.readFloat32(propsNext, 468)), (this.currentGrowthStage - 1));
                        computedMetric = queryResultAlt * computedMetric;
                    }
                    if (healthThreshold < computedMetric) {
                        this.getAsPlantAnimRig_TigerGrassTertiary();
                    }
                }
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
            animRigNext = Plant.getAnimRig(resolvedEntity);
            timeMgr = animRigNext;
            if (timeMgr != 0) {
                rtClass = PlantAnimRig.getStaticClass();
                timeMgr.isInstanceOf(rtClass);
            } else {
            }
            queryResultAux = Engine.executeHelperVariant292();
            if ((queryResultAux & 1) == 0) {
                isMatchAlt = WeakRef.isValid(this.activeTiger);
                timeMgr = this.activeTiger;
                if ((isMatchAlt & 1) != 0) {
                    isMatchAux = WeakRef.isValid(timeMgr);
                    if ((isMatchAux & 1) != 0) {
                        animRigAlt = Plant.getAnimRig(this.plant);
                        workItemNext = animRigAlt;
                        if (workItemNext == 0) {
                            PlantTigerGrass.processTigerGrassStepFifth();
                            queryResult = WeakRef.clear(entityWeakRefNext);
                            return queryResult;
                        }
                        workItemAux = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
                        PlantTigerGrass.processTigerGrassStepFifth();
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        return queryResult;
                    }
                }
                animRigAux = Plant.getAnimRig(this.plant);
                workItemNext = animRigAux;
                if (workItemNext != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
                    result.playPlantIdleAnimation();
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    return queryResult;
                }
                result = 0;
                result.playPlantIdleAnimation();
            }
            queryResult = WeakRef.clear(entityWeakRefNext);
            return queryResult;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= Memory.readFloat32(resolvedEntity, 204)) {
            propsAlt = this.getProps();
            healthThreshold = Memory.readFloat32(propsAlt, 464);
            if ((this.currentGrowthStage & 254) == 2) {
                propsAux = this.getProps();
                queryResultExtra = Math.pow((Memory.readFloat32(propsAux, 468)), (this.currentGrowthStage - 1));
                healthThreshold = queryResultExtra * healthThreshold;
            }
            this.tigerHealth = healthThreshold;
            this.getAsPlantAnimRig_TigerGrassSecondary(4);
        }
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    canActivatePlantFood() {
        return this.plantFooded == 0;
    }

    activatePlantFood() {
        super.activatePlantFood();
        let queryResult = this.getAsPlantAnimRig_TigerGrassSecondary(10);
        this.plantFooded = 1;
        return queryResult;
    }

    finishPlantFood() {
        let isMatchNext = 0, animRig = 0, workItemAlt = 0;
        let workItem = 0, workItemNext = 0;
        super.finishPlantFood();
        let isMatch = WeakRef.isValid(this.activeTiger);
        workItem = this;
        workItemNext = this.activeTiger;
        if ((isMatch & 1) != 0) {
            isMatchNext = WeakRef.isValid(workItemNext);
            if ((isMatchNext & 1) != 0) {
                animRig = Plant.getAnimRig(this.plant);
                workItem = animRig;
                if (workItem != 0) {
                    workItemAlt = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItem;
                }
                return PlantTigerGrass.processTigerGrassStepFifth();
            }
        }
        return this.getAsPlantAnimRig_TigerGrassSecondary(4);
    }

    onSpecialAnimCue() {
        return 1;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = Memory.readInt64(target, 8);
        workItemNext = (Memory.readUint8(target)) >> 1;
        workItemAlt = (Memory.readUint8(target)) & 1;
        workItemAux = target;
        stepGuard: {
            if (workItemSeventh == 4) {
                workItemExtra = target + 16;
                workItemFifth = (target + 16) - 15;
                if ((Memory.readInt32(((workItemAlt) == 0) ? (workItemExtra - 15) : Memory.readInt64(workItemExtra))) != StringUtils.packAscii("heal")) break stepGuard;
                queryResult = this.getAsPlantAnimRig_TigerGrassSecondary(4);
                result = queryResult;
                workItem = Memory.readInt64(target, 8);
                workItemNext = (Memory.readUint8(target)) >> 1;
                workItemAlt = (Memory.readUint8(target)) & 1;
            } else {
                workItemExtra = target + 16;
                workItemFifth = target + 1;
            }
        }
        workItem = ((workItemAlt) == 0) ? workItemNext : workItem;
        workItemFifth = ((workItemAlt) == 0) ? workItemFifth : Memory.readInt64(workItemExtra);
        if (workItem >= 11) {
            result = workItemFifth;
            workItemAux = "_attack_end";
            workItemSixth = workItemFifth + workItem;
            do {
                shouldJumpThird = false;
                if ((workItem - 10) != 0) {
                    queryResultNext = Memory.findByte(result, 95);
                    result = queryResultNext;
                    workItemExtra = queryResultNext;
                    shouldJumpSecond = false;
                    if (result != 0) {
                        queryResultAlt = Memory.compare(workItemExtra, workItemAux, 11);
                        result = queryResultAlt;
                        shouldJumpFirst = false;
                        if (result != 0) {
                            result = workItemExtra + 1;
                            workItem = workItemSixth - (workItemExtra + 1);
                            if ((workItemSixth - result) >= 11) {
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
                            if (workItemExtra != workItemSixth) {
                                if ((workItemExtra - workItemFifth) != -1) {
                                    return this.getAsPlantAnimRig_TigerGrassSecondary(4);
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

    canTargetZombieEntity(target) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, props = 0, queryResultAux = 0, queryResultExtra = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Zombie.isDyingOrDead(target);
        workItem = target;
        workItemNext = this;
        if ((queryResult & 1) == 0) {
            if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                if (((target.entityFlags) & 1) == 0) {
                    queryResultNext = Engine.executeHelperVariant382(target);
                    if ((queryResultNext & 1) == 0) {
                        isMatch = Zombie.hasCondition(target, "tossed");
                        if ((isMatch & 1) == 0) {
                            queryResultAlt = PlantTigerGrass.processTigerGrassStepTertiary(target);
                            if ((queryResultAlt & 1) == 0) {
                                props = this.getProps();
                                queryResultAux = PlantTigerGrass.processBrambleBushStepVariant28((props + 568), target);
                                if ((queryResultAux & 1) == 0) {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, (this.plant + 272));
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                    queryResultExtra = target.handleVirtualFrameworkStepSecondary(entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    WeakRef.clear(entityWeakRefNext);
                                    workItem = queryResultExtra;
                                    return (workItem) & 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    getDefaultDisabledStateId() {
        return 6;
    }

    static processTigerGrassStep(zombie, target) {
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let workItem = 0;
        workItem = target;
        if ((workItem & BitUtils.bitMask(14)) == 0) {
            if (((workItem) & BitUtils.bitMask(3)) != 0) {
                if (zombie.positionX > 800.0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(2)) != 0) {
                if (zombie.positionX <= 800.0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(8)) != 0) {
                computedMetric = zombie.enterAsleepOrDisabledState();
                if ((computedMetric & 1) != 0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(9)) != 0) {
                computedMetricNext = zombie.enterAsleepOrDisabledState();
                if ((computedMetricNext & 1) == 0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(10)) != 0) {
                computedMetricAlt = zombie.playSleepOrDisableAnim();
                if ((computedMetricAlt & 1) != 0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(11)) != 0) {
                computedMetricAux = zombie.playSleepOrDisableAnim();
                if ((computedMetricAux & 1) == 0) {
                    return 1;
                }
            }
            return 0;
        }
        return 1;
    }

    static processTigerGrassStepSecondary(zombie, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        if ((Memory.readInt32(result, 80)) != 0) {
            localDataExtra = 2;
            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext + 20));
            Memory.writeBlock128(localData, Memory.readBlock128(workItemNext + 8));
            localDataAlt = workItemNext.gridCol;
            localDataAux = workItem;
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            computedMetricNext = result.velocityZ;
            workItemAlt = 2;
            if (computedMetricNext >= (result.maxBaseHealth)) {
                queryResult = Engine.executeHelperVariant261((result + 56), localDataExtra);
                return queryResult;
            }
            Memory.writeInt32(computedMetricNext, (workItemAlt));
            Memory.writeInt64(computedMetricNext, 8, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetricNext + 28, Memory.readBlock128((localDataExtra + 16) + 12));
            Memory.writeInt64(computedMetricNext, 8, computedMetric);
            Memory.writeBlock128(computedMetricNext + 16, Memory.readBlock128(localDataExtra + 16));
            Memory.writeInt64(computedMetricNext, 48, localDataAlt);
            Memory.writeInt64(computedMetricNext, 56, localDataAux);
            Memory.writeInt64(result, 64, (result.velocityZ + 64));
            return result;
        }
        let queryResultNext = Engine.executeHelperVariant260();
        return queryResultNext;
    }

    static processSquashStep(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant358(zombie, target, computedMetric);
        result = localData;
        workItemNext = queryResult;
        if (computedMetric != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processTigerGrassStepTertiary(zombie) {
        return (Memory.readInt32(zombie, 176)) == 8;
    }

    static processButtercupStepTertiary(zombie, target, context) {
        let computedMetric = 0.0;
        let computedMetricNext = RandomGenerator.getGlobal(zombie, (context.prevPositionX * context.prevPositionY));
        let computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))));
        let computedMetricSixth = Math.max((context.prevPositionX * context.prevPositionY), 0.0) - Math.min((context.prevPositionX * context.prevPositionY), 0.0);
        let computedMetricSeventh = Math.min((context.prevPositionX * context.prevPositionY), 0.0) + (computedMetricSixth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricEighth = RandomGenerator.getGlobal(computedMetricSeventh, (context.gridCol * context.gridRow), ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricNinth = Math.max((context.gridCol * context.gridRow), 0.0) - Math.min((context.gridCol * context.gridRow), 0.0);
        let computedMetricTenth = (((Memory.readInt64(computedMetricEighth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricEighth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricEighth, 4992, ((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)))) << 15);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target) - zombie.positionX), (Memory.readFloat32(target, 4) - zombie.positionY));
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))));
        computedMetric = (((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) < ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ)) ? ((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) : ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ);
        let computedMetricSlot14 = Math.min((context.gridCol * context.gridRow), 0.0) + (computedMetricNinth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        let vl0_26_x = (Memory.readFloat32(target) - zombie.positionX) * (1.0 / (context.gridCol + computedMetricSlot14));
        let vl0_27_y = (Memory.readFloat32(target, 4) - zombie.positionY) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot15 = (Memory.readFloat32(target, 8) - zombie.positionZ) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot16 = ((context.gridCol + computedMetricSlot14) * (context.gridCol + computedMetricSlot14)) * -0.125;
        Memory.writeFloat32(zombie, 144, vl0_26_x);
        Memory.writeFloat32(zombie, 148, vl0_27_y);
        let computedMetricSlot17 = (context.gridCol + computedMetricSlot14) * ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16));
        Memory.writeInt32(zombie, 156, 0);
        Memory.writeInt32(zombie, 160, 0);
        Memory.writeFloat32(zombie, 152, (computedMetricSlot15 - (computedMetricSlot17 * 0.5)));
        Memory.writeFloat32(zombie, 164, ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16)));
        return computedMetricEighth;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TigerGrassProps", 608);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTigerGrass", 48);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<TigerGrassProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getAsPlantAnimRig_TigerGrass(zombie, target) {
        let propsNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let props = PlantTigerGrass.getProps(zombie);
        Memory.writeUint8(zombie, 16, target);
        workItem = target;
        workItemNext = zombie;
        computedMetric = Memory.readFloat32(props, 464);
        if ((workItem & 254) == 2) {
            propsNext = PlantTigerGrass.getProps(zombie);
            queryResult = Math.pow((Memory.readFloat32(propsNext, 468)), ((Memory.readUint8(zombie, 16)) - 1));
            computedMetric = queryResult * computedMetric;
        }
        Memory.writeFloat32(zombie, 36, computedMetric);
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItemNext = animRig;
        let workItemAlt = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
        Memory.writeUint8(workItemAlt, 1060, (workItem));
        return workItemAlt != null;
    }

    static getAsPlantAnimRig_TigerGrassSecondary(zombie, target) {
        let computedMetric = 0, animRig = 0, queryResult = 0, animRigNext = 0, workItemAlt = 0, isMatch = 0, isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0;
        let queryResultExtra = 0, queryResultFifth = 0, props = 0, animRigAlt = 0, isMatchExtra = 0, queryResultNext = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 156, target);
        WeakRef.initEmpty(entityWeakRef);
        workItem = (Memory.readInt32((Memory.readInt64(zombie, 8)) + 156)) - 4;
        workItemNext = zombie;
        stepGuardFifth: {
            stepGuardFourth: {
                stepGuardThird: {
                    stepGuard: {
                        stepGuardSecond: {
                            if (workItem <= 9) {
                                computedMetric = Memory.readInt32(PlantTigerGrass.staticDescriptorPrimary + (workItem << 2)) + PlantTigerGrass.staticDescriptorPrimary;
                                if (computedMetric == 0) {
                                    animRig = Plant.getAnimRig();
                                    animRig.playWalkAnim();
                                    queryResult = WeakRef.clear(entityWeakRef);
                                    return queryResult;
                                }
                                if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5)) {
                                    queryResult = WeakRef.clear(entityWeakRef);
                                    return queryResult;
                                }
                                if (computedMetric == 6) break stepGuard;
                                if (computedMetric == 7) break stepGuardSecond;
                                if (computedMetric == 8) {
                                    workItem = Memory.readUint8(zombie, 16);
                                    if (workItem <= 1) {
                                    PlantTigerGrass.getAsPlantAnimRig_TigerGrass(zombie, ((workItem) + 1));
                                    }
                                    queryResult = WeakRef.clear(entityWeakRef);
                                    return queryResult;
                                }
                                if (computedMetric == 9) break stepGuardThird;
                                queryResult = WeakRef.clear(entityWeakRef);
                                return queryResult;
                            }
                            queryResult = WeakRef.clear(entityWeakRef);
                            return queryResult;
                        }
                        animRigNext = Plant.getAnimRig();
                        workItemNext = animRigNext;
                        workItemAlt = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
                        WeakRef.initFromObject(localDataAlt, 0);
                        localDataAux = 0;
                        localDataExtra = 0;
                        (((queryResultNext & 1) != 0) ? workItemNext : 0).onPopAnimCommand(localDataAlt);
                        WeakRef.clear();
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    PlantTigerGrass.getAsPlantAnimRig_TigerGrass(zombie, 3);
                    PlantTigerGrass.processDartichokeStepVariant12(Memory.readInt64(zombie, 8), 1, entityWeakRefNext);
                    WeakRef.assign(entityWeakRef, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    isMatch = WeakRef.isValid(entityWeakRef);
                    if ((isMatch & 1) != 0) {
                        isMatchNext = WeakRef.isValid(entityWeakRef);
                        if ((isMatchNext & 1) != 0) {
                            queryResultAlt = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                            isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                            timeMgr = queryResultAlt;
                            if ((isMatchAlt & 1) != 0) break stepGuardFourth;
                            queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                            queryResultExtra = ObjectIdManager.getTable(timeMgr, queryResultAux);
                            result = queryResultExtra;
                            if (result == 0) break stepGuardFourth;
                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            timeMgr = queryResultFifth;
                            break stepGuardFifth;
                        }
                    }
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                    if (workItem <= 1) {
                        PlantTigerGrass.getAsPlantAnimRig_TigerGrass(zombie, ((workItem) + 1));
                    }
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                timeMgr = TimeManager.getInstance();
                props = PlantTigerGrass.getProps(zombie);
                Memory.writeFloat32((Memory.readInt64(zombie, 8)) + 204, (timeMgr.curTime + Memory.readFloat32(props, 456)));
                animRigAlt = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                workItemNext = animRigAlt;
                if (workItemNext != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
                    localData = 0;
                    localData = 8;
                    localDataNext = 0;
                    entityWeakRefNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(result, localData, 0, entityWeakRefNext);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                result = 0;
                localData = 0;
                localData = 8;
                localDataNext = 0;
                entityWeakRefNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PopAnimRig.playClipWithCallback(result, localData, 0, entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultSixth = PlantTigerGrass.processTigerGrassStepFourth(zombie, timeMgr);
        if ((queryResultSixth & 1) == 0) {
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        let isMatchAux = WeakRef.isValid(zombie + 24);
        timeMgr = zombie + 24;
        if ((isMatchAux & 1) != 0) {
            isMatchExtra = WeakRef.isValid(timeMgr);
            if ((isMatchExtra & 1) != 0) {
                resolvedEntity = WeakRef.resolve(timeMgr);
                Board.attachEffectToEntity(timeMgr);
            }
        }
        let animRigAux = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItemNext = animRigAux;
        let workItemAux = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
        WeakRef.initFromObject(localDataFifth, 0);
        localDataSixth = 0;
        localDataSeventh = 0;
        (((queryResultSeventh & 1) != 0) ? workItemNext : 0).onPopAnimCommand(localDataFifth);
        WeakRef.clear();
        queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processTigerGrassStepFourth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, computedMetric = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0;
        let targetX = 0;
        targetX = target.positionX;
        let queryResult = PlantTigerGrass.processSquashStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
        workItem = zombie;
        shouldJumpSecond = false;
        if ((queryResult & 1) != 0) {
            workItem = 0;
        } else {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                computedMetric = zombie.canTargetZombieEntity(target);
                workItem = computedMetric;
            } else {
                workItem = 0;
            }
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            shouldJumpFirst = false;
            if ((isMatchNext & 1) != 0) {
                if (((target.entityFlags) & BitUtils.bitMask(1)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = PlantTigerGrass.processTigerGrassStep(target, 2050);
                    workItem = queryResultNext ^ 1;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return (workItem) & 1;
    }

    static getAsPlantAnimRig_TigerGrassTertiary(zombie) {
        let propsNext = 0, queryResult = 0, propsAlt = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0, computedMetricAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let props = PlantTigerGrass.getProps(zombie);
        result = props;
        workItem = Memory.readUint8(zombie, 16);
        workItemNext = zombie;
        timeMgr = props;
        computedMetric = Memory.readFloat32(props, 464);
        if ((workItem & 254) == 2) {
            propsNext = PlantTigerGrass.getProps(zombie);
            queryResult = Math.pow((Memory.readFloat32(propsNext, 468)), ((Memory.readUint8(zombie, 16)) - 1));
            result = queryResult;
            workItem = Memory.readUint8(zombie, 16);
            computedMetric = queryResult * computedMetric;
        }
        Memory.writeFloat32(localDataNext, computedMetric);
        computedMetricNext = Memory.readFloat32(timeMgr, 452);
        if (((workItem) & 254) == 2) {
            propsAlt = PlantTigerGrass.getProps(zombie);
            queryResultNext = Math.pow((Memory.readFloat32(propsAlt, 468)), ((Memory.readUint8(zombie, 16)) - 1));
            result = queryResultNext;
            computedMetricNext = queryResultNext * computedMetricNext;
        }
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(localData, ((computedMetricNext * timeMgr.gridCol) + zombie.entityFlags));
        let computedMetricAlt = Memory.readInt32((computedMetric < ((computedMetricNext * timeMgr.gridCol) + zombie.entityFlags)) ? localDataNext : computedMetricAux);
        Memory.writeInt32(zombie, 36, computedMetricAlt);
        if (computedMetric == BitUtils.toFloat32(computedMetricAlt)) {
            animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
            timeMgr = animRig;
            if (timeMgr != 0) {
                timeMgr = rt_dynamic_cast<PlantAnimRig_TigerGrass>timeMgr;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantTigerGrass.processTigerGrassStepSixth(timeMgr, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    static processTigerGrassStepFifth(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        PlantTigerGrass.processAttackLoop(zombie, computedMetric);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(zombie, computedMetric, 0, localDataAlt);
        result = queryResult;
        if (result != -1) {
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
        }
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processTigerGrassStepSixth(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 8;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResultAlt = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResultAlt;
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processLvl1Tiger(zombie, target, context, options, duration) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false;
        let workItem = 0, queryResult = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefNext = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        result = zombie + 376;
        workItemNext = target;
        workItemAlt = context;
        workItemAux = options & 1;
        if (result != workItemNext) {
            workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), workItem);
        }
        Memory.writeFloat32(zombie, 404, duration);
        Memory.writeUint8(zombie, 400, (workItemAlt));
        Memory.writeUint8(zombie, 409, (workItemAux));
        workItemAux = localDataSlot15;
        shouldJumpEighth = false;
        if ((Memory.readUint8(zombie, 408)) != 0) {
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataFifth = 6;
            localDataSixth = StringUtils.packAscii("lvl");
            NativeRuntime.std_to_string(((workItemAlt) & 255), localDataAlt);
            queryResultAux = Engine.executeHelperVariant69(localDataFifth, (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux));
            localDataNinth = Memory.readInt64(queryResultAux, 16);
            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(queryResultAux));
            Memory.writeInt64(queryResultAux, 0);
            Memory.writeInt64(queryResultAux, 8, 0);
            Memory.writeInt64(queryResultAux, 16, 0);
            queryResultExtra = Engine.executeHelperVariant69(entityWeakRefNext, ("_tiger_back" | 1), 11);
            Memory.writeInt64(workItemAux, 7, Memory.readInt64(queryResultExtra, 8));
            localDataSlot15 = Memory.readInt64(queryResultExtra, 1);
            Memory.writeInt64(queryResultExtra, 0);
            Memory.writeInt64(queryResultExtra, 8, 0);
            Memory.writeInt64(queryResultExtra, 16, 0);
            workItemAlt = Memory.readInt64(queryResultExtra, 16);
            workItemExtra = Memory.readUint8(queryResultExtra);
            if ((localDataTenth & 1) != 0) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                localDataTenth = 0;
            }
        } else {
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataFifth = 6;
            localDataSixth = StringUtils.packAscii("lvl");
            NativeRuntime.std_to_string(((workItemAlt) & 255), localDataAlt);
            queryResultFifth = Engine.executeHelperVariant69(localDataFifth, (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux));
            localDataNinth = Memory.readInt64(queryResultFifth, 16);
            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(queryResultFifth));
            Memory.writeInt64(queryResultFifth, 0);
            Memory.writeInt64(queryResultFifth, 8, 0);
            Memory.writeInt64(queryResultFifth, 16, 0);
            localData = 12;
            localDataNext = 0;
            queryResultSixth = Engine.executeHelperVariant69(entityWeakRefNext, (localData | 1), 6);
            Memory.writeInt64(workItemAux, 7, Memory.readInt64(queryResultSixth, 8));
            localDataSlot15 = Memory.readInt64(queryResultSixth, 1);
            Memory.writeInt64(queryResultSixth, 0);
            Memory.writeInt64(queryResultSixth, 8, 0);
            Memory.writeInt64(queryResultSixth, 16, 0);
            workItemAlt = Memory.readInt64(queryResultSixth, 16);
            workItemExtra = Memory.readUint8(queryResultSixth);
            if ((localDataTenth & 1) == 0) {
                localDataTenth = 0;
            } else {
                Memory.writeUint8(localDataSlot13, 0);
                localDataSlot12 = 0;
            }
            Engine.executeHelperVariant46(localDataTenth, 0);
            localDataTenth = workItemExtra;
            localDataSlot15 = 0;
            localDataSlot11 = localDataSlot15;
            localDataSlot12 = Memory.readInt64(workItemAux, 7);
            localDataSlot13 = workItemAlt;
            Memory.writeInt64(workItemAux, 7, 0);
            shouldJumpStep9 = false;
            shouldJumpStep11 = false;
            enterBranchStep12 = false;
            while (true) {
                enterBranchStep16 = false;
                while (true) {
                    enterBranchStep22 = false;
                    while (true) {
                        enterBranchStep27 = false;
                        while (true) {
                            if (enterBranchStep27 || (enterBranchStep22 || (enterBranchStep16 || (enterBranchStep12 || ((localData & 1) == 0))))) {
                                enterBranchStep28 = Boolean(enterBranchStep27);
                                if (!enterBranchStep28) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                    if (!enterBranchStep23) {
                                        enterBranchStep17 = Boolean(enterBranchStep16);
                                        if (!enterBranchStep17) {
                                            enterBranchStep13 = Boolean(enterBranchStep12);
                                            if (!enterBranchStep13) {
                                                if ((entityWeakRefNext & 1) != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (enterBranchStep28 || (enterBranchStep23 || (enterBranchStep17 || (enterBranchStep13 || (!shouldJumpStep11))))) {
                                    if (!enterBranchStep28) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (!enterBranchStep24) {
                                            enterBranchStep18 = Boolean(enterBranchStep17);
                                        }
                                        if (!enterBranchStep24) {
                                            if (!enterBranchStep18) {
                                                enterBranchStep14 = Boolean(enterBranchStep13);
                                            }
                                        }
                                    }
                                    enterBranchStep27 = false;
                                    if (!enterBranchStep24) {
                                        if (!enterBranchStep18) {
                                            if (!enterBranchStep14) {
                                                if ((localDataAlt & 1) != 0) {
                                                    shouldJumpStep9 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep24 || (enterBranchStep18 || (enterBranchStep14 || (!shouldJumpStep9)))) {
                                        if (!enterBranchStep24) {
                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                            if (!enterBranchStep19) {
                                                skipSectionStep15 = Boolean(enterBranchStep14);
                                            }
                                        }
                                        enterBranchStep22 = false;
                                        if (enterBranchStep19 || (!skipSectionStep15)) {
                                            enterBranchStep20 = Boolean(enterBranchStep19);
                                            if (enterBranchStep20 || ((localDataFifth & 1) != 0)) {
                                                enterBranchStep16 = false;
                                                Memory.release(localDataEighth);
                                            }
                                        }
                                        skipSectionStep15 = false;
                                        enterBranchStep12 = false;
                                        queryResult = Engine.executeHelperVariant176(zombie);
                                        workItemAux = queryResult;
                                        if (workItemAux != 0) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 8));
                                            isMatch = WeakRef.isValid(entityWeakRefNext);
                                            workItemAlt = workItemAux + 8;
                                            if ((isMatch & 1) != 0) {
                                                rtClass = Plant.getStaticClass();
                                                isMatchNext = workItemAux.isInstanceOf(rtClass);
                                                WeakRef.clear(entityWeakRefNext);
                                                if ((isMatchNext & 1) == 0) {
                                                    queryResultNext = Engine.executeHelperVariant374(zombie);
                                                    localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                                    queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                                                    result = queryResultSeventh;
                                                    if ((localDataTenth & 1) != 0) {
                                                        queryResultAlt = Memory.release(localDataSlot13);
                                                        result = queryResultAlt;
                                                    }
                                                    return result;
                                                }
                                                WeakRef.initEmpty(entityWeakRefNext);
                                                WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
                                                WeakRef.initEmpty(entityWeakRef);
                                                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                                WeakRef.copyAssign((zombie + 416), entityWeakRef);
                                                WeakRef.clear(entityWeakRef);
                                            }
                                            WeakRef.clear(entityWeakRefNext);
                                        }
                                        queryResultNext = Engine.executeHelperVariant374(zombie);
                                        localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                        queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                                        result = queryResultSeventh;
                                        if ((localDataTenth & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataSlot13);
                                            result = queryResultAlt;
                                        }
                                        return result;
                                    }
                                }
                            }
                            shouldJumpStep26 = false;
                            if (!shouldJumpStep11) {
                                skipSectionStep10 = Boolean(shouldJumpStep9);
                                if (!skipSectionStep10) {
                                    Memory.release(localDataNext);
                                }
                                shouldJumpStep25 = false;
                                if (!skipSectionStep10) {
                                    if ((entityWeakRefNext & 1) == 0) {
                                        shouldJumpStep25 = true;
                                    }
                                }
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                            }
                            if (shouldJumpStep26) {
                                enterBranchStep27 = true;
                                continue;
                            }
                            break;
                        }
                        if (!skipSectionStep10) {
                            Memory.release(localDataNinth);
                        }
                        shouldJumpStep21 = false;
                        if (!skipSectionStep10) {
                            if ((localDataAlt & 1) == 0) {
                                shouldJumpStep21 = true;
                            }
                        }
                        if (shouldJumpStep21) {
                            enterBranchStep22 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionStep10 = false;
                    Memory.release(localDataExtra);
                    if ((localDataFifth & 1) != 0) {
                        enterBranchStep16 = true;
                        continue;
                    }
                    break;
                }
                enterBranchStep12 = true; continue;
                break;
            }
            Memory.writeUint8(localDataSlot13, 0);
            localDataSlot12 = 0;
        }
        Engine.executeHelperVariant46(localDataTenth, 0);
        localDataTenth = workItemExtra;
        localDataSlot15 = 0;
        localDataSlot11 = localDataSlot15;
        localDataSlot12 = Memory.readInt64(workItemAux, 7);
        localDataSlot13 = workItemAlt;
        Memory.writeInt64(workItemAux, 7, 0);
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchSecond || ((localData & 1) == 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (!enterBranchThird) {
                                if ((entityWeakRefNext & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchSeventh || (enterBranchThird || (!shouldJumpFirst))) {
                            if (!enterBranchSeventh) {
                                skipSectionFourth = Boolean(enterBranchThird);
                            }
                            enterBranchSixth = false;
                            if (!skipSectionFourth) {
                                if ((localDataAlt & 1) != 0) break stepGuard;
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            if ((localDataFifth & 1) != 0) {
                                Memory.release(localDataEighth);
                                queryResultNext = Engine.executeHelperVariant374(zombie);
                                localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                                result = queryResultSeventh;
                                if ((localDataTenth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSlot13);
                                    result = queryResultAlt;
                                }
                                return result;
                            }
                            queryResultNext = Engine.executeHelperVariant374(zombie);
                            localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                            queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                            result = queryResultSeventh;
                            if ((localDataTenth & 1) != 0) {
                                queryResultAlt = Memory.release(localDataSlot13);
                                result = queryResultAlt;
                            }
                            return result;
                        }
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpFirst) {
                        Memory.release(localDataNext);
                        if ((entityWeakRefNext & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                Memory.release(localDataNinth);
                if ((localDataAlt & 1) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(localDataExtra);
        if ((localDataFifth & 1) != 0) {
            Memory.release(localDataEighth);
        }
        queryResultNext = Engine.executeHelperVariant374(zombie);
        localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
        result = queryResultSeventh;
        if ((localDataTenth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSlot13);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_TigerGrass", 1064);
        }
    }

    static processAttackLoop(zombie, outResult) {
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 6;
        NativeRuntime.std_to_string(Memory.readUint8(zombie, 1060), localDataNext);
        let queryResultAux = Engine.executeHelperVariant69(localDataExtra, (((localDataNext & 1) == 0) ? (localDataNext | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
        localDataSeventh = Memory.readInt64(queryResultAux, 16);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(queryResultAux));
        Memory.writeInt64(queryResultAux, 0);
        Memory.writeInt64(queryResultAux, 8, 0);
        Memory.writeInt64(queryResultAux, 16, 0);
        let queryResultExtra = Engine.executeHelperVariant69(localDataSixth, ("_attack_loop" | 1), 12);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultExtra, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultExtra));
        Memory.writeInt64(queryResultExtra, 8, 0);
        Memory.writeInt64(queryResultExtra, 16, 0);
        Memory.writeInt64(queryResultExtra, 0);
        result = queryResultExtra;
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((localDataEighth & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((localDataSixth & 1) != 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
                if ((localDataSixth & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let queryResultFifth = Memory.release(localDataSeventh);
        result = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataAux);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            return queryResultNext;
        }
        return result;
    }

    static processDartichokeStepVariant12(zombie, target, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        (Memory.readInt64(zombie, 128)).computeActionTriggerRect(localDataNext);
        let queryResult = (Memory.readInt64(zombie, 128)).getFootprintTileDimensions(target);
        localData = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).getDefaultDisabledStateId(target);
        resolvedEntity = target;
        workItem = queryResultNext;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).findPrimaryTarget(localDataNext, (resolvedEntity), localData, entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                isMatchNext = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        if (((workItem) & BitUtils.bitMask(2)) != 0) {
            (Memory.readInt64(zombie, 128)).evaluateTargetInActionRect(localDataNext, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

    static processBrambleBushStepVariant28(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant819((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

}
