/**
 * PlantMagnifyingGrass extends PlantFramework
 * Hierarchy: PlantMagnifyingGrass -> PlantFramework -> RtObject
 */
"use strict";

export class PlantMagnifyingGrass extends PlantFramework {
    constructor() {
        super();
        this.doingTapShot = null;
        this.sunSuckStartTime = null;
        this.beamState = null;
        this.lastBeamEnd = {"x": 0.0, "y": 0.0};
        this.previousBeamEnd = {"x": 0.0, "y": 0.0};
        this.beamTargetPositionBoardSpace = {"x": 0.0, "y": 0.0};
        this.beamCurrentPositionBoardSpace = {"x": 0.0, "y": 0.0};
        this.previousBeamTarget = null;
        this.originPivotPoint = {"x": 0.0, "y": 0.0};
        this.beamRig = null;
        this.beamHitRig = null;
        this.beamInRig = null;
        this.beamOriginRig = null;
        this.touchEnabled = null;
        this.prismBeams = [];
        this.lastPulseDamageApplied = null;
        this.sunSpentByGrass = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantMagnifyingGrass._cachedRtClass) {
            PlantMagnifyingGrass._cachedRtClass = RtClass.create("PlantMagnifyingGrass", PlantFramework.getStaticClass());
            PlantMagnifyingGrass.registerReflection();
        }
        return PlantMagnifyingGrass._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, workItemNext = 0;
        this.classDescriptor = PlantMagnifyingGrass.ClassDescriptor;
        let isMatch = WeakRef.isValid(this.beamRig);
        workItem = this.beamRig;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this);
            Board.attachEffectToEntity(resolvedEntity);
        }
        let isMatchNext = WeakRef.isValid(this.beamHitRig);
        resolvedEntity = this.beamHitRig;
        if ((isMatchNext & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        let isMatchAlt = WeakRef.isValid(this.beamInRig);
        resolvedEntityNext = this.beamInRig;
        if ((isMatchAlt & 1) != 0) {
            resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
            Board.attachEffectToEntity(resolvedEntityAlt);
        }
        let isMatchAux = WeakRef.isValid(this.beamOriginRig);
        resolvedEntityAlt = this.beamOriginRig;
        if ((isMatchAux & 1) != 0) {
            resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
            Board.attachEffectToEntity(resolvedEntityAux);
        }
        workItemNext = this.prismBeams;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 80);
                    WeakRef.clear(entityWeakRef - 88);
                    entityWeakRef = entityWeakRef - 88;
                } while (workItemNext != entityWeakRef);
                result = this.prismBeams;
                this.cachedHandleSecondary = workItemNext;
                Memory.release(result);
                WeakRef.clear(resolvedEntityAlt);
                WeakRef.clear(resolvedEntityNext);
                WeakRef.clear(resolvedEntity);
                WeakRef.clear(this);
                WeakRef.clear(this.previousBeamTarget);
                queryResult = super.destroy();
                return queryResult;
            }
            result = workItemNext;
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(resolvedEntityAlt);
        WeakRef.clear(resolvedEntityNext);
        WeakRef.clear(resolvedEntity);
        WeakRef.clear(this);
        WeakRef.clear(this.previousBeamTarget);
        queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        this.cachedHandle = 0;
        this.doingTapShot = 0;
        this.sunSuckStartTime = Number.MAX_VALUE;
        this.lastPulseDamageApplied = simd_splat_imm(4294967295);
        this.touchEnabled = 1;
        let queryResult = BoardEntity.computeRenderOrder(412000, ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220)) - 1), 0);
        let allocatedBuffer = Memory.allocate(48);
        localDataAux = allocatedBuffer;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataExtra = 8;
        localDataFifth = StringUtils.packAscii("idle");
        localDataSixth = 0;
        PlantMagnifyingGrass.getEffect_PopAnim(localDataAlt, queryResult, localDataExtra, entityWeakRef);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.beamRig, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        workItem = queryResult;
        workItemAlt = StringUtils.packAscii("idle");
        let allocatedBufferNext = Memory.allocate(48);
        localDataAux = allocatedBufferNext;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        localDataExtra = 0;
        localData = 0;
        localDataExtra = 8;
        localDataNext = 0;
        localDataFifth = workItemAlt;
        localDataSixth = 0;
        PlantMagnifyingGrass.getEffect_PopAnim(localDataAlt, ((workItem) + 1), localDataExtra, entityWeakRef);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.beamHitRig, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        workItemNext = (workItem) + 1;
        let allocatedBufferAlt = Memory.allocate(64);
        Memory.writeUint16(allocatedBufferAlt, 48, 20041);
        localDataAux = allocatedBufferAlt;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("A"));
        Memory.writeBlock128(allocatedBufferAlt + 16, Memory.readBlock128("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN" + 16));
        Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN" + 32));
        Memory.writeUint8(allocatedBufferAlt, 50, 0);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataExtra = 8;
        localDataFifth = workItemAlt;
        localDataSixth = 0;
        PlantMagnifyingGrass.getEffect_PopAnim(localDataAlt, (workItem), localDataExtra, entityWeakRef);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.beamInRig, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let allocatedBufferAux = Memory.allocate(64);
        Memory.writeUint8(allocatedBufferAux, 48, 78);
        localDataAux = allocatedBufferAux;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("A"));
        Memory.writeBlock128(allocatedBufferAux + 16, Memory.readBlock128("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN" + 16));
        Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN" + 32));
        Memory.writeUint8(allocatedBufferAux, 49, 0);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataExtra = 8;
        localDataFifth = workItemAlt;
        localDataSixth = 0;
        PlantMagnifyingGrass.getEffect_PopAnim(localDataAlt, (workItemNext), localDataExtra, entityWeakRef);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(this.beamOriginRig, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((localDataExtra & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        if ((localDataAlt & 1) != 0) {
            queryResultAux = Memory.release(localDataAux);
            result = queryResultAux;
        }
        this.previousBeamEndX = 0;
        this.lastBeamEndX = 0;
        return result;
    }

    updatePlant(targetPlant) {
        this.processUISunBank();
        return PlantMagnifyingGrass.updateCore(this.plant, targetPlant);
    }

    postUpdatePlant(targetPlant) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = (Memory.readInt64(this.plant + 128)).setupPlantProperties();
        Memory.writeBlock128(localData, 0.0);
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantMagnifyingGrass.staticDescriptorPrimary));
        Engine.executeHelperVariant620(targetPlant, (queryResult - 1), localDataAux);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(Memory.readBlock128(localData), 0, PlantMagnifyingGrass.staticDescriptorSecondary));
        let queryResultNext = Engine.executeHelperVariant620(targetPlant, (queryResult + 1), localDataNext);
        return queryResultNext;
    }

    updateCombatActions(target) {
        let queryResult = 0;
        if (this.doingTapShot != 0) {
            BoardEntity.playSound(this.plant, "Play_Plant_MagGrass_Attack", 0.0);
            PlantMagnifyingGrass.processChilibeanStepVariant22(this.plant, 0);
            this.doingTapShot = 0;
            Memory.writeInt32(this.plant + 264, 1);
            queryResult = Plant.updateCombatCooldowns(this.plant, target, 1);
            return queryResult;
        }
        return 0;
    }

    onPopAnimCommand() {
        let queryResultExtra = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, queryResultFifth = 0, queryResultSixth = 0, iterEnd = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let workItemNinth = 0, workItemTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false;
        let queryResult = 0, workItem = 0, computedMetric = 0, queryResultNext = 0, allocatedBuffer = 0, workItemNext = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, queryResultAux = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, timeMgr = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        result = this;
        workItemSixth = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        enterBranchStep11 = false;
        while (true) {
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || (enterBranchStep11 || (result.beamState != 0))) {
                    enterBranchStep24 = Boolean(enterBranchStep23);
                    if (!enterBranchStep24) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        shouldJumpStep18 = false;
                        if (!enterBranchStep12) {
                            queryResult = this.getMagnifyingGrassProps();
                            computedMetricAux = simd_scvtf(Memory.readFloat32(queryResult, 468));
                            workItem = computedMetricAux;
                            computedMetricAux = simd_scvtf(Memory.readFloat32(queryResult, 472));
                            queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, Memory.readFloat32(queryResult, 472), Memory.readFloat32(this.plant + 24), (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)));
                            computedMetric = ((Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)) + computedMetricAux) * queryResultExtra;
                            Memory.writeFloat32(localData, ((Memory.readFloat32(this.plant + 24) + workItem) * queryResultExtra));
                            Memory.writeFloat32(localDataNext, computedMetric);
                            result = queryResultExtra;
                            workItemAlt = queryResult;
                            computedMetricExtra = 1.0;
                            computedMetricFifth = (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)) + computedMetricAux;
                            computedMetricSixth = Memory.readFloat32(this.plant + 24) + workItem;
                            shouldJumpFifth = false;
                            shouldJumpStep9 = false;
                            shouldJumpStep17 = false;
                            if (this.beamState == 2) {
                                timeMgr = 0;
                                computedMetricSixth = computedMetricSixth + 5.0;
                            } else {
                                queryResultNext = this.processMagnifyingGrassStepFifth();
                                timeMgr = queryResultNext;
                                shouldJumpFourth = false;
                                shouldJumpEighth = false;
                                if (timeMgr != 0) {
                                    if (((Memory.readUint8(timeMgr, 104)) & BitUtils.bitMask(2)) != 0) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        timeMgr.getProjectileTypeOverride(entityWeakRef);
                                        Memory.writeInt32(timeMgr, 88, entityWeakRef);
                                        Memory.writeInt32(timeMgr, 92, localDataAlt);
                                        Memory.writeInt32(timeMgr, 104, ((Memory.readInt32(timeMgr, 104)) | 4));
                                        Memory.writeInt32(timeMgr, 96, localDataAux);
                                        Memory.writeInt32(timeMgr, 100, localDataExtra);
                                        computedMetricNext = localDataAux;
                                        computedMetricAlt = localDataExtra;
                                        typeDirectory = entityWeakRef;
                                        workItemAux = localDataAlt;
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                shouldJumpStep16 = false;
                                if (!shouldJumpStep9) {
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep15 = false;
                                    if (!shouldJumpFifth) {
                                        this.beamTargetPositionBoardSpaceX = computedMetricSixth;
                                        this.beamTargetPositionBoardSpaceY = computedMetricFifth;
                                        timeMgr = TimeManager.getInstance();
                                        computedMetricTenth = Math.cos((timeMgr.curTime * 0.618), 0.618);
                                        this.beamTargetPositionBoardSpaceX = this.beamTargetPositionBoardSpaceX + ((computedMetricTenth * 100.0) + 320.0);
                                        timeMgr = Memory.readInt64(typeDirectory, 16);
                                        if (timeMgr == 0) {
                                            allocatedBuffer = Memory.allocate(104);
                                            Memory.fill(allocatedBuffer, 0, 104);
                                            Memory.writeInt64(typeDirectory, 16, allocatedBuffer);
                                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                            timeMgr = allocatedBuffer;
                                        }
                                        computedMetricSlot11 = Math.sin((timeMgr.curTime * 1.618), 1.618);
                                        result = computedMetricSlot11;
                                        timeMgr = 0;
                                        computedMetricFifth = this.beamTargetPositionBoardSpaceY + (computedMetricSlot11 * 250.0);
                                        computedMetricSixth = this.beamTargetPositionBoardSpaceX;
                                        shouldJumpStep15 = true;
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                            }
                        }
                        enterBranchStep19 = Boolean(shouldJumpStep18);
                    }
                    if (enterBranchStep24 || (enterBranchStep19 || (enterBranchStep12 || (!shouldJumpStep10)))) {
                        enterBranchStep25 = Boolean(enterBranchStep24);
                        if (!enterBranchStep25) {
                            enterBranchStep20 = Boolean(enterBranchStep19);
                            if (!enterBranchStep20) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep25 || (enterBranchStep20 || (enterBranchStep13 || (!shouldJumpSixth)))) {
                            if (!enterBranchStep25) {
                                skipSectionStep21 = Boolean(enterBranchStep20);
                                if (!skipSectionStep21) {
                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                }
                            }
                            enterBranchStep23 = false;
                            if (!skipSectionStep21) {
                                if (!enterBranchStep14) {
                                    this.beamTargetPositionBoardSpaceX = computedMetricSixth;
                                }
                            }
                            skipSectionStep21 = false;
                            if (!enterBranchStep14) {
                                this.beamTargetPositionBoardSpaceY = computedMetricFifth;
                            }
                            if (!enterBranchStep14) {
                            }
                            if (!enterBranchStep14) {
                                workItemNext = computedMetricFifth;
                            }
                            if (!enterBranchStep14) {
                                computedMetricFifth = Math.sqrt(((computedMetricSixth - this.beamCurrentPositionBoardSpaceX) * (computedMetricSixth - this.beamCurrentPositionBoardSpaceX)) + ((computedMetricFifth - this.beamCurrentPositionBoardSpaceY) * (computedMetricFifth - this.beamCurrentPositionBoardSpaceY)));
                            }
                            if (!enterBranchStep14) {
                                computedMetricSixth = computedMetricSixth - this.beamCurrentPositionBoardSpaceX;
                            }
                            if (!enterBranchStep14) {
                                computedMetricSeventh = workItemNext - this.beamCurrentPositionBoardSpaceY;
                            }
                            if (!enterBranchStep14) {
                                if (StreamRuntime.flushOverflow(computedMetricFifth, computedMetricFifth)) {
                                    queryResultAlt = Math.sqrt();
                                    result = queryResultAlt;
                                    computedMetricNinth = queryResultAlt;
                                }
                            }
                            if (!enterBranchStep14) {
                                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                            }
                            if (!enterBranchStep14) {
                                computedMetricEighth = Memory.readFloat32(workItemAlt, 464);
                            }
                            if (!enterBranchStep14) {
                                if (typeDirectory == 0) {
                                    allocatedBufferNext = Memory.allocate(104);
                                    queryResultFifth = Memory.fill(allocatedBufferNext, 0, 104);
                                    Memory.writeInt64(workItemExtra, 16, allocatedBufferNext);
                                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                    result = queryResultFifth;
                                    typeDirectory = allocatedBufferNext;
                                }
                            }
                            if (!enterBranchStep14) {
                                this.beamCurrentPositionBoardSpaceX = this.beamCurrentPositionBoardSpaceX + (computedMetricSixth * Math.min(((computedMetricEighth * typeDirectory.gridCol) / computedMetricFifth), computedMetricExtra));
                            }
                            if (!enterBranchStep14) {
                                this.beamCurrentPositionBoardSpaceY = this.beamCurrentPositionBoardSpaceY + (computedMetricSeventh * Math.min(((computedMetricEighth * typeDirectory.gridCol) / computedMetricFifth), computedMetricExtra));
                            }
                            if (!enterBranchStep14) {
                                workItemAlt = this.lastPulseDamageApplied + 1;
                            }
                            if (!enterBranchStep14) {
                                workItemAux = this.prismBeams;
                            }
                            if (!enterBranchStep14) {
                                stepGuard: {
                                    if ((((this.cachedHandleSecondary - workItemAux) >> 3) * 3353953467947191203) > workItemAlt) {
                                        if (typeDirectory == 0) {
                                            allocatedBufferAlt = Memory.allocate(104);
                                            queryResultSixth = Memory.fill(allocatedBufferAlt, 0, 104);
                                            Memory.writeInt64(workItemExtra, 16, allocatedBufferAlt);
                                            Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                                            result = queryResultSixth;
                                            typeDirectory = allocatedBufferAlt;
                                        }
                                        if (typeDirectory.entityFlags > Memory.readFloat32((workItemAux + (workItemAlt * 88)) + 76)) {
                                            this.lastPulseDamageApplied = workItemAlt;
                                            workItemAlt = 1;
                                            break stepGuard;
                                        }
                                    }
                                    workItemAlt = 0;
                                }
                            }
                            if (!enterBranchStep14) {
                            }
                            if (!enterBranchStep14) {
                                shouldJumpFirst = false;
                            }
                            if (!enterBranchStep14) {
                                if (computedMetricFifth < 5.0) {
                                    computedMetricNext = this.beamState;
                                    if (computedMetricNext != 2) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        iterEnd = this.playMagGrassNitroEndSound(0);
                                        result = iterEnd;
                                    }
                                } else {
                                    timeMgr = WeakRef.resolve(this.beamHitRig);
                                    queryResultSeventh = Engine.executeHelperVariant368(timeMgr, 0);
                                    result = queryResultSeventh;
                                }
                            }
                            if (!enterBranchStep14) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (enterBranchStep14 || (!shouldJumpSecond)) {
                                enterBranchStep11 = false;
                                workItemSixth = this.prismBeams;
                                workItemSeventh = this.cachedHandleSecondary;
                                if (workItemSeventh != workItemSixth) {
                                    typeDirectory = 0;
                                    workItemAux = TimeMgr.ClassDescriptor;
                                    workItemFifth = 0;
                                    workItemEighth = 3353953467947191203;
                                    do {
                                        timeMgr = workItemSixth + typeDirectory;
                                        workItemAlt = Memory.readInt64(workItemExtra, 16);
                                        if (workItemAlt == 0) {
                                            allocatedBufferAux = Memory.allocate(104);
                                            queryResultEighth = Memory.fill(allocatedBufferAux, 0, 104);
                                            Memory.writeInt64(workItemExtra, 16, allocatedBufferAux);
                                            Memory.writeInt64(allocatedBufferAux, workItemAux);
                                            result = queryResultEighth;
                                            workItemAlt = allocatedBufferAux;
                                        }
                                        if (workItemAlt.entityFlags > timeMgr.velocityX) {
                                            if (workItemAlt == 0) {
                                                allocatedBufferExtra = Memory.allocate(104);
                                                queryResultNinth = Memory.fill(allocatedBufferExtra, 0, 104);
                                                Memory.writeInt64(workItemExtra, 16, allocatedBufferExtra);
                                                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                result = queryResultNinth;
                                                workItemAlt = allocatedBufferExtra;
                                            }
                                            if (workItemAlt.entityFlags < Memory.readFloat32((workItemSixth + typeDirectory) + 68)) {
                                                if (workItemAlt == 0) {
                                                    allocatedBufferFifth = Memory.allocate(104);
                                                    queryResultTenth = Memory.fill(allocatedBufferFifth, 0, 104);
                                                    Memory.writeInt64(workItemExtra, 16, allocatedBufferFifth);
                                                    Memory.writeInt64(allocatedBufferFifth, TimeMgr.ClassDescriptor);
                                                    result = queryResultTenth;
                                                    workItemAlt = allocatedBufferFifth;
                                                }
                                                if (workItemAlt.entityFlags > Memory.readFloat32((workItemSixth + typeDirectory) + 64)) {
                                                    queryResultAux = PlantMagnifyingGrass.playMagGrassNitroRechargeSound(timeMgr);
                                                    result = queryResultAux;
                                                    workItemSixth = this.prismBeams;
                                                    workItemSeventh = this.cachedHandleSecondary;
                                                }
                                            }
                                        }
                                        typeDirectory = typeDirectory + 88;
                                        workItemFifth = workItemFifth + 1;
                                    } while ((((workItemSeventh - workItemSixth) >> 3) * workItemEighth) > workItemFifth);
                                }
                            }
                        }
                    }
                }
                if (!shouldJumpStep10) {
                    skipSectionSeventh = Boolean(shouldJumpSixth);
                    if (!skipSectionSeventh) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNext = timeMgr.facingDirection;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAlt = timeMgr.teamFlags;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        typeDirectory = timeMgr.renderScale;
                    }
                }
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAux = Memory.readInt32(timeMgr, 92);
                    }
                }
                skipSectionSeventh = false;
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefNext);
                }
                if (!skipSectionThird) {
                    WeakRef.copyAssign(entityWeakRefNext, (timeMgr + 8));
                }
                if (!skipSectionThird) {
                    WeakRef.copy(entityWeakRef, entityWeakRefNext);
                }
                if (!skipSectionThird) {
                    WeakRef.assign(this.previousBeamTarget, entityWeakRef);
                }
                if (!skipSectionThird) {
                    workItemNinth = (typeDirectory) + ((((computedMetricNext) >= 0) ? (computedMetricNext) : ((computedMetricNext) + 1)) >> 1);
                }
                if (!skipSectionThird) {
                    workItemTenth = (workItemAux) + ((((computedMetricAlt) >= 0) ? (computedMetricAlt) : ((computedMetricAlt) + 1)) >> 1);
                }
                if (!skipSectionThird) {
                    WeakRef.clear(entityWeakRef);
                }
                if (!skipSectionThird) {
                    queryResultSlot11 = WeakRef.clear(entityWeakRefNext);
                }
                if (!skipSectionThird) {
                    result = queryResultSlot11;
                }
                if (!skipSectionThird) {
                    computedMetricFifth = workItemTenth;
                }
                if (!skipSectionThird) {
                    computedMetricSixth = workItemNinth;
                }
                shouldJumpStep22 = false;
                if (!skipSectionThird) {
                    shouldJumpStep22 = true;
                }
                if (shouldJumpStep22) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
            skipSectionThird = false;
            if (timeMgr != 0) {
                if ((computedMetricNext) == 1) {
                    this.processMagnifyingGrassStepSixth(localData);
                    queryResultSlot12 = this.processMagnifyingGrassStepSeventh(timeMgr, (workItemAlt));
                    result = queryResultSlot12;
                }
            }
            enterBranchStep11 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        super.activatePlantFood();
        return this.playMagGrassNitroEndSound(1);
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.playMagGrassNitroEndSound(2);
    }

    handleVirtualFrameworkStepVariant14() {
        let entityWeakRef = 0, computedMetric = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        localDataNext = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantMagnifyingGrass.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantMagnifyingGrass.staticDescriptorSecondary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant343(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataNext, 2, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    handleVirtualFrameworkStepVariant15() {
        return Engine.executeHelperVariant362(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
    }

    static processMagnifyingGrassStep(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36();
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 8));
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantMagnifyingGrass.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantMagnifyingGrass.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MagnifyingGrassProps", workItem, MagnifyingGrassProps.createInstance);
            PlantMagnifyingGrass.registerReflection();
            result = Memory.readInt64(PlantMagnifyingGrass.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MagnifyingGrassProps", 600);
        }
    }

    static processFrameworkStep(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie.positionZ + 160));
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PrismBeamTracker", 88);
        }
    }

    static processMagnifyingGrassStepSecondary(zombie) {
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
                WeakRef.clear(entityWeakRef - 80);
                WeakRef.clear(entityWeakRef - 88);
                entityWeakRef = entityWeakRef - 88;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    playMagGrassNitroEndSound(target) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, computedMetricAux = 0, queryResultSlot12 = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = this;
        workItem = target;
        workItemNext = this;
        if (result.beamState == workItem) {
            return result;
        }
        this.beamState = workItem;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        shouldJumpFifth = false;
        if ((workItem) != 2) {
            shouldJumpSecond = false;
            shouldJumpFourth = false;
            if ((workItem) != 1) {
                if ((workItem) != 0) return result;
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, this.beamHitRig, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                workItemAlt = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                    queryResultEighth = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                    result = queryResultEighth;
                    if (result == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        workItemAlt = queryResultNinth;
                        shouldJumpSecond = true;
                    }
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    this.getCachedStringList();
                    this.lastPulseDamageApplied = -1;
                    entityWeakRefNext = 0;
                    localDataAux = 0;
                    localDataExtra = 0;
                    localData = 0;
                    localDataSixth = 0;
                    localDataAlt = 0;
                    localData = 10;
                    localDataNext = StringUtils.packAscii("star");
                    localDataFifth = 116;
                    Engine.executeHelperVariant537(entityWeakRefNext, computedMetricAlt, 0);
                    localData = 0;
                    localDataSixth = 0;
                    localDataAlt = 0;
                    localData = 8;
                    localDataNext = StringUtils.packAscii("idle");
                    localDataFifth = 0;
                    Engine.executeHelperVariant538(entityWeakRefNext, computedMetricAlt, 0, Number.MAX_VALUE);
                    queryResultAlt = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultAlt, this.beamOriginRig, computedMetricAlt);
                    isMatchNext = WeakRef.isNull(computedMetricAlt);
                    workItemAlt = queryResultAlt;
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAux = WeakRef.getTableId(computedMetricAlt);
                        queryResultTenth = ObjectIdManager.getTable(workItemAlt, queryResultAux);
                        result = queryResultTenth;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, computedMetricAlt);
                            workItemAlt = queryResultSlot11;
                        }
                    }
                }
            }
        } else {
            computedMetricAux = BoardEntity.playSound(this.plant, entityWeakRefNext, 0.0);
            result = computedMetricAux;
            if ((entityWeakRefNext & 1) == 0) return result;
            queryResultExtra = Memory.release(localDataExtra);
            return queryResultExtra;
            workItemAlt = 0;
            WeakRef.clear(entityWeakRefNext);
            queryResultSlot12 = Engine.executeHelperVariant368(workItemAlt, 0);
            result = queryResultSlot12;
            entityWeakRef = this.cachedHandleSecondary;
            workItemAux = this.prismBeams;
            if (entityWeakRef != workItemAux) {
                do {
                    WeakRef.clear(entityWeakRef - 80);
                    queryResultFifth = WeakRef.clear(entityWeakRef - 88);
                    result = queryResultFifth;
                    entityWeakRef = entityWeakRef - 88;
                } while (workItemAux != entityWeakRef);
            }
            this.cachedHandleSecondary = workItemAux;
            return result;
            workItemAlt = 0;
        }
        WeakRef.clear("Play_Plant_MagGrass_Nitro_End");
        Engine.executeHelperVariant540(workItemAlt, entityWeakRefNext);
        let queryResultSlot13 = this.getMagnifyingGrassProps();
        computedMetric = simd_scvtf(Memory.readFloat32(queryResultSlot13, 468));
        computedMetricNext = simd_scvtf(Memory.readFloat32(queryResultSlot13, 472));
        this.beamCurrentPositionBoardSpaceX = (Memory.readFloat32(this.plant + 24) + computedMetric) + 5.0;
        this.beamCurrentPositionBoardSpaceY = (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)) + computedMetricNext;
        localData = 0;
        localDataSixth = 0;
        localDataAlt = 0;
        let computedMetricExtra = BoardEntity.playSound(this.plant, "Play_Plant_MagGrass_Nitro_Start", 0.0);
        result = computedMetricExtra;
        if ((localData & 1) != 0) {
            queryResultSixth = Memory.release(localDataAlt);
            result = queryResultSixth;
        }
        if (this == 0) return result;
        entityWeakRef = localDataAux;
        if (entityWeakRef != this) {
            workItemAlt = entityWeakRef;
            do {
                workItemAlt = workItemAlt - 32;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(entityWeakRef - 16));
                }
                entityWeakRef = workItemAlt;
            } while (this != entityWeakRef);
            result = entityWeakRefNext;
            queryResultSeventh = Memory.release(result);
            return queryResultSeventh;
        }
        result = this;
        queryResultSeventh = Memory.release(result);
        return queryResultSeventh;
    }

    static getCachedStringList(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, computedMetricFifth = 0, queryResultNinth = 0, queryResultTenth = 0, allocatedBufferAlt = 0, workItemSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false;
        let allocatedBuffer = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, entityWeakRef = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, entityWeakRefNext = 0, typeDirectory = 0, workItemAux = 0, typeDirectoryNext = 0, resolvedEntityNext = 0, timeMgr = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataExtra = 0;
        let queryResultExtra = PlantMagnifyingGrass.processMagnifyingGrassStepTertiary(zombie, localDataExtra);
        result = queryResultExtra;
        resolvedEntityNext = ThreadRuntime.getThreadLocalStorage();
        timeMgr = zombie;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        enterBranchFourth = false;
        enterBranchFifth = false;
        shouldJumpStep12 = false;
        shouldJumpStep25 = false;
        while (true) {
            shouldJumpStep11 = false;
            shouldJumpStep24 = false;
            while (enterBranchFifth || true) {
                enterBranchSixth = Boolean(enterBranchFifth);
                shouldJumpStep10 = false;
                enterBranchStep15 = false;
                enterBranchStep16 = false;
                shouldJumpStep23 = false;
                while (true) {
                    shouldJumpStep22 = false;
                    while (enterBranchStep16 || true) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        shouldJumpStep21 = false;
                        if (enterBranchStep17 || (enterBranchStep15 || (enterBranchSixth || (enterBranchFourth || (entityWeakRefNext != workItemAlt))))) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            shouldJumpStep20 = false;
                            if (!enterBranchStep18) {
                                if (enterBranchStep15) {
                                    shouldJumpStep20 = true;
                                }
                                if (!shouldJumpStep20) {
                                    enterBranchSeventh = Boolean(enterBranchSixth);
                                    shouldJumpStep9 = false;
                                    if (!enterBranchSeventh) {
                                        if (enterBranchFourth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            if (((Memory.atomicLoad(PlantMagnifyingGrass.staticDescriptorPrimary)) & 1) == 0) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep20) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                if (enterBranchStep18 || (!shouldJumpStep10)) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (enterBranchStep19 || (enterBranchSeventh || (!shouldJumpThird))) {
                                        if (!enterBranchStep19) {
                                            enterBranchEighth = Boolean(enterBranchSeventh);
                                        }
                                        enterBranchStep16 = false;
                                        enterBranchStep15 = false;
                                        if (!enterBranchEighth) {
                                            if (((Memory.atomicLoad(PlantMagnifyingGrass.staticDescriptorSecondary)) & 1) == 0) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (enterBranchEighth || (!shouldJumpFirst)) {
                                            enterBranchFifth = false;
                                            enterBranchFourth = false;
                                            queryResultFifth = PlantMagnifyingGrass.processMagnifyingGrassStepEighth(workItemAlt, entityWeakRefNext);
                                            result = queryResultFifth;
                                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                                            computedMetricNext = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 212);
                                            if (typeDirectory == 0) {
                                                allocatedBuffer = Memory.allocate(104);
                                                queryResultSixth = Memory.fill(allocatedBuffer, 0, 104);
                                                Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                                result = queryResultSixth;
                                                typeDirectory = allocatedBuffer;
                                            }
                                            resolvedEntity = entityWeakRefNext - workItemAlt;
                                            workItemExtra = (entityWeakRefNext - workItemAlt) >> 3;
                                            computedMetricAlt = (computedMetricNext - typeDirectory.entityFlags) + -1.0;
                                            if ((resolvedEntity >> 3) >= 2) {
                                                computedMetricAlt = computedMetricAlt / workItemExtra;
                                            }
                                            computedMetric = ((Memory.readInt64((zombie + 128) + 8) - Memory.readInt64(zombie, 128)) >> 3) * 3353953467947191203;
                                            entityWeakRef = Memory.readInt64((zombie + 128) + 8);
                                            workItemNext = Memory.readInt64(zombie, 128);
                                            typeDirectory = zombie + 128;
                                            if ((workItemExtra - computedMetric) > 0) {
                                                queryResult = PlantMagnifyingGrass.processMagnifyingGrassStepVariant9(typeDirectory);
                                                result = queryResult;
                                            } else if ((workItemSixth & 2) == 0) {
                                                typeDirectoryNext = workItemNext + (workItemExtra * 88);
                                                if (typeDirectoryNext != entityWeakRef) {
                                                    do {
                                                        WeakRef.clear(entityWeakRef - 80);
                                                        queryResultNext = WeakRef.clear(entityWeakRef - 88);
                                                        result = queryResultNext;
                                                        entityWeakRef = entityWeakRef - 88;
                                                    } while (typeDirectoryNext != entityWeakRef);
                                                }
                                                Memory.writeInt64(zombie, 136, typeDirectoryNext);
                                            }
                                            if (resolvedEntity != 0) {
                                                workItemAux = workItemAlt;
                                                workItemExtra = 0;
                                                workItemFifth = 0;
                                                computedMetricNext = 0.5;
                                                do {
                                                    typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                                                    if (typeDirectoryNext == 0) {
                                                        allocatedBufferNext = Memory.allocate(104);
                                                        Memory.fill(allocatedBufferNext, 0, 104);
                                                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                                                        Memory.writeInt64(allocatedBufferNext, localData);
                                                        typeDirectoryNext = allocatedBufferNext;
                                                    }
                                                    workItem = typeDirectoryNext;
                                                    typeDirectoryNext = queryResultSeventh;
                                                    computedMetricAux = Memory.readFloat32(workItem, 36);
                                                    resolvedEntity = WeakRef.resolve(workItemAux);
                                                    timeMgr = queryResultEighth;
                                                    resolvedEntityNext = WeakRef.resolve(workItemAux);
                                                    StringUtils.copy(localDataAux, (Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary) + (Memory.readInt32(timeMgr, 184) << 4)));
                                                    timeMgr = TimeManager.getInstance();
                                                    queryResultAlt = PlantMagnifyingGrass.getMagnifyingGrassProps(localDataAlt);
                                                    computedMetricFifth = PlantMagnifyingGrass.processMagnifyingGrassStepFourth((resolvedEntity + workItemFifth), typeDirectoryNext, resolvedEntityNext, localDataAux, queryResultAlt, timeMgr.curTime, (((computedMetricAlt * workItemExtra) + computedMetricAux) + computedMetricNext), computedMetricExtra);
                                                    result = computedMetricFifth;
                                                    workItemAux = workItemAux + 8;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 88;
                                                } while (localDataNext > workItemExtra);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                            break;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                            break;
                        }
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                if (workItemAlt != 0) {
                                    if (entityWeakRefNext != workItemAlt) {
                                        do {
                                            WeakRef.clear(entityWeakRefNext - 8);
                                            entityWeakRefNext = entityWeakRefNext - 8;
                                        } while (workItemAlt != entityWeakRefNext);
                                    }
                                    queryResultAux = Memory.release(workItemAlt);
                                    result = queryResultAux;
                                }
                            }
                            if (!skipSectionSecond) {
                                return result;
                            }
                        }
                        if (!skipSectionSecond) {
                            queryResultNinth = NativeRuntime.StaticInitGuard.acquire(PlantMagnifyingGrass.staticDescriptorPrimary);
                        }
                        shouldJumpStep13 = false;
                        if (!skipSectionSecond) {
                            if (queryResultNinth == 0) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            enterBranchStep15 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                        break;
                    }
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant776(PlantMagnifyingGrass.staticDescriptorFourth, 2);
                    }
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant776((PlantMagnifyingGrass.staticDescriptorFourth + 16), 4);
                    }
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant776((PlantMagnifyingGrass.staticDescriptorFourth + 32), 5);
                    }
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant776((PlantMagnifyingGrass.staticDescriptorFourth + 48), 6);
                    }
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant776((PlantMagnifyingGrass.staticDescriptorFourth + 64), 7);
                    }
                    if (!skipSectionSecond) {
                        NativeRuntime.StaticInitGuard.release(PlantMagnifyingGrass.staticDescriptorPrimary);
                    }
                    if (!skipSectionSecond) {
                        workItemAlt = PlantMagnifyingGrass.staticDescriptorFourth;
                    }
                    shouldJumpStep14 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep14 = true;
                    }
                    if (shouldJumpStep14) {
                        enterBranchStep16 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                    break;
                }
                skipSectionSecond = false;
                queryResultTenth = NativeRuntime.StaticInitGuard.acquire(PlantMagnifyingGrass.staticDescriptorSecondary);
                if (queryResultTenth == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep24) {
                shouldJumpStep25 = true;
                break;
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
                break;
            }
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary, 0);
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8, 0);
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 16, 0);
            allocatedBufferAlt = Memory.allocate(80);
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary, allocatedBufferAlt);
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8, allocatedBufferAlt);
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 16, (allocatedBufferAlt + 80));
            StringUtils.copy(allocatedBufferAlt, PlantMagnifyingGrass.staticDescriptorFourth);
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8, (Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16));
            StringUtils.copy((Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16), (PlantMagnifyingGrass.staticDescriptorFourth + 16));
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8, (Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16));
            StringUtils.copy((Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16), (PlantMagnifyingGrass.staticDescriptorFourth + 32));
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8, (Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16));
            StringUtils.copy((Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16), (PlantMagnifyingGrass.staticDescriptorFourth + 48));
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8, (Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16));
            StringUtils.copy((Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16), (PlantMagnifyingGrass.staticDescriptorFourth + 64));
            Memory.writeInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8, (Memory.readInt64(PlantMagnifyingGrass.staticDescriptorTertiary + 8) + 16));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantMagnifyingGrass.staticDescriptorFifth, PlantMagnifyingGrass.staticDescriptorTertiary, PlantMagnifyingGrass.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantMagnifyingGrass.staticDescriptorSecondary);
            workItemAlt = PlantMagnifyingGrass.staticDescriptorTertiary;
            entityWeakRefNext = PlantMagnifyingGrass.staticDescriptorFourth;
            enterBranchFifth = true; continue;
            break;
        }
    }

    static getMagnifyingGrassProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            rtClass = PlantMagnifyingGrass.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processMagnifyingGrassStepTertiary(zombie, target) {
        let queryResultAlt = 0, computedMetric = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        entityWeakRef = zombie;
        workItem = Memory.readInt64(PlantMagnifyingGrass.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(workItemNext, 3360);
        }
        let queryResult = PlantMagnifyingGrass.getMagnifyingGrassProps(zombie);
        let queryResultNext = PlantMiniPeashooter.processMiniPeashooterStepSecondary(workItem, (queryResult + 520), computedMetric);
        result = queryResultNext;
        workItemNext = Memory.readInt64(target);
        stepGuard: {
            if (workItemNext != 0) {
                entityWeakRef = Memory.readInt64(target, 8);
                workItem = target + 8;
                if (entityWeakRef == workItemNext) break stepGuard;
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = Memory.readInt64(target);
                Memory.writeInt64(target, 8, workItemNext);
                queryResultAlt = Memory.release(result);
                Memory.writeInt64(target, 0);
                Memory.writeInt64(target, 8, 0);
                Memory.writeInt64(target, 16, 0);
                result = queryResultAlt;
                Memory.writeInt64(target, localData);
                Memory.writeInt64(workItem, localDataAlt);
                Memory.writeInt64(target, 16, localDataNext);
                return result;
            }
            workItem = target + 8;
            Memory.writeInt64(target, localData);
            Memory.writeInt64(workItem, localDataAlt);
            Memory.writeInt64(target, 16, localDataNext);
            return result;
        }
        result = workItemNext;
        Memory.writeInt64(target, 8, workItemNext);
        queryResultAlt = Memory.release(result);
        Memory.writeInt64(target, 0);
        Memory.writeInt64(target, 8, 0);
        Memory.writeInt64(target, 16, 0);
        result = queryResultAlt;
        Memory.writeInt64(target, localData);
        Memory.writeInt64(workItem, localDataAlt);
        Memory.writeInt64(target, 16, localDataNext);
        return result;
    }

    static processMagnifyingGrassStepFourth(zombie, target, context, options, duration, targetX, targetY) {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (context + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(options));
        let targetXNext = simd_pack_f32x2((target.positionX + Memory.readFloat32(workItem, 544)), (target.positionY + Memory.readFloat32(workItem, 548)));
        Memory.writeFloat32(zombie, 32, (target.positionX + Memory.readFloat32(workItem, 544)));
        Memory.writeFloat32(zombie, 36, (target.positionY + Memory.readFloat32(workItem, 548)));
        Memory.writeFloat32(zombie, 40, (target.positionZ + Memory.readFloat32(workItem, 552)));
        let vl0_14_y = context.positionY + Memory.readFloat32((workItem + 556) + 4);
        Memory.writeFloat32(zombie, 44, (context.positionX + Memory.readFloat32(workItem, 556)));
        Memory.writeFloat32(zombie, 48, vl0_14_y);
        Memory.writeFloat32(zombie, 52, (context.positionZ + Memory.readFloat32(workItem, 564)));
        Memory.writeFloat32(zombie, 56, duration);
        Memory.writeFloat32(zombie, 60, (Memory.readFloat32(workItem, 584) + duration));
        Memory.writeUint8(zombie, 80, 0);
        Memory.writeFloat32(zombie, 64, (targetX - Memory.readFloat32(workItem, 588)));
        Memory.writeFloat32(zombie, 68, targetX);
        Memory.writeFloat32(zombie, 72, (targetX - Memory.readFloat32(workItem, 588)));
        Memory.writeFloat32(zombie, 76, ((targetX - Memory.readFloat32(workItem, 588)) + targetY));
        return queryResult;
    }

    processUISunBank(target) {
        let isMatch = 0, queryResultNext = 0, computedMetricNinth = 0, queryResultAlt = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, queryResultAux = 0, isMatchNext = 0;
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, isMatchAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0, elapsedDurationNext = 0.0, computedMetricEighth = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Engine.executeHelperVariant799(target);
        let queryResult = this.getMagnifyingGrassProps();
        workItem = this;
        resolvedEntity = queryResult;
        timeMgr = TimeManager.getInstance();
        computedMetric = this.sunSuckStartTime;
        if (computedMetric < Number.MAX_VALUE) {
            computedMetricAux = (timeMgr.curTime - computedMetric) / Memory.readFloat32(resolvedEntity, 456);
            computedMetricExtra = 1.0;
            if (computedMetricAux < computedMetricExtra) {
                PlantMagnifyingGrass.processMagnifyingGrassStep("UISunBank", entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                computedMetric = 0.0;
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    resolvedEntity.getProjectileTypeOverride(localDataAlt);
                    computedMetricSixth = simd_sub_2s(Memory.readFloat64(localDataAlt), Memory.readFloat64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1080));
                    computedMetricSixth = simd_scvtf_2s(computedMetricSixth);
                }
                Memory.writeBlock128(localData, computedMetricSixth);
                queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(this.plant + 24));
                computedMetricNinth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(this.plant + 28) + -30.0), -30.0);
                elapsedDuration = queryResultNext;
                computedMetricSeventh = computedMetricNinth;
                computedMetricFifth = 0.0;
                if (computedMetricAux > computedMetricFifth) {
                    elapsedDurationAlt = computedMetricEighth;
                    if (computedMetricAux < computedMetricExtra) {
                        queryResultAlt = DamageInfo.setDamageFlags(2, elapsedDurationNext);
                        computedMetricFifth = queryResultAlt + 0.0;
                    }
                }
                Memory.writeInt64(target, 16, 0);
                Memory.writeUint8(target, 84, 1);
                Engine.executeHelperVariant776(localDataSixth, 1);
                Engine.executeHelperVariant776(localDataAlt, 3);
                computedMetricTenth = (computedMetricFifth * (localDataAlt - localDataSixth)) + localDataSixth;
                computedMetricSlot11 = (computedMetricFifth * (localDataAux - localDataSeventh)) + localDataSeventh;
                computedMetricSlot12 = (computedMetricFifth * (localDataExtra - localDataNinth)) + localDataNinth;
                computedMetricSlot13 = (computedMetricFifth * (localDataFifth - localDataTenth)) + localDataTenth;
                Engine.executeHelperVariant775(localDataNext, computedMetricTenth, computedMetricSlot11, computedMetricSlot12, computedMetricSlot13, computedMetricTenth, computedMetricSlot11, computedMetricSlot12, computedMetricSlot13);
                Memory.writeBlock128(target + 56, Memory.readBlock128(localDataNext));
                queryResultAux = ObjectIdManager.getInstance();
                RtObjectIdMgr.getInstance(PlantMagnifyingGrass.staticDescriptorPrimary, entityWeakRefNext);
                ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRefAlt);
                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                workItem = queryResultAux;
                stepGuard: {
                    if ((isMatchNext & 1) == 0) {
                        queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
                        result = queryResultFifth;
                        if (result != 0) {
                            queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                            workItem = queryResultSixth;
                            break stepGuard;
                        }
                    }
                    workItem = 0;
                }
                WeakRef.clear(entityWeakRefAlt);
                if (workItem != 0) {
                    queryResultSeventh = Engine.executeHelperVariant765();
                    isMatchAlt = workItem.isInstanceOf(queryResultSeventh);
                    workItem = ((isMatchAlt & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext, (computedMetricNext * computedMetricFifth), (computedMetricAlt * computedMetricFifth), ((computedMetricExtra - computedMetricFifth) * Memory.readFloat32(localDataEighth)), ((computedMetricExtra - computedMetricFifth) * Memory.readFloat32(localData)));
                Engine.executeHelperVariant802(target, workItem, ((computedMetricNext * computedMetricFifth) + ((computedMetricExtra - computedMetricFifth) * Memory.readFloat32(localData))), ((computedMetricAlt * computedMetricFifth) + ((computedMetricExtra - computedMetricFifth) * Memory.readFloat32(localDataEighth))));
                WeakRef.clear(entityWeakRef);
            }
        }
        let queryResultEighth = Engine.executeHelperVariant800(target);
        return queryResultEighth;
    }

    processMagnifyingGrassStepFifth() {
        let queryResultFifth = 0, isMatchAux = 0, rtClassAux = 0, isMatchExtra = 0, queryResultSixth = 0, workItemExtra = 0, workItemFifth = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, workItemSixth = 0;
        let workItemSeventh = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0, workItemNext = 0;
        let result = 0, computedMetricNext = 0, workItemAlt = 0, computedMetricAlt = 0, computedMetricAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, resolvedEntityAlt = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0;
        let computedMetricSlot14 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataNext = Memory.readInt32(this.plant + 188);
        Memory.writeFloat64(localDataAlt, 2.12199579097e-313);
        localData = 0;
        localDataSeventh = 0;
        Board.queryEntitiesInGridRect(computedMetric, 6, localDataNext);
        let queryResultExtra = this.getMagnifyingGrassProps();
        result = queryResultExtra;
        computedMetricNext = localData;
        resolvedEntityNext = this;
        computedMetricSixth = Memory.readFloat32(this.plant + 28);
        computedMetricSeventh = Memory.readFloat32(this.plant + 24);
        computedMetricEighth = Memory.readFloat32(this.plant + 32);
        if (localDataSeventh == computedMetricNext) {
            resolvedEntity = 0;
            result = localData;
            if (result != 0) {
                localDataSeventh = result;
                Memory.release(result);
            }
            return resolvedEntity;
        }
        resolvedEntity = 0;
        resolvedEntityAlt = 0;
        computedMetricEighth = computedMetricSixth - computedMetricEighth;
        computedMetricTenth = Memory.readFloat32(result, 512) * Memory.readFloat32(result, 512);
        computedMetricSlot11 = (Memory.readFloat32(result, 508) * 3.1415927) / 180.0;
        computedMetricSlot12 = 0.0;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep10 = false;
        while (true) {
            do {
                skipSectionStep11 = Boolean(enterBranchStep10);
                if (!skipSectionStep11) {
                    workItemAux = Memory.readInt64(computedMetricNext + (resolvedEntityAlt << 3));
                }
                if (!skipSectionStep11) {
                    shouldJumpThird = false;
                }
                if (!skipSectionStep11) {
                    shouldJumpEighth = false;
                }
                if (!skipSectionStep11) {
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        if (workItemAux != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            shouldJumpFirst = false;
                            shouldJumpSixth = false;
                            enterBranchStep15 = false;
                            while (true) {
                                if (enterBranchStep15 || ((isMatch & 1) != 0)) {
                                    if (!enterBranchStep15) {
                                        queryResultFifth = Engine.executeHelperVariant398(workItemAux, 2053, this.plant);
                                        if ((queryResultFifth & 1) != 0) break stepGuard;
                                    }
                                    enterBranchStep15 = false;
                                    if (((Memory.readUint8(workItemAux, 104)) & BitUtils.bitMask(2)) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        workItemAux.getProjectileTypeOverride(localDataAux);
                                        Memory.writeInt32(workItemAux, 88, localDataAux);
                                        Memory.writeInt32(workItemAux, 92, localDataExtra);
                                        Memory.writeInt32(workItemAux, 104, ((Memory.readInt32(workItemAux, 104)) | 4));
                                        Memory.writeInt32(workItemAux, 96, localDataFifth);
                                        Memory.writeInt32(workItemAux, 100, localDataSixth);
                                        computedMetricNext = localDataAux;
                                        workItemAlt = localDataExtra;
                                        computedMetricAlt = localDataFifth;
                                        computedMetricAux = localDataSixth;
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                shouldJumpStep14 = false;
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    shouldJumpStep13 = false;
                                    if (!shouldJumpSecond) {
                                        rtClassNext = GridItem.getStaticClass();
                                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                                        shouldJumpStep12 = false;
                                        if ((isMatchNext & 1) != 0) {
                                            queryResult = workItemAux.playSleepOrDisableAnim();
                                            if ((queryResult & 1) != 0) {
                                                shouldJumpStep12 = true;
                                            }
                                        }
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                }
                                if (shouldJumpStep14) {
                                    enterBranchStep15 = true;
                                    continue;
                                }
                                break;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                        break;
                    }
                }
                if (!skipSectionStep11) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                        break;
                    }
                }
                skipSectionStep11 = false;
                enterBranchStep10 = false;
                computedMetricNext = localData;
                resolvedEntityAlt = resolvedEntityAlt + 1;
            } while (((localDataSeventh - computedMetricNext) >> 3) > resolvedEntityAlt);
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    if (resolvedEntity == 0) {
                        result = localData;
                        if (result != 0) {
                            localDataSeventh = result;
                            Memory.release(result);
                        }
                        return resolvedEntity;
                    }
                }
                if (!skipSectionFifth) {
                    isMatchAux = WeakRef.isValid(this.previousBeamTarget);
                }
                if (!skipSectionFifth) {
                    workItemAux = this.previousBeamTarget;
                }
                if (!skipSectionFifth) {
                    if ((isMatchAux & 1) == 0) {
                        result = localData;
                        if (result != 0) {
                            localDataSeventh = result;
                            Memory.release(result);
                        }
                        return resolvedEntity;
                    }
                }
                if (!skipSectionFifth) {
                    resolvedEntityAlt = WeakRef.resolve(workItemAux);
                }
                if (!skipSectionFifth) {
                    if (resolvedEntityAlt == 0) {
                        result = localData;
                        if (result != 0) {
                            localDataSeventh = result;
                            Memory.release(result);
                        }
                        return resolvedEntity;
                    }
                }
                if (!skipSectionFifth) {
                    rtClassAux = Zombie.getStaticClass();
                }
                if (!skipSectionFifth) {
                    isMatchExtra = resolvedEntityAlt.isInstanceOf(rtClassAux);
                }
                if (!skipSectionFifth) {
                    if ((isMatchExtra & 1) != 0) {
                        queryResultSixth = Engine.executeHelperVariant398(resolvedEntityAlt, 2053, this.plant);
                        if ((queryResultSixth & 1) != 0) {
                            result = localData;
                            if (result != 0) {
                                localDataSeventh = result;
                                Memory.release(result);
                            }
                            return resolvedEntity;
                        }
                    } else {
                        rtClassAlt = GridItem.getStaticClass();
                        isMatchAlt = resolvedEntityAlt.isInstanceOf(rtClassAlt);
                        if ((isMatchAlt & 1) == 0) {
                            result = localData;
                            if (result != 0) {
                                localDataSeventh = result;
                                Memory.release(result);
                            }
                            return resolvedEntity;
                        }
                        queryResultNext = resolvedEntityAlt.playSleepOrDisableAnim();
                        if ((queryResultNext & 1) == 0) {
                            result = localData;
                            if (result != 0) {
                                localDataSeventh = result;
                                Memory.release(result);
                            }
                            return resolvedEntity;
                        }
                    }
                }
                if (!skipSectionFifth) {
                    resolvedEntityNext = WeakRef.resolve(workItemAux);
                }
                if (!skipSectionFifth) {
                    if (((Memory.readUint8(resolvedEntityNext, 104)) & BitUtils.bitMask(2)) == 0) {
                        resolvedEntityNext.getProjectileTypeOverride(localDataAux);
                        Memory.writeInt32(resolvedEntityNext, 88, localDataAux);
                        Memory.writeInt32(resolvedEntityNext, 92, localDataExtra);
                        Memory.writeInt32(resolvedEntityNext, 104, ((Memory.readInt32(resolvedEntityNext, 104)) | 4));
                        Memory.writeInt32(resolvedEntityNext, 96, localDataFifth);
                        Memory.writeInt32(resolvedEntityNext, 100, localDataSixth);
                        computedMetricNext = localDataAux;
                        workItemAlt = localDataExtra;
                        computedMetricAlt = localDataFifth;
                        computedMetricAux = localDataSixth;
                    } else {
                        computedMetricNext = resolvedEntityNext.renderScale;
                        workItemAlt = Memory.readInt32(resolvedEntityNext, 92);
                        computedMetricAlt = resolvedEntityNext.facingDirection;
                        computedMetricAux = resolvedEntityNext.teamFlags;
                    }
                }
                if (!skipSectionFifth) {
                    workItemExtra = (computedMetricNext) + ((((computedMetricAlt) >= 0) ? (computedMetricAlt) : ((computedMetricAlt) + 1)) >> 1);
                }
                if (!skipSectionFifth) {
                    workItemFifth = (workItemAlt) + ((((computedMetricAux) >= 0) ? (computedMetricAux) : ((computedMetricAux) + 1)) >> 1);
                }
                if (!skipSectionFifth) {
                    computedMetricSlot15 = (workItemFifth - computedMetricEighth) * (workItemFifth - computedMetricEighth);
                }
                if (!skipSectionFifth) {
                    computedMetricSlot16 = computedMetricSlot15 + ((workItemExtra - computedMetricSeventh) * (workItemExtra - computedMetricSeventh));
                }
                if (!skipSectionFifth) {
                }
                if (!skipSectionFifth) {
                    if (Math.abs(computedMetricSlot16 - computedMetricNinth) <= 15.0) {
                        result = localData;
                        if (result != 0) {
                            localDataSeventh = result;
                            Memory.release(result);
                        }
                        return resolvedEntity;
                    }
                }
                if (!skipSectionFifth) {
                    resolvedEntity = WeakRef.resolve(workItemAux);
                }
                if (!skipSectionFifth) {
                    result = localData;
                }
                if (!skipSectionFifth) {
                    if (result != 0) {
                        localDataSeventh = result;
                        Memory.release(result);
                        return resolvedEntity;
                    }
                }
                if (!skipSectionFifth) {
                    return resolvedEntity;
                }
            }
            if (!skipSectionFifth) {
                computedMetricNext = workItemAux.renderScale;
            }
            if (!skipSectionFifth) {
                workItemAlt = Memory.readInt32(workItemAux, 92);
            }
            if (!skipSectionFifth) {
                computedMetricAlt = workItemAux.facingDirection;
            }
            if (!skipSectionFifth) {
                computedMetricAux = workItemAux.teamFlags;
            }
            skipSectionFifth = false;
            workItemSixth = (computedMetricNext) + ((((computedMetricAlt) >= 0) ? (computedMetricAlt) : ((computedMetricAlt) + 1)) >> 1);
            workItemSeventh = (workItemAlt) + ((((computedMetricAux) >= 0) ? (computedMetricAux) : ((computedMetricAux) + 1)) >> 1);
            computedMetricSlot17 = (workItemSeventh - computedMetricEighth) * (workItemSeventh - computedMetricEighth);
            computedMetricSlot18 = computedMetricSlot17 + ((workItemSixth - computedMetricSeventh) * (workItemSixth - computedMetricSeventh));
            computedMetricExtra = workItemSeventh - computedMetricEighth;
            computedMetricFifth = workItemSixth - computedMetricSeventh;
            computedMetricSixth = computedMetricSlot18;
            if (computedMetricSixth <= computedMetricTenth) {
                workItem = computedMetricExtra;
                computedMetricExtra = Math.sqrt(computedMetricSixth);
                computedMetricSlot13 = computedMetricFifth + (workItem * computedMetricSlot12);
                if (StreamRuntime.flushOverflow(computedMetricExtra, computedMetricExtra)) {
                    queryResultAlt = Math.sqrt(computedMetricSlot14);
                    computedMetricExtra = queryResultAlt;
                }
                queryResultAux = Math.acos(computedMetricSlot13 / computedMetricExtra);
                if (queryResultAux <= computedMetricSlot11) {
                    workItemNext = computedMetricNinth;
                    computedMetricNinth = (((resolvedEntity == 0) | (computedMetricSixth < computedMetricNinth)) != 0) ? computedMetricSixth : computedMetricNinth;
                    resolvedEntity = (((resolvedEntity == 0) | (computedMetricSixth < workItemNext)) != 0) ? workItemAux : resolvedEntity;
                }
            }
            enterBranchStep10 = true; continue;
            break;
        }
    }

    processMagnifyingGrassStepSixth(target) {
        let queryResultAlt = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.getMagnifyingGrassProps();
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
        Memory.writeFloat32(localData, (queryResultNext * this.beamCurrentPositionBoardSpaceX));
        Memory.writeFloat32(localDataNext, (queryResultNext * this.beamCurrentPositionBoardSpaceY));
        computedMetricFifth = simd_scvtf_2s(Memory.readFloat64(queryResult, 500));
        let computedMetricSixth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, (queryResultNext * this.beamCurrentPositionBoardSpaceX), Memory.readFloat32(target), Memory.readFloat32(target, 4));
        let computedMetricSeventh = ((queryResultNext * this.beamCurrentPositionBoardSpaceY) - Memory.readFloat32(target, 4)) * ((queryResultNext * this.beamCurrentPositionBoardSpaceY) - Memory.readFloat32(target, 4));
        let computedMetricEighth = (((queryResultNext * this.beamCurrentPositionBoardSpaceX) - Memory.readFloat32(target)) * ((queryResultNext * this.beamCurrentPositionBoardSpaceX) - Memory.readFloat32(target))) + computedMetricSeventh;
        Memory.writeFloat32(localDataAlt, (simd_lane_f32(computedMetricFifth, 0) * computedMetricSixth));
        Memory.writeFloat32(localDataAux, (simd_lane_f32(computedMetricFifth, 1) * computedMetricSixth));
        workItem = this;
        computedMetric = Math.sqrt(computedMetricEighth);
        computedMetricNext = computedMetricEighth;
        computedMetricAlt = (queryResultNext * this.beamCurrentPositionBoardSpaceX) - Memory.readFloat32(target);
        computedMetricAux = (queryResultNext * this.beamCurrentPositionBoardSpaceY) - Memory.readFloat32(target, 4);
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResultAlt = Math.sqrt(computedMetricExtra);
            computedMetric = queryResultAlt;
        }
        if (computedMetric != 0.0) {
            computedMetricAlt = computedMetricAlt / computedMetric;
            computedMetricAux = computedMetricAux / computedMetric;
        }
        let queryResultAux = Math.acos(elapsedDuration);
        computedMetricAlt = (computedMetricAux < 0.0) ? queryResultAux : (-queryResultAux);
        let queryResultExtra = ObjectIdManager.getInstance(queryResultAux, (-queryResultAux));
        ObjectIdManager.lookupHandle(queryResultExtra, this.beamHitRig, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.beamHitRig;
        resolvedEntity = queryResultExtra;
        if ((isMatch & 1) == 0) {
            queryResultFifth = WeakRef.getTableId(entityWeakRef);
            queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
            result = queryResultSixth;
            if (result != 0) {
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                resolvedEntity = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant368(resolvedEntity, 1);
                PlantMagnifyingGrass.processMagnifyingGrassStepVariant11(localData, localDataAlt, 1, elapsedDuration, 1.0, entityWeakRef);
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultEighth = Engine.executeHelperVariant62(workItem);
                queryResultNinth = Engine.executeHelperVariant294(queryResultEighth, entityWeakRef);
                return queryResultNinth;
            }
        }
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant368(resolvedEntity, 1);
        PlantMagnifyingGrass.processMagnifyingGrassStepVariant11(localData, localDataAlt, 1, elapsedDuration, 1.0, entityWeakRef);
        resolvedEntity = WeakRef.resolve(workItem);
        queryResultEighth = Engine.executeHelperVariant62(workItem);
        queryResultNinth = Engine.executeHelperVariant294(queryResultEighth, entityWeakRef);
        return queryResultNinth;
    }

    processMagnifyingGrassStepSeventh(target, context) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = this.getMagnifyingGrassProps();
        workItemNext = this;
        workItemAlt = context;
        workItemAux = queryResult;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32(queryResult, 460);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        localDataTenth = this.plant;
        Memory.writeFloat32(localData, (computedMetric * typeDirectory.gridCol));
        localDataNext = 6144;
        Memory.fill((localDataTenth + 24), 0, 100, localDataTenth);
        target.onAttackAnimationComplete(localDataTenth);
        typeDirectory = Memory.readInt64((Memory.readInt64(target)) + 280);
        if (typeDirectory != 0) {
            workItem = localDataNinth;
            if (workItem != typeDirectory) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (typeDirectory != workItem);
                result = localDataEighth;
            } else {
                result = typeDirectory;
            }
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            localDataSeventh = result;
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            localDataFifth = result;
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        if (((workItemAlt) & 1) != 0) {
            localDataNext = 6144;
            localDataTenth = this.plant;
            localData = Memory.readInt32(workItemAux, 592);
            Memory.fill((localDataTenth + 24), 0, 100, localDataTenth);
            target.onAttackAnimationComplete(localDataTenth);
            if (target != 0) {
                workItem = localDataNinth;
                if (workItem != target) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (target != workItem);
                    result = localDataEighth;
                } else {
                    result = target;
                }
                Memory.release(result);
            }
            result = localDataSixth;
            if (result != 0) {
                localDataSeventh = result;
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                localDataFifth = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static playMagGrassNitroRechargeSound(zombie) {
        let result = 0, audioMgr = 0;
        result = zombie;
        if ((Memory.readUint8(result, 80)) != 0) {
            return result;
        }
        Memory.writeUint8(result, 80, 1);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, "Play_Plant_MagGrass_Nitro_Recharge", 0);
    }

    static processMagnifyingGrassStepEighth(zombie, target) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, workItemAux = 0;
        let entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, entityWeakRefSlot12 = 0, entityWeakRefSlot13 = 0, entityWeakRefSlot14 = 0, entityWeakRefSlot15 = 0, entityWeakRefSlot16 = 0, entityWeakRefSlot17 = 0, entityWeakRefSlot18 = 0, entityWeakRefSlot19 = 0, entityWeakRefSlot20 = 0, entityWeakRefSlot21 = 0, entityWeakRefSlot22 = 0, entityWeakRefSlot23 = 0, entityWeakRefSlot24 = 0, entityWeakRefSlot25 = 0, entityWeakRefSlot26 = 0, entityWeakRefSlot27 = 0, entityWeakRefSlot28 = 0, entityWeakRefSlot29 = 0, entityWeakRefSlot30 = 0;
        result = zombie;
        workItemAlt = target;
        entityWeakRefAlt = zombie;
        entityWeakRefFifth = 7993;
        do {
            entityWeakRef = entityWeakRefAlt;
            entityWeakRefNext = workItemAlt - 8;
            workItemAux = workItemAlt - 16;
            shouldJumpStep50 = false;
            do {
                workItem = (workItemAlt - entityWeakRef) >> 3;
                workItemNext = workItemAlt - entityWeakRef;
                shouldJumpStep9 = false;
                shouldJumpStep15 = false;
                shouldJumpStep40 = false;
                shouldJumpStep49 = false;
                stepGuard: {
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    shouldJumpStep14 = false;
                    shouldJumpStep39 = false;
                    shouldJumpStep43 = false;
                    stepGuardSecond: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep13 = false;
                        shouldJumpStep38 = false;
                        shouldJumpStep42 = false;
                        if (workItem > 5) {
                            if (workItemNext <= 55) break stepGuard;
                            entityWeakRefAlt = entityWeakRef + ((((workItem >= 0) ? workItem : (workItem + 1)) << 2) & 18446744073709551608);
                            if (workItemNext >= entityWeakRefFifth) {
                                queryResultEighth = Engine.executeHelperVariant460(entityWeakRef, (entityWeakRef + ((((workItem < 0) ? (workItem + 3) : workItem) << 1) & 18446744073709551608)), entityWeakRefAlt, (entityWeakRefAlt + ((((workItem < 0) ? (workItem + 3) : workItem) << 1) & 18446744073709551608)), entityWeakRefNext);
                                result = queryResultEighth;
                            } else {
                                queryResultNinth = Engine.executeHelperVariant458(entityWeakRef, entityWeakRefAlt, entityWeakRefNext);
                                result = queryResultNinth;
                            }
                            WeakRef.initEmpty(entityWeakRefSlot23);
                            WeakRef.copyAssign(entityWeakRefSlot23, entityWeakRef);
                            WeakRef.initEmpty(entityWeakRefSlot22);
                            WeakRef.copyAssign(entityWeakRefSlot22, entityWeakRefAlt);
                            queryResultTenth = Engine.executeHelperVariant457(entityWeakRefSlot23, entityWeakRefSlot22);
                            WeakRef.clear(entityWeakRefSlot22);
                            WeakRef.clear(entityWeakRefSlot23);
                            entityWeakRefAux = result;
                            shouldJumpSixth = false;
                            shouldJumpStep12 = false;
                            enterBranchStep31 = false;
                            shouldJumpStep37 = false;
                            while (true) {
                                shouldJumpStep36 = false;
                                if (enterBranchStep31 || ((queryResultTenth & 1) != 0)) {
                                    if (!enterBranchStep31) {
                                        entityWeakRefFifth = entityWeakRefNext;
                                    }
                                    enterBranchStep31 = false;
                                    entityWeakRefExtra = entityWeakRef + 8;
                                    shouldJumpFifth = false;
                                    shouldJumpStep11 = false;
                                    enterBranchStep26 = false;
                                    shouldJumpStep35 = false;
                                    while (true) {
                                        shouldJumpStep34 = false;
                                        if (enterBranchStep26 || (entityWeakRefExtra >= entityWeakRefFifth)) {
                                            enterBranchStep26 = false;
                                            entityWeakRefFifth = 7993;
                                            if (entityWeakRefExtra != entityWeakRefAlt) {
                                                WeakRef.initEmpty(entityWeakRefSeventh);
                                                WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefAlt);
                                                WeakRef.initEmpty(entityWeakRefSixth);
                                                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefExtra);
                                                queryResultSlot11 = Engine.executeHelperVariant457(entityWeakRefSeventh, entityWeakRefSixth);
                                                WeakRef.clear(entityWeakRefSixth);
                                                WeakRef.clear(entityWeakRefSeventh);
                                                if ((queryResultSlot11 & 1) != 0) {
                                                    WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefExtra);
                                                    WeakRef.assign(entityWeakRefExtra, entityWeakRefAlt);
                                                    WeakRef.assign(entityWeakRefAlt, entityWeakRefSlot30);
                                                    WeakRef.clear(entityWeakRefSlot30);
                                                    entityWeakRefAux = (entityWeakRefAux) + 1;
                                                }
                                                entityWeakRefFifth = 7993;
                                            }
                                            shouldJumpFourth = false;
                                            if ((entityWeakRefAux) == 0) {
                                                queryResultSlot12 = Engine.executeHelperVariant461(entityWeakRef, entityWeakRefExtra);
                                                queryResultSlot13 = Engine.executeHelperVariant461((entityWeakRefExtra + 8), workItemAlt);
                                                result = queryResultSlot13;
                                                entityWeakRefAlt = entityWeakRefExtra + 8;
                                                entityWeakRefAux = queryResultSlot12;
                                                if ((result & 1) != 0) {
                                                    shouldJumpFourth = true;
                                                }
                                                if (!shouldJumpFourth) {
                                                    if (((entityWeakRefAux) & 1) != 0) {
                                                        workItem = 2;
                                                        break stepGuardSecond;
                                                    }
                                                }
                                            }
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                            shouldJumpStep10 = false;
                                            shouldJumpStep33 = false;
                                            if (!shouldJumpFifth) {
                                                shouldJumpStep32 = false;
                                                if ((entityWeakRefExtra - entityWeakRef) < (workItemAlt - entityWeakRefExtra)) {
                                                    queryResultSlot14 = PlantMagnifyingGrass.processMagnifyingGrassStepEighth(entityWeakRef, entityWeakRefExtra);
                                                    result = queryResultSlot14;
                                                    entityWeakRef = entityWeakRefExtra + 8;
                                                    shouldJumpStep32 = true;
                                                }
                                                if (shouldJumpStep32) {
                                                    shouldJumpStep33 = true;
                                                }
                                                if (!shouldJumpStep33) {
                                                    shouldJumpStep10 = true;
                                                }
                                            }
                                            if (shouldJumpStep33) {
                                                shouldJumpStep34 = true;
                                            }
                                            if (!shouldJumpStep34) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep34) {
                                            shouldJumpStep35 = true;
                                            break;
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        shouldJumpStep25 = false;
                                        if (!shouldJumpStep12) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                            shouldJumpStep24 = false;
                                            if (!shouldJumpSixth) {
                                                shouldJumpStep23 = false;
                                                repeatStep22: while (true) {
                                                    WeakRef.initEmpty(entityWeakRefSlot11);
                                                    WeakRef.copyAssign(entityWeakRefSlot11, entityWeakRefExtra);
                                                    WeakRef.initEmpty(entityWeakRefTenth);
                                                    WeakRef.copyAssign(entityWeakRefTenth, entityWeakRefAlt);
                                                    queryResultSlot15 = Engine.executeHelperVariant457(entityWeakRefSlot11, entityWeakRefTenth);
                                                    WeakRef.clear(entityWeakRefTenth);
                                                    WeakRef.clear(entityWeakRefSlot11);
                                                    shouldJumpStep21 = false;
                                                    if ((queryResultSlot15 & 1) != 0) {
                                                        entityWeakRefExtra = entityWeakRefExtra + 8;
                                                        shouldJumpStep21 = true;
                                                    }
                                                    if (shouldJumpStep21) {
                                                        continue repeatStep22;
                                                    }
                                                    do {
                                                        WeakRef.initEmpty(entityWeakRefNinth);
                                                        WeakRef.copyAssign(entityWeakRefNinth, (entityWeakRefFifth - 8));
                                                        WeakRef.initEmpty(entityWeakRefEighth);
                                                        WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefAlt);
                                                        queryResultSlot16 = Engine.executeHelperVariant457(entityWeakRefNinth, entityWeakRefEighth);
                                                        WeakRef.clear(entityWeakRefEighth);
                                                        WeakRef.clear(entityWeakRefNinth);
                                                        entityWeakRefFifth = entityWeakRefFifth - 8;
                                                    } while ((queryResultSlot16 & 1) == 0);
                                                    if (entityWeakRefExtra > entityWeakRefFifth) {
                                                        shouldJumpStep23 = true;
                                                        break;
                                                    }
                                                    WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefExtra);
                                                    WeakRef.assign(entityWeakRefExtra, entityWeakRefFifth);
                                                    WeakRef.assign(entityWeakRefFifth, entityWeakRefSlot30);
                                                    WeakRef.clear(entityWeakRefSlot30);
                                                    entityWeakRefAlt = (entityWeakRefAlt == entityWeakRefExtra) ? entityWeakRefFifth : entityWeakRefAlt;
                                                    entityWeakRefAux = (entityWeakRefAux) + 1;
                                                    entityWeakRefExtra = entityWeakRefExtra + 8;
                                                    continue repeatStep22;
                                                    break;
                                                }
                                                if (shouldJumpStep23) {
                                                    shouldJumpStep24 = true;
                                                }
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
                                    if (shouldJumpStep35) {
                                        shouldJumpStep36 = true;
                                    }
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                    break;
                                }
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                shouldJumpStep30 = false;
                                if (!shouldJumpStep13) {
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep29 = false;
                                    if (!shouldJumpSeventh) {
                                        entityWeakRefFifth = workItemAux;
                                        shouldJumpStep28 = false;
                                        stepGuardThird: {
                                            shouldJumpStep27 = false;
                                            if (entityWeakRef != entityWeakRefFifth) {
                                                do {
                                                    WeakRef.initEmpty(entityWeakRefSlot13);
                                                    WeakRef.copyAssign(entityWeakRefSlot13, entityWeakRefFifth);
                                                    WeakRef.initEmpty(entityWeakRefSlot12);
                                                    WeakRef.copyAssign(entityWeakRefSlot12, entityWeakRefAlt);
                                                    queryResultSlot17 = Engine.executeHelperVariant457(entityWeakRefSlot13, entityWeakRefSlot12);
                                                    WeakRef.clear(entityWeakRefSlot12);
                                                    WeakRef.clear(entityWeakRefSlot13);
                                                    shouldJumpStep20 = false;
                                                    if ((queryResultSlot17 & 1) == 0) {
                                                        entityWeakRefFifth = entityWeakRefFifth - 8;
                                                        if (entityWeakRef != entityWeakRefFifth) {
                                                            shouldJumpStep20 = true;
                                                        }
                                                        if (!shouldJumpStep20) {
                                                            break stepGuardThird;
                                                        }
                                                    }
                                                } while (shouldJumpStep20);
                                                WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRef);
                                                WeakRef.assign(entityWeakRef, entityWeakRefFifth);
                                                WeakRef.assign(entityWeakRefFifth, entityWeakRefSlot30);
                                                WeakRef.clear(entityWeakRefSlot30);
                                                entityWeakRefAux = (entityWeakRefAux) + 1;
                                                shouldJumpStep27 = true;
                                            }
                                            if (shouldJumpStep27) {
                                                shouldJumpStep28 = true;
                                            }
                                        }
                                        if (shouldJumpStep28) {
                                            shouldJumpStep29 = true;
                                        }
                                        if (!shouldJumpStep29) {
                                            WeakRef.initEmpty(entityWeakRefSlot21);
                                            WeakRef.copyAssign(entityWeakRefSlot21, entityWeakRef);
                                            WeakRef.initEmpty(entityWeakRefSlot20);
                                            WeakRef.copyAssign(entityWeakRefSlot20, entityWeakRefNext);
                                            queryResultSlot18 = Engine.executeHelperVariant457(entityWeakRefSlot21, entityWeakRefSlot20);
                                            WeakRef.clear(entityWeakRefSlot20);
                                            queryResult = WeakRef.clear(entityWeakRefSlot21);
                                            result = queryResult;
                                            entityWeakRefAlt = entityWeakRef + 8;
                                            entityWeakRefFifth = 7993;
                                            stepGuardFourth: {
                                                if ((queryResultSlot18 & 1) != 0) {
                                                    if (entityWeakRefAlt != entityWeakRefNext) break stepGuardFourth;
                                                    return result;
                                                }
                                                if (entityWeakRefAlt == entityWeakRefNext) return result;
                                                entityWeakRefAlt = entityWeakRef + 16;
                                                do {
                                                    WeakRef.initEmpty(entityWeakRefSlot19);
                                                    WeakRef.copyAssign(entityWeakRefSlot19, entityWeakRef);
                                                    WeakRef.initEmpty(entityWeakRefSlot18);
                                                    WeakRef.copyAssign(entityWeakRefSlot18, (entityWeakRefAlt - 8));
                                                    queryResultSlot19 = Engine.executeHelperVariant457(entityWeakRefSlot19, entityWeakRefSlot18);
                                                    WeakRef.clear(entityWeakRefSlot18);
                                                    queryResultNext = WeakRef.clear(entityWeakRefSlot19);
                                                    result = queryResultNext;
                                                    entityWeakRefAux = entityWeakRefAlt - 8;
                                                    shouldJumpStep19 = false;
                                                    if ((queryResultSlot19 & 1) == 0) {
                                                        entityWeakRefAlt = entityWeakRefAlt + 8;
                                                        if (workItemAlt != entityWeakRefAlt) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            return result;
                                                        }
                                                    }
                                                } while (shouldJumpStep19);
                                                WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefAux);
                                                WeakRef.assign(entityWeakRefAux, entityWeakRefNext);
                                                WeakRef.assign(entityWeakRefNext, entityWeakRefSlot30);
                                                queryResultAlt = WeakRef.clear(entityWeakRefSlot30);
                                                result = queryResultAlt;
                                                if (entityWeakRefAlt == entityWeakRefNext) {
                                                    return result;
                                                }
                                            }
                                            repeatStep18: while (true) {
                                                WeakRef.initEmpty(entityWeakRefSlot17);
                                                WeakRef.copyAssign(entityWeakRefSlot17, entityWeakRef);
                                                WeakRef.initEmpty(entityWeakRefSlot16);
                                                WeakRef.copyAssign(entityWeakRefSlot16, entityWeakRefAlt);
                                                queryResultSlot20 = Engine.executeHelperVariant457(entityWeakRefSlot17, entityWeakRefSlot16);
                                                WeakRef.clear(entityWeakRefSlot16);
                                                WeakRef.clear(entityWeakRefSlot17);
                                                shouldJumpStep16 = false;
                                                if ((queryResultSlot20 & 1) == 0) {
                                                    entityWeakRefAlt = entityWeakRefAlt + 8;
                                                    shouldJumpStep16 = true;
                                                }
                                                if (shouldJumpStep16) {
                                                    continue repeatStep18;
                                                }
                                                do {
                                                    WeakRef.initEmpty(entityWeakRefSlot15);
                                                    WeakRef.copyAssign(entityWeakRefSlot15, entityWeakRef);
                                                    WeakRef.initEmpty(entityWeakRefSlot14);
                                                    WeakRef.copyAssign(entityWeakRefSlot14, (entityWeakRefNext - 8));
                                                    queryResultSlot21 = Engine.executeHelperVariant457(entityWeakRefSlot15, entityWeakRefSlot14);
                                                    WeakRef.clear(entityWeakRefSlot14);
                                                    queryResultAux = WeakRef.clear(entityWeakRefSlot15);
                                                    result = queryResultAux;
                                                    entityWeakRefNext = entityWeakRefNext - 8;
                                                } while ((queryResultSlot21 & 1) != 0);
                                                shouldJumpStep17 = false;
                                                if (entityWeakRefAlt < entityWeakRefNext) {
                                                    WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefAlt);
                                                    WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
                                                    WeakRef.assign(entityWeakRefNext, entityWeakRefSlot30);
                                                    WeakRef.clear(entityWeakRefSlot30);
                                                    entityWeakRefAlt = entityWeakRefAlt + 8;
                                                    shouldJumpStep17 = true;
                                                }
                                                if (shouldJumpStep17) {
                                                    continue repeatStep18;
                                                }
                                                break;
                                            }
                                            workItem = 4;
                                        }
                                    }
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                }
                                if (shouldJumpStep30) {
                                    enterBranchStep31 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                        } else {
                            computedMetric = Memory.readInt32(PlantMagnifyingGrass.staticDescriptorPrimary + (workItem << 2)) + PlantMagnifyingGrass.staticDescriptorPrimary;
                            if ((computedMetric == 0) || (computedMetric == 1)) return result;
                            if (computedMetric == 2) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpStep41 = false;
                            if (!shouldJumpSecond) {
                                if (computedMetric == 3) {
                                    queryResultSlot22 = Engine.executeHelperVariant458(entityWeakRef, (entityWeakRef + 8), entityWeakRefNext);
                                    return queryResultSlot22;
                                }
                                if (computedMetric == 4) {
                                    queryResultSlot23 = Engine.executeHelperVariant459(entityWeakRef, (entityWeakRef + 8), (entityWeakRef + 16), entityWeakRefNext);
                                    return queryResultSlot23;
                                }
                                return result;
                                queryResultSlot24 = PlantMagnifyingGrass.processMagnifyingGrassStepEighth((entityWeakRefExtra + 8), workItemAlt);
                                result = queryResultSlot24;
                                workItemAlt = entityWeakRefExtra;
                                entityWeakRefAlt = entityWeakRef;
                                shouldJumpStep41 = true;
                            }
                            if (shouldJumpStep41) {
                                shouldJumpStep42 = true;
                            }
                        }
                        if (shouldJumpStep42) {
                            shouldJumpStep43 = true;
                        }
                        if (!shouldJumpStep43) {
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                            if (!shouldJumpStep39) {
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                                if (!shouldJumpStep14) {
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep43) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                        }
                        shouldJumpStep48 = false;
                        if (!shouldJumpStep40) {
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            shouldJumpStep47 = false;
                            if (!shouldJumpStep15) {
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                shouldJumpStep46 = false;
                                if (!shouldJumpStep9) {
                                    shouldJumpStep45 = false;
                                    if (!shouldJumpThird) {
                                        workItem = (workItem) & 7;
                                        shouldJumpStep44 = false;
                                        if (workItem <= 4) {
                                            if (((1 << ((workItem) & 31)) & 21) != 0) {
                                                shouldJumpStep44 = true;
                                            }
                                        }
                                        if (shouldJumpStep44) {
                                            shouldJumpStep45 = true;
                                        }
                                        if (!shouldJumpStep45) {
                                            return result;
                                        }
                                    }
                                    if (shouldJumpStep45) {
                                        shouldJumpStep46 = true;
                                    }
                                    if (!shouldJumpStep46) {
                                        WeakRef.initEmpty(entityWeakRefSlot25);
                                        WeakRef.copyAssign(entityWeakRefSlot25, entityWeakRefNext);
                                        WeakRef.initEmpty(entityWeakRefSlot24);
                                        WeakRef.copyAssign(entityWeakRefSlot24, entityWeakRef);
                                        queryResultSlot25 = Engine.executeHelperVariant457(entityWeakRefSlot25, entityWeakRefSlot24);
                                        WeakRef.clear(entityWeakRefSlot24);
                                        queryResultExtra = WeakRef.clear(entityWeakRefSlot25);
                                        result = queryResultExtra;
                                        if ((queryResultSlot25 & 1) != 0) {
                                            WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRef);
                                            WeakRef.assign(entityWeakRef, entityWeakRefNext);
                                            WeakRef.assign(entityWeakRefNext, entityWeakRefSlot30);
                                            queryResultFifth = WeakRef.clear(entityWeakRefSlot30);
                                            result = queryResultFifth;
                                        }
                                        return result;
                                    }
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                }
                            }
                            if (shouldJumpStep47) {
                                shouldJumpStep48 = true;
                            }
                        }
                        if (shouldJumpStep48) {
                            shouldJumpStep49 = true;
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                    break;
                }
            } while (shouldJumpStep40);
        } while (shouldJumpStep50);
        let queryResultSlot26 = Engine.executeHelperVariant458(entityWeakRef, (entityWeakRef + 8), (entityWeakRef + 16));
        result = queryResultSlot26;
        workItem = entityWeakRef + 24;
        entityWeakRefAlt = entityWeakRef + 16;
        if (workItem != workItemAlt) {
            entityWeakRefAux = 0;
            do {
                WeakRef.initEmpty(entityWeakRefSlot30);
                WeakRef.copyAssign(entityWeakRefSlot30, workItem);
                WeakRef.initEmpty(entityWeakRefSlot29);
                WeakRef.copyAssign(entityWeakRefSlot29, entityWeakRefAlt);
                queryResultSlot27 = Engine.executeHelperVariant457(entityWeakRefSlot30, entityWeakRefSlot29);
                WeakRef.clear(entityWeakRefSlot29);
                queryResultSixth = WeakRef.clear(entityWeakRefSlot30);
                result = queryResultSixth;
                entityWeakRefNext = workItem;
                if ((queryResultSlot27 & 1) != 0) {
                    WeakRef.copyHandle(entityWeakRefSlot28, entityWeakRefNext);
                    workItem = entityWeakRefAux;
                    do {
                        WeakRef.assign(((entityWeakRef + workItem) + 24), ((entityWeakRef + workItem) + 16));
                        entityWeakRefExtra = workItem;
                        shouldJumpFirst = false;
                        if (entityWeakRefExtra != -16) {
                            WeakRef.initEmpty(entityWeakRefSlot27);
                            WeakRef.copyAssign(entityWeakRefSlot27, entityWeakRefSlot28);
                            WeakRef.initEmpty(entityWeakRefSlot26);
                            WeakRef.copyAssign(entityWeakRefSlot26, ((entityWeakRef + entityWeakRefExtra) + 8));
                            queryResultSlot28 = Engine.executeHelperVariant457(entityWeakRefSlot27, entityWeakRefSlot26);
                            WeakRef.clear(entityWeakRefSlot26);
                            WeakRef.clear(entityWeakRefSlot27);
                            workItem = entityWeakRefExtra - 8;
                            if ((queryResultSlot28 & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    WeakRef.assign(((entityWeakRef + entityWeakRefExtra) + 16), entityWeakRefSlot28);
                    queryResultSeventh = WeakRef.clear(entityWeakRefSlot28);
                    result = queryResultSeventh;
                }
                workItem = entityWeakRefNext + 8;
                entityWeakRefAlt = entityWeakRefNext;
                entityWeakRefAux = entityWeakRefAux + 8;
            } while (workItem != workItemAlt);
        }
        return result;
    }

    static processMagnifyingGrassStepVariant9(zombie, target) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let workItem = 0, allocatedBuffer = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, workItemExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let computedMetricExtra = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 3353953467947191203;
        computedMetric = Memory.readInt64(zombie, 16);
        computedMetricNext = 3353953467947191203;
        workItemAux = zombie;
        entityWeakRef = Memory.readInt64(zombie, 8);
        workItemExtra = target;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            if (computedMetricExtra < workItemExtra) {
                workItem = computedMetricNext;
                computedMetricNext = (((entityWeakRef - Memory.readInt64(zombie)) >> 3) * computedMetricNext) + target;
                workItemAlt = Memory.readInt64(zombie);
                entityWeakRefNext = ((entityWeakRef - Memory.readInt64(zombie)) >> 3) * workItem;
                entityWeakRefAlt = 209622091746699450;
                if (computedMetricNext > entityWeakRefAlt) break stepGuard;
                computedMetric = ((computedMetric - workItemAlt) >> 3) * 3353953467947191203;
                stepGuardSecond: {
                    if (computedMetric <= (104811045873349724)) {
                        entityWeakRefAlt = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                        if (entityWeakRefAlt == 0) {
                            entityWeakRef = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBuffer = Memory.allocate(entityWeakRefAlt * 88);
                    entityWeakRef = allocatedBuffer;
                }
                workItemNext = entityWeakRefNext;
                entityWeakRefNext = entityWeakRef + (entityWeakRefNext * 88);
                computedMetricAlt = entityWeakRef + (workItemNext * 88);
                computedMetricAux = entityWeakRef + (entityWeakRefAlt * 88);
                do {
                    Memory.fill(entityWeakRefNext, 0, 88);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefNext + 8);
                    queryResult = Engine.executeHelperVariant772(entityWeakRefNext + 16);
                    Memory.writeInt64(entityWeakRefNext, 32, 0);
                    Memory.writeInt64(entityWeakRefNext, 40, 0);
                    Memory.writeInt64(entityWeakRefNext, 48, 0);
                    result = queryResult;
                    workItemExtra = workItemExtra - 1;
                    entityWeakRefNext = entityWeakRefNext + 88;
                } while (workItemExtra != 0);
                workItemExtra = Memory.readInt64(zombie, 8);
                entityWeakRefAlt = Memory.readInt64(zombie);
                if (workItemExtra == entityWeakRefAlt) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    do {
                        queryResultAux = Engine.executeHelperVariant462((computedMetricAlt - 88), (workItemExtra - 88));
                        result = queryResultAux;
                        workItemExtra = workItemExtra - 88;
                        computedMetricAlt = computedMetricAlt - 88;
                    } while (entityWeakRefAlt != workItemExtra);
                    entityWeakRef = Memory.readInt64(zombie);
                    entityWeakRefAlt = Memory.readInt64(zombie, 8);
                    shouldJumpFirst = true;
                }
            }
            enterBranchFifth = Boolean(shouldJumpFourth);
            if (!enterBranchFifth) {
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    do {
                        Memory.fill(entityWeakRef, 0, 88);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.initEmpty(entityWeakRef + 8);
                        queryResultNext = Engine.executeHelperVariant772(entityWeakRef + 16);
                        Memory.writeInt64(entityWeakRef, 40, 0);
                        Memory.writeInt64(entityWeakRef, 48, 0);
                        Memory.writeInt64(entityWeakRef, 32, 0);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 88));
                        result = queryResultNext;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 88;
                        workItemExtra = workItemExtra - 1;
                    } while (workItemExtra != 0);
                }
            }
            do {
                if (!enterBranchFifth) {
                    skipSectionThird = Boolean(enterBranchSecond);
                    if (!skipSectionThird) {
                        return result;
                    }
                }
                if (!skipSectionThird) {
                    entityWeakRef = entityWeakRefAlt;
                }
                skipSectionThird = false;
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, entityWeakRefNext);
                Memory.writeInt64(zombie, 16, computedMetricAux);
                if (entityWeakRefAlt != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRefAlt - 80);
                        queryResultAlt = WeakRef.clear(entityWeakRefAlt - 88);
                        result = queryResultAlt;
                        entityWeakRefAlt = entityWeakRefAlt - 88;
                    } while (entityWeakRef != entityWeakRefAlt);
                }
            } while (entityWeakRef == 0);
            return Memory.release(entityWeakRef);
        }
        RuntimeError.throwLengthError(zombie);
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

    static updateCore(zombie, target) {
        let allocatedBuffer = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemAux = 0, computedMetricNinth = 0, computedMetricTenth = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, queryResult = 0;
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricSlot11 = 0, targetXExtra = 0, targetYNext = 0, targetXFifth = 0, targetYAlt = 0;
        let targetYAux = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferNext = 0, workItemExtra = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricSlot12 = 0;
        let allocatedBufferAlt = 0, workItemFifth = 0, queryResultTenth = 0, allocatedBufferAux = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSlot12 = 0;
        let computedMetricSlot16 = 0, computedMetricSlot17 = 0, queryResultSlot11 = 0, queryResultSlot13 = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0, workItem = 0, typeDirectoryNext = 0, workItemNext = 0, workItemAlt = 0;
        let targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetX = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSixth = 0, localDataSeventh = 0, computedMetricSixth = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        resolvedEntity = zombie;
        if (((result.gridCol) & BitUtils.bitMask(2)) == 0) {
            Engine.executeHelperVariant799(target);
            zombie.onPlantStateEntered(target);
            if ((zombie.zombieRuntimeFlags) != 0) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetricAlt = zombie.previousStateId;
                computedMetricAux = zombie.stateElapsedTime;
                computedMetricExtra = Memory.readFloat32(zombie, 332);
                targetX = zombie.activeStateId;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                computedMetricSeventh = (typeDirectory.entityFlags - Memory.readFloat32(zombie, 360)) / (Memory.readFloat32(zombie, 364) - Memory.readFloat32(zombie, 360));
                computedMetricEighth = Math.sin((computedMetricSeventh * 3.1415927), (typeDirectory.entityFlags - Memory.readFloat32(zombie, 360)), (Memory.readFloat32(zombie, 364) - Memory.readFloat32(zombie, 360)), Memory.readFloat32(zombie, 360));
                Memory.writeFloat32(zombie, 352, (-(Math.floor(computedMetricAlt - computedMetricExtra) * (1.0 - computedMetricSeventh))));
                Memory.writeFloat32(zombie, 356, ((-(Math.floor(computedMetricAux - targetX) * (1.0 - computedMetricSeventh))) - (computedMetricEighth * Memory.readFloat32(zombie, 348))));
                workItemAux = computedMetricAlt;
                computedMetricAlt = ((Memory.readInt32(zombie, 368)) == 2) ? (computedMetricSeventh * 12.566371) : 0.0;
                computedMetricNinth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (zombie.previousStateId - (Math.floor(workItemAux - computedMetricExtra) * (1.0 - computedMetricSeventh))), (computedMetricSeventh * 12.566371), (1.0 - computedMetricSeventh), 0.0);
                Memory.writeFloat32(target, 16, ((target.positionZ + computedMetricNinth) + Memory.readFloat32(target, 16)));
                computedMetricTenth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (zombie.stateElapsedTime + Memory.readFloat32(zombie, 356)), Memory.readFloat32(zombie, 356));
                targetY = computedMetricTenth;
                computedMetricAux = target.entityFlags;
            } else {
                targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.positionX);
                targetXAlt = target.positionZ + Math.floor((targetXNext - target.positionZ) * target.positionX);
                Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXAlt));
                targetXAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.positionY, target.positionZ, target.positionX, Memory.readFloat32(target, 16));
                targetY = Math.floor((targetXAux - target.entityFlags) * target.positionY);
                computedMetricAlt = 0.0;
                computedMetricAux = target.entityFlags;
            }
            Memory.writeFloat32(target, 20, ((computedMetricAux + targetY) + Memory.readFloat32(target, 20)));
            queryResult = ObjectIdManager.getInstance(((computedMetricAux + targetY) + Memory.readFloat32(target, 20)), Memory.readFloat32(target, 20));
            ObjectIdManager.lookupHandle(queryResult, (zombie + 288), entityWeakRefExtra);
            isMatch = WeakRef.isNull(entityWeakRefExtra);
            typeDirectory = zombie + 288;
            workItem = queryResult;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefExtra);
                    queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                    result = queryResultAlt;
                    if (result != 0) {
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                        workItem = queryResultAux;
                        break stepGuard;
                    }
                }
                workItem = 0;
            }
            WeakRef.clear(entityWeakRefExtra);
            if ((Memory.readInt32(workItem, 588)) != 0) {
                queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -68.0);
                computedMetricSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -160.0);
                Engine.executeHelperVariant705(entityWeakRefExtra);
                Engine.executeHelperVariant706(entityWeakRefExtra);
                targetXExtra = simd_pack_f32x2((Memory.readFloat32(entityWeakRefExtra) * (target.positionX * 1.5)), (Memory.readFloat32(localDataSixth) * (target.positionX * 1.5)));
                Memory.writeFloat32(entityWeakRefExtra, (Memory.readFloat32(entityWeakRefExtra) * (target.positionX * 1.5)));
                Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * (target.positionX * 1.5)));
                targetYNext = simd_pack_f32x2((Memory.readFloat32(computedMetricSixth) * (target.positionY * 1.5)), (Memory.readFloat32(localDataEighth) * (target.positionY * 1.5)));
                Memory.writeFloat32(computedMetricSixth, (Memory.readFloat32(computedMetricSixth) * (target.positionY * 1.5)));
                Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * (target.positionY * 1.5)));
                targetXFifth = ((queryResultExtra * target.positionX) * 1.5) + ((target.positionX * 1.5) * Memory.readFloat32(localDataSeventh));
                Memory.writeFloat32(localDataSeventh, targetXFifth);
                targetYAlt = ((computedMetricSlot11 * target.positionY) * 1.5) + ((target.positionY * 1.5) * Memory.readFloat32(localDataNinth));
                Memory.writeFloat32(localDataNinth, targetYAlt);
                targetYAux = ObjectIdManager.getInstance(targetYAlt, ((computedMetricSlot11 * target.positionY) * 1.5), ((target.positionY * 1.5) * Memory.readFloat32(localDataNinth)), Memory.readFloat32(localDataNinth));
                ObjectIdManager.lookupHandle(targetYAux, typeDirectory, entityWeakRefAux);
                isMatchNext = WeakRef.isNull(entityWeakRefAux);
                workItem = targetYAux;
                typeDirectoryNext = Memory.readInt64(target, 16);
                stepGuardSecond: {
                    if ((isMatchNext & 1) == 0) {
                        queryResultFifth = WeakRef.getTableId(entityWeakRefAux);
                        queryResultSixth = ObjectIdManager.getTable(workItem, queryResultFifth);
                        result = queryResultSixth;
                        if (result != 0) {
                            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                            typeDirectory = queryResultSeventh;
                            break stepGuardSecond;
                        }
                    }
                    typeDirectory = 0;
                }
                WeakRef.clear(entityWeakRefAux);
                Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                Memory.writeInt64(target, 16, typeDirectoryNext);
            }
            workItem = zombie + 280;
            typeDirectory = WeakRef.resolve(zombie + 280);
            if (typeDirectory != 0) {
                PlantMagnifyingGrass.processFrameworkStep(typeDirectory, entityWeakRefAux);
                computedMetricAux = Number.MAX_VALUE;
                computedMetricExtra = Memory.readFloat32(zombie, 224);
                if (computedMetricExtra < computedMetricAux) {
                    typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                    targetX = Memory.readFloat32(zombie, 220);
                    if (typeDirectoryNext == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        typeDirectoryNext = allocatedBufferNext;
                    }
                    workItemExtra = ((typeDirectoryNext.entityFlags - (computedMetricExtra - targetX)) / targetX) <= 0.0;
                    targetY = (typeDirectoryNext.entityFlags - (computedMetricExtra - targetX)) / targetX;
                    computedMetricExtra = 0.0;
                    if (!workItemExtra) {
                        computedMetricExtra = 1.0;
                        if (targetY < computedMetricExtra) {
                            queryResultEighth = DamageInfo.setDamageFlags(2);
                            computedMetricExtra = queryResultEighth + 0.0;
                        }
                    }
                    StringUtils.copy(entityWeakRefExtra, entityWeakRefAux);
                    computedMetricSixth = computedMetricExtra * 255.0;
                    Engine.executeHelperVariant301(typeDirectory, entityWeakRefExtra, (computedMetricExtra * 255.0));
                }
                queryResultNinth = (Memory.readInt64(zombie, 128)).onPlantDamaged();
                computedMetricSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (queryResultNinth - zombie.positionZ), zombie.positionZ);
                Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + (computedMetricSlot12 * target.positionY)));
                workItemNext = EngineGlobals.sexyAppInstance;
                computedMetricExtra = Memory.readFloat32(zombie, 232);
                stepGuardThird: {
                    if (computedMetricExtra < computedMetricAux) {
                        typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                        computedMetricAux = Memory.readFloat32(zombie, 228);
                        if (typeDirectoryNext == 0) {
                            allocatedBufferAlt = Memory.allocate(104);
                            Memory.fill(allocatedBufferAlt, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                            typeDirectoryNext = allocatedBufferAlt;
                        }
                        workItemFifth = ((typeDirectoryNext.entityFlags - (computedMetricExtra - computedMetricAux)) / computedMetricAux) <= 0.0;
                        targetY = (typeDirectoryNext.entityFlags - (computedMetricExtra - computedMetricAux)) / computedMetricAux;
                        computedMetricAux = 0.0;
                        if (!workItemFifth) {
                            computedMetricAux = 1.0;
                            if (targetY < computedMetricAux) {
                                queryResultTenth = DamageInfo.setDamageFlags(2);
                                typeDirectoryNext = Memory.readInt64(workItemAlt, 16);
                                computedMetricAux = queryResultTenth + 0.0;
                            }
                        }
                        if (typeDirectoryNext == 0) {
                            allocatedBufferAux = Memory.allocate(104);
                            Memory.fill(allocatedBufferAux, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBufferAux);
                            Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                            typeDirectoryNext = allocatedBufferAux;
                        }
                        if (typeDirectoryNext.entityFlags < Memory.readFloat32(zombie, 232)) break stepGuardThird;
                        Memory.writeInt32(zombie, 232, Number.MAX_VALUE);
                    } else {
                        computedMetricAux = 1.0;
                    }
                }
                Engine.executeHelperVariant705(entityWeakRefExtra);
                Engine.executeHelperVariant706(entityWeakRefExtra);
                computedMetricExtra = Memory.readFloat32(zombie, 152);
                targetX = target.positionX;
                if (computedMetricAlt != 0.0) {
                    localDataAlt = 0;
                    localDataExtra = 0;
                    typeDirectoryNext = WeakRef.resolve(workItem);
                    workItem.onPlantEatenByZombie(localDataAlt);
                    computedMetric = simd_scvtf(Memory.readFloat32(localDataExtra));
                    targetY = simd_scvtf(Memory.readFloat32(localDataAlt));
                    workItemSixth = computedMetric;
                    computedMetric = simd_scvtf(Memory.readFloat32(localDataFifth));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - ((workItemSixth * 0.5) + targetY)));
                    workItemSeventh = targetY;
                    targetY = simd_scvtf(Memory.readFloat32(localDataAux));
                    Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - ((computedMetric * 0.5) + targetY)));
                    Engine.executeHelperVariant124(entityWeakRefExtra, computedMetricFifth, (computedMetric * 0.5), 0.5, Memory.readFloat32(localDataNinth));
                    Memory.writeFloat32(localDataSeventh, (((workItemSixth * 0.5) + workItemSeventh) + Memory.readFloat32(localDataSeventh)));
                    Memory.writeFloat32(localDataNinth, (((computedMetric * 0.5) + targetY) + Memory.readFloat32(localDataNinth)));
                }
                Memory.writeBlock128(localDataNext, (computedMetricAux * (computedMetricExtra * targetX)));
                computedMetricNext = computedMetricAux * (computedMetricExtra * targetX);
                if ((Memory.readUint8(zombie, 194)) != 0) {
                    computedMetricSlot13 = simd_f32x4((Memory.readFloat32(entityWeakRefExtra) * (-computedMetricNext)), (Memory.readFloat32(localDataSixth) * (-computedMetricNext)), (Memory.readFloat32(localDataSeventh) * (-computedMetricNext)), (Memory.readFloat32(computedMetricSixth) * computedMetricNext));
                    Memory.writeBlock128(entityWeakRefExtra, computedMetricSlot13);
                    Memory.writeBlock128(localData, (-computedMetricNext));
                    Memory.writeFloat32(localDataEighth, (computedMetricNext * Memory.readFloat32(localDataEighth)));
                    Memory.writeFloat32(localDataNinth, (computedMetricNext * Memory.readFloat32(localDataNinth)));
                    WeakRef.initEmpty(entityWeakRefNext, (computedMetricNext * Memory.readFloat32(localDataNinth)), simd_insert_f32(simd_insert_f32(simd_pack_f32x2((-computedMetricNext), (-computedMetricNext)), 2, (-computedMetricNext)), 3, computedMetricNext));
                    WeakRef.copyAssign(entityWeakRefNext, (zombie + 312));
                    workItem = queryResultSlot11;
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    computedMetricSlot14 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readFloat32(workItem, 224) * Memory.readBlock128(localData)), Memory.readBlock128(localData));
                    computedMetricFifth = computedMetricSlot14;
                    resolvedEntity = WeakRef.resolve(resolvedEntity);
                    computedMetricSlot15 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(resolvedEntity, 228)), Memory.readBlock128(localDataNext));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - computedMetricAlt));
                    Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - computedMetricSlot15));
                    WeakRef.clear(entityWeakRef, (Memory.readFloat32(localDataNinth) - computedMetricSlot15), Memory.readFloat32(localDataNinth));
                    WeakRef.clear();
                    Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                    Engine.executeHelperVariant301(typeDirectory, entityWeakRefAux);
                    queryResultSlot12 = Engine.executeHelperVariant800(target);
                    return queryResultSlot12;
                }
                Memory.writeFloat32(entityWeakRefExtra, (Memory.readFloat32(entityWeakRefExtra) * computedMetricNext));
                Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * computedMetricNext));
                Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) * computedMetricNext));
                Memory.writeFloat32(computedMetricSixth, (Memory.readFloat32(computedMetricSixth) * computedMetricNext));
                Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * computedMetricNext));
                Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) * computedMetricNext));
                workItem = queryResultSlot13;
                resolvedEntity = WeakRef.resolve(zombie + 312);
                computedMetricSlot16 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(workItem, 224)), Memory.readBlock128(localDataNext));
                computedMetricFifth = computedMetricSlot16;
                resolvedEntity = WeakRef.resolve(resolvedEntity);
                computedMetricSlot17 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(resolvedEntity, 228)), Memory.readBlock128(localDataNext));
                Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - computedMetricAlt));
                Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - computedMetricSlot17));
                WeakRef.clear(entityWeakRefAlt, (Memory.readFloat32(localDataNinth) - computedMetricSlot17), Memory.readFloat32(localDataNinth));
                WeakRef.clear();
                Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                Engine.executeHelperVariant301(typeDirectory, entityWeakRefAux);
            }
            queryResultSlot12 = Engine.executeHelperVariant800(target);
            result = queryResultSlot12;
        }
        return result;
    }

    static getEffect_PopAnim(zombie, target, context, outResult) {
        let board = 0, rtClass = 0, queryResultNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let workItemAlt = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = zombie;
        if (workItemAlt != 0) {
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(zombie, entityWeakRef);
            workItemNext = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
            Memory.writeInt32(resolvedEntity, 28, (workItem));
            EffectPopAnim.playLoopedEffectClip(resolvedEntity, context, 0, Number.MAX_VALUE);
            Engine.executeHelperVariant370(resolvedEntity, 0);
            Engine.executeHelperVariant368(resolvedEntity, 0);
            WeakRef.initEmpty(outResult);
            queryResultNext = WeakRef.copyAssign(outResult, (resolvedEntity + 8));
            return queryResultNext;
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

    static processMagnifyingGrassStepVariant10(zombie, target, context, options, outResult, duration) {
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeBlock128(localDataNext, Memory.readFloat32(target));
        Memory.writeBlock128(localDataAlt, simd_pack_f32x2((0.0 * Memory.readFloat32(target)), ((0.0 - Memory.readFloat32(context)) * Memory.readFloat32(target))));
        Memory.writeBlock128(localDataExtra, Memory.readFloat32(target, 4));
        Memory.writeBlock128(localDataFifth, ((0.0 - Memory.readFloat32(context, 4)) * Memory.readFloat32(target, 4)));
        let computedMetricAux = Math.sin(zombie, duration, (0.0 - Memory.readFloat32(context, 4)), simd_pack_f32x2(0.0, (0.0 - Memory.readFloat32(context))), 0.0);
        Memory.writeFloat64(localData, computedMetricAux);
        let queryResult = Math.cos(duration);
        computedMetricAlt = simd_zip1_2s(Memory.readBlock128(localDataNext), Memory.readBlock128(localDataAlt));
        let computedMetricExtra = simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * (-Memory.readBlock128(localData))), (simd_lane_f32(computedMetricAlt, 1) * (-Memory.readBlock128(localData))));
        let computedMetricFifth = simd_pack_f32x2(((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)), ((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)));
        let computedMetricSixth = simd_pack_f32x2(((Memory.readFloat32(localDataExtra) * 0.0) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData)));
        let computedMetricSeventh = simd_pack_f32x2((((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)) + 0.0), (((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)) + 1.0));
        let vl0_7_x = (simd_lane_f32(computedMetricAlt, 0) * queryResult) + ((Memory.readFloat32(localDataExtra) * 0.0) * Memory.readFloat32(localData));
        let vl0_8_y = (simd_lane_f32(computedMetricAlt, 1) * queryResult) + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData));
        let vl0_9_x = (simd_lane_f32(computedMetricAlt, 0) * (-Memory.readBlock128(localData))) + ((Memory.readFloat32(localDataExtra) * 0.0) * queryResult);
        let vl0_10_y = (simd_lane_f32(computedMetricAlt, 1) * (-Memory.readBlock128(localData))) + (Memory.readFloat32(localDataExtra) * queryResult);
        Memory.writeFloat32(outResult, 24, ((Memory.readBlock128(localDataAlt) + (0.0 * (Memory.readFloat32(localDataExtra) * 0.0))) + 0.0));
        Memory.writeFloat32(outResult, 28, (((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 32, (((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)) + 1.0));
        Memory.writeFloat32(outResult, (vl0_7_x + 0.0));
        Memory.writeFloat32(outResult, 4, (vl0_8_y + 0.0));
        Memory.writeFloat32(outResult, 12, (vl0_9_x + 0.0));
        Memory.writeFloat32(outResult, 16, (vl0_10_y + 0.0));
        let computedMetricEighth = (((queryResult * Memory.readFloat32(localDataAux)) + (Memory.readBlock128(localData) * Memory.readBlock128(localDataFifth))) + 0.0) + Memory.readFloat32(zombie);
        let computedMetricNinth = (((queryResult * Memory.readBlock128(localDataFifth)) - (Memory.readBlock128(localData) * Memory.readFloat32(localDataAux))) + 0.0) + Memory.readFloat32(zombie, 4);
        Memory.writeFloat32(outResult, 8, computedMetricEighth);
        Memory.writeFloat32(outResult, 20, computedMetricNinth);
        result = queryResult;
        computedMetric = computedMetricNinth;
        computedMetricNext = computedMetricEighth;
        if ((options & 1) == 0) {
            computedMetricAlt = simd_bit_16b(Memory.readFloat32(context), Memory.readFloat32(target), simd_splat_imm(9223372039002259456));
            elapsedDuration = simd_bit_16b(Memory.readFloat32(context, 4), Memory.readFloat32(target, 4), simd_splat_imm(9223372039002259456));
            Memory.writeFloat32(outResult, 8, (computedMetricNext + computedMetricAlt));
            Memory.writeFloat32(outResult, 20, (computedMetric + elapsedDuration));
        }
        return result;
    }

    static processMagnifyingGrassStepVariant11(zombie, target, context, targetX) {
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(localData, targetX);
        Memory.writeFloat32(localDataNext, targetX);
        let queryResult = PlantMagnifyingGrass.processMagnifyingGrassStepVariant10(zombie, computedMetric, target, (context & 1));
        return queryResult;
    }

}
