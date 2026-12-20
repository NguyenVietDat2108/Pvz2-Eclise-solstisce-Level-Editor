/**
 * PlantSpikeweed extends PlantFramework
 * Hierarchy: PlantSpikeweed -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSpikeweed extends PlantFramework {
    constructor() {
        super();
        this.plantfoodSpikes = [];
        this.plantfoodSpikesActive = null;
        this.zombiesBeingPulled = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantSpikeweed._cachedRtClass) {
            PlantSpikeweed._cachedRtClass = RtClass.create("PlantSpikeweed", PlantFramework.getStaticClass());
            PlantSpikeweed.registerReflection();
        }
        return PlantSpikeweed._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantSpikeweed.ClassDescriptor;
        workItem = this.zombiesBeingPulled;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesBeingPulled;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.plantfoodSpikes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodSpikes;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantSpikeweed.ClassDescriptor;
        workItem = this.zombiesBeingPulled;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesBeingPulled;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.plantfoodSpikes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodSpikes;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        Memory.writeInt32(this.plant + 156, 1);
        this.plantfoodSpikesActive = 0;
        let isMatch = WeakRef.isValid(PlantSpikeweed.staticDescriptorPrimary);
        result = isMatch;
        if ((result & 1) == 0) {
            typeDirectory = Memory.readInt64(PlantSpikeweed.staticDescriptorSecondary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant57((typeDirectory + 8), "pirate_barrel");
            workItem = queryResult;
            if ((typeDirectory + 16) != workItem) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(PlantSpikeweed.staticDescriptorPrimary, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            typeDirectory = Memory.readInt64(workItemNext, 1568);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            computedMetric = "birthday_barrel";
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
            workItem = queryResultNext;
            if ((typeDirectory + 16) != workItem) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(PlantSpikeweed.staticDescriptorTertiary, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            typeDirectory = Memory.readInt64(workItemNext, 1568);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            computedMetric = "hero_barrel";
            queryResultAlt = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
            workItem = queryResultAlt;
            if ((typeDirectory + 16) != workItem) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(PlantSpikeweed.staticDescriptorFourth, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            typeDirectory = Memory.readInt64(workItemNext, 1568);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            computedMetric = "bighead_barrel";
            queryResultAux = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
            workItem = queryResultAux;
            if ((typeDirectory + 16) != workItem) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(PlantSpikeweed.staticDescriptorFifth, entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            result = queryResultExtra;
        }
        return result;
    }

    updatePlant(targetPlant) {
        let isMatch = 0, queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0;
        if (this.plantfoodSpikesActive != 0) {
            workItem = 135;
            workItemAlt = 0;
            workItemAux = 18446744073709551615;
            workItemExtra = 76;
            workItemFifth = EngineGlobals.sexyAppInstance;
            do {
                isMatch = WeakRef.isValid(this.plantfoodSpikes + workItemAlt);
                if ((isMatch & 1) != 0) {
                    queryResult = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), (workItem));
                    computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), (((Memory.readInt32(this.plant + 184)) * (workItemExtra)) + 104));
                    Memory.writeBlock128(localData, simd_insert_u32(BitUtils.toFloat32(queryResult), 1, computedMetricNext));
                    computedMetric = simd_scvtf_2s(simd_insert_u32(BitUtils.toFloat32(queryResult), 1, computedMetricNext));
                    computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(targetPlant, 16) + simd_lane_f32(computedMetric, 0)), (Memory.readFloat32(targetPlant, 20) + simd_lane_f32(computedMetric, 1)));
                    Memory.writeFloat32(targetPlant, 16, (Memory.readFloat32(targetPlant, 16) + simd_lane_f32(computedMetric, 0)));
                    Memory.writeFloat32(targetPlant, 20, (Memory.readFloat32(targetPlant, 20) + simd_lane_f32(computedMetric, 1)));
                    queryResultNext = ObjectIdManager.getInstance(computedMetricAlt, computedMetric);
                    ObjectIdManager.lookupHandle(queryResultNext, (this.plantfoodSpikes + workItemAlt), entityWeakRef);
                    isMatchNext = WeakRef.isNull(entityWeakRef);
                    workItemNext = queryResultNext;
                    stepGuard: {
                        if ((isMatchNext & 1) == 0) {
                            queryResultAlt = WeakRef.getTableId(entityWeakRef);
                            queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
                            result = queryResultAux;
                            if (result != 0) {
                                queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                workItemNext = queryResultExtra;
                                break stepGuard;
                            }
                        }
                        workItemNext = 0;
                    }
                    WeakRef.clear(entityWeakRef);
                    Engine.executeHelperVariant295(workItemNext, targetPlant);
                    computedMetric = simd_neg_2s(Memory.readBlock128(localData));
                    computedMetric = simd_scvtf_2s(computedMetric);
                    computedMetricAux = simd_pack_f32x2((Memory.readFloat32(targetPlant, 16) + simd_lane_f32(computedMetric, 0)), (Memory.readFloat32(targetPlant, 20) + simd_lane_f32(computedMetric, 1)));
                    Memory.writeFloat32(targetPlant, 16, (Memory.readFloat32(targetPlant, 16) + simd_lane_f32(computedMetric, 0)));
                    Memory.writeFloat32(targetPlant, 20, (Memory.readFloat32(targetPlant, 20) + simd_lane_f32(computedMetric, 1)));
                }
                workItem = (workItem) + 64;
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
            } while (workItemAux < 8);
        }
        let queryResultFifth = PlantSpikeweed.updateCore(this.plant, targetPlant);
        return queryResultFifth;
    }

    setupPlantProperties() {
        let result = 0;
        result = this;
        if (result.plantfoodSpikesActive != 0) {
            return BoardEntity.computeRenderOrder(406999, Memory.readInt32((Memory.readInt64(result, 8)) + 184), 10);
        }
        return PlantFramework.prototype.setupPlantProperties.call();
    }

    onPlantStateEntered() {
        return this.handleVirtualStopSpikeWeedLP();
    }

    executeMeleeOrSpecialAction() {
        let queryResultSlot11 = 0, queryResultSlot12 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBufferNext = 0, isMatchNext = 0, queryResultExtra = 0, allocatedBufferAlt = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBufferAux = 0, workItemNext = 0, queryResultSeventh = 0, isMatchAlt = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, computedMetric = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefExtra = 0;
        let queryResultTenth = Engine.executeHelperVariant571(this.plant);
        result = queryResultTenth;
        workItemSeventh = ThreadRuntime.getThreadLocalStorage();
        if ((result & 1) == 0) {
            localDataNext = 0;
            localData = (Memory.readInt32(this.plant + 156)) | 1;
            workItemAlt = Memory.readInt32(this.plant + 156);
            workItemFifth = TimeMgr.ClassDescriptor;
            workItemSeventh = PlantSpikeweed.staticDescriptorPrimary;
            do {
                workItem = workItemAlt;
                workItemAlt = (workItemAlt) - 1;
                workItemExtra = workItem;
                if (workItemAlt <= 12) {
                    return (Memory.readInt32(workItemSeventh + (workItemAlt << 2)) + workItemSeventh)(result);
                }
                workItemAlt = Memory.readInt32(this.plant + 156);
            } while ((workItemExtra) != workItemAlt);
            workItemAlt = (workItemExtra) | 1;
            workItemAux = localData;
            shouldJumpSeventh = false;
            if (workItemAux != 11) {
                shouldJumpSixth = false;
                if ((workItemAlt) == 11) {
                    queryResult = this.playPvzSpikeWeedLpSound();
                    result = queryResult;
                    if (this.plantfoodSpikesActive != 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        return result;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                if ((workItemAlt) != 11) {
                    if ((workItemAux) == 11) {
                        queryResultNext = this.handleVirtualStopSpikeWeedLP();
                        result = queryResultNext;
                    }
                }
            }
            if (enterBranchEighth || (this.plantfoodSpikesActive != 0)) {
                resolvedEntityNext = 0;
                resolvedEntityAlt = 18446744073709551615;
                workItemExtra = workItemFifth + 16;
                do {
                    isMatch = WeakRef.isValid(this.plantfoodSpikes + resolvedEntityNext);
                    if ((isMatch & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(this.plantfoodSpikes + resolvedEntityNext);
                        computedMetric = Memory.readInt64(resolvedEntityAux, 16);
                        if (computedMetric == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(resolvedEntityAux, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, workItemExtra);
                            computedMetric = allocatedBuffer;
                        }
                        Engine.executeHelperVariant293(resolvedEntity, computedMetric.entityFlags, computedMetric.gridCol);
                    }
                    resolvedEntityNext = resolvedEntityNext + 8;
                    resolvedEntityAlt = resolvedEntityAlt + 1;
                } while (resolvedEntityAlt < 8);
                queryResultAlt = this.isUndergroundOrLowPlant(0);
                queryResultAux = this.getSpikeweedProps();
                computedMetricNext = simd_scvtf(Memory.readFloat32(queryResultAux, 452));
                resolvedEntity = queryResultAlt;
                computedMetric = Memory.readInt64(resolvedEntityAux, 16);
                workItemSixth = ((localDataNext & 1) != 0) ? 4096 : 36992;
                if (computedMetric == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(resolvedEntityAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, (workItemFifth + 16));
                    computedMetric = allocatedBufferNext;
                }
                resolvedEntity = resolvedEntity | workItemSixth;
                computedMetric = computedMetric.gridCol * computedMetricNext;
                resolvedEntityNext = this.zombiesBeingPulled;
                resolvedEntityAlt = Memory.readInt64(this.zombiesBeingPulled);
                workItemExtra = Memory.readInt64(this.zombiesBeingPulled + 8);
                if (Memory.readInt64(resolvedEntityNext) != Memory.readInt64(resolvedEntityNext, 8)) {
                    do {
                        WeakRef.initEmpty(entityWeakRefExtra);
                        WeakRef.copyAssign(entityWeakRefExtra, resolvedEntityAlt);
                        isMatchNext = WeakRef.isValid(entityWeakRefExtra);
                        if ((isMatchNext & 1) != 0) {
                            resolvedEntityAux = WeakRef.resolve(entityWeakRefExtra);
                            queryResultExtra = Engine.executeHelperVariant397(resolvedEntityAux);
                            if ((queryResultExtra & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                                queryResultSlot11 = this.getCachedStringList(entityWeakRefNext, (computedMetric), resolvedEntity);
                                WeakRef.clear(entityWeakRefNext);
                                if ((queryResultSlot11 & 1) == 0) {
                                    resolvedEntityAux = WeakRef.resolve(entityWeakRefExtra);
                                    Zombie.refreshRowAttachment(resolvedEntityAux, 0);
                                    resolvedEntityAux = WeakRef.resolve(entityWeakRefExtra);
                                    Zombie.removeCondition(resolvedEntityAux, "stun");
                                }
                            }
                        }
                        WeakRef.clear(entityWeakRefExtra);
                        resolvedEntityAlt = resolvedEntityAlt + 8;
                    } while (workItemExtra != resolvedEntityAlt);
                }
                resolvedEntityAlt = Memory.readInt64(PlantSpikeweed.staticDescriptorSecondary);
                if (resolvedEntityAlt == 0) {
                    allocatedBufferAlt = Memory.allocate(176);
                    Memory.writeInt32(allocatedBufferAlt, 8, 100);
                    Memory.writeInt64(resolvedEntityAux, 216, allocatedBufferAlt);
                    Memory.writeInt64(allocatedBufferAlt, 136, 0);
                    Memory.writeInt64(allocatedBufferAlt, PVZDB.ClassDescriptor);
                    Memory.writeInt64(allocatedBufferAlt, 16, Sexy_Event0.ClassDescriptor);
                    Memory.writeInt64((allocatedBufferAlt + 128), 0);
                    Memory.fill((allocatedBufferAlt + 24), 0, 96);
                    Memory.writeInt64(allocatedBufferAlt, 120, (allocatedBufferAlt + 128));
                    Memory.writeInt64((allocatedBufferAlt + 152), 0);
                    Memory.writeInt64(allocatedBufferAlt, 160, 0);
                    Memory.writeUint16(allocatedBufferAlt, 172, 0);
                    Memory.writeInt64(allocatedBufferAlt, 144, (allocatedBufferAlt + 152));
                    Memory.writeInt32(allocatedBufferAlt, 168, 141);
                    resolvedEntityAlt = allocatedBufferAlt;
                }
                Engine.executeHelperVariant526(resolvedEntityAlt, 67, entityWeakRefAux);
                do {
                    queryResultFifth = Engine.executeHelperVariant743(entityWeakRefAux);
                    shouldJumpFifth = false;
                    if ((queryResultFifth & 1) != 0) {
                        RtObjectIdMgr.getInstance(entityWeakRefAux, entityWeakRefExtra);
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                        WeakRef.clear(entityWeakRefExtra);
                        resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
                        queryResultSixth = Engine.executeHelperVariant397(resolvedEntityAlt);
                        if ((queryResultSixth & 1) == 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                            queryResultSlot12 = this.getCachedStringList(entityWeakRef, (computedMetric), resolvedEntity);
                            WeakRef.clear(entityWeakRef);
                            if ((queryResultSlot12 & 1) != 0) {
                                resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
                                Zombie.refreshRowAttachment(resolvedEntityAlt, 1);
                                resolvedEntityAlt = this.cachedHandleSecondary;
                                if (resolvedEntityAlt != this.cachedHandleTertiary) {
                                    WeakRef.initEmpty(resolvedEntityAlt);
                                    WeakRef.copyAssign(resolvedEntityAlt, entityWeakRefAlt);
                                    this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
                                } else {
                                    PlantSpikeweed.processBrambleBushStepVariant10(resolvedEntityNext, entityWeakRefAlt);
                                }
                            }
                        }
                        WeakRef.clear(entityWeakRefAlt);
                        Engine.executeHelperVariant742(entityWeakRefAux);
                        shouldJumpFifth = true;
                    }
                } while (shouldJumpFifth);
                Engine.executeHelperVariant741(entityWeakRefAux);
                resolvedEntityNext = Memory.readInt64(resolvedEntityAux, 216);
                resolvedEntityAlt = entityWeakRefAux;
                if (resolvedEntityNext == 0) {
                    allocatedBufferAux = Memory.allocate(176);
                    Memory.writeInt64(resolvedEntityAux, 216, allocatedBufferAux);
                    Memory.writeInt32(allocatedBufferAux, 8, 100);
                    Memory.writeInt64(allocatedBufferAux, 136, 0);
                    Memory.writeInt64(allocatedBufferAux, PVZDB.ClassDescriptor);
                    Memory.writeInt64(allocatedBufferAux, 16, Sexy_Event0.ClassDescriptor);
                    Memory.writeInt64((allocatedBufferAux + 128), 0);
                    Memory.fill((allocatedBufferAux + 24), 0, 96);
                    Memory.writeInt64(allocatedBufferAux, 120, (allocatedBufferAux + 128));
                    Memory.writeInt64((allocatedBufferAux + 152), 0);
                    Memory.writeInt64(allocatedBufferAux, 160, 0);
                    Memory.writeUint16(allocatedBufferAux, 172, 0);
                    Memory.writeInt64(allocatedBufferAux, 144, (allocatedBufferAux + 152));
                    Memory.writeInt32(allocatedBufferAux, 168, 141);
                    resolvedEntityNext = allocatedBufferAux;
                }
                Engine.executeHelperVariant526(resolvedEntityNext, 73, entityWeakRefExtra);
                workItemNext = computedMetric;
                computedMetric = resolvedEntityAlt + 24;
                computedMetricNext = workItemNext;
                do {
                    queryResultSeventh = Engine.executeHelperVariant743(entityWeakRefExtra);
                    shouldJumpFourth = false;
                    if ((queryResultSeventh & 1) != 0) {
                        RtObjectIdMgr.getInstance(entityWeakRefExtra, entityWeakRefAux);
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                        WeakRef.clear(entityWeakRefAux);
                        isMatchAlt = WeakRef.isValid(entityWeakRefAlt);
                        if ((isMatchAlt & 1) != 0) {
                            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                            if ((Memory.readInt32(resolvedEntityNext, 292)) == (Memory.readInt32(this.plant + 184))) {
                                resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                                workItemAlt = resolvedEntityNext.entityFlags;
                                workItemAux = Memory.readInt32(this.plant + 36);
                                shouldJumpFirst = false;
                                if ((workItemAux & BitUtils.bitMask(1)) != 0) {
                                    if (((workItemAlt) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                if (enterBranchSecond || (((workItemAux) & 1) != 0)) {
                                    enterBranchThird = Boolean(enterBranchSecond);
                                    if (enterBranchThird || (((workItemAlt) & BitUtils.bitMask(1)) != 0)) {
                                        resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                                        queryResultEighth = resolvedEntityNext.enterAsleepOrDisabledState();
                                        if ((queryResultEighth & 1) != 0) {
                                            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                                            entityWeakRefAux = this.plant;
                                            Memory.writeFloat32(localDataAlt, computedMetricNext);
                                            Memory.fill(computedMetric, 0, 100);
                                            resolvedEntityNext.onAttackAnimationComplete(entityWeakRefAux);
                                            if (resolvedEntityNext != 0) {
                                                workItemAlt = localDataSeventh;
                                                if (workItemAlt != resolvedEntityNext) {
                                                    resolvedEntityAlt = workItemAlt;
                                                    do {
                                                        resolvedEntityAlt = resolvedEntityAlt - 24;
                                                        if (!(((Memory.readUint8(resolvedEntityAlt)) & 1) == 0)) {
                                                            Memory.release(Memory.readInt64(workItemAlt - 8));
                                                        }
                                                        workItemAlt = resolvedEntityAlt;
                                                    } while (resolvedEntityNext != workItemAlt);
                                                    result = localDataSixth;
                                                } else {
                                                    result = resolvedEntityNext;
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
                                    }
                                }
                            }
                        }
                        WeakRef.clear(entityWeakRefAlt);
                        Engine.executeHelperVariant742(entityWeakRefExtra);
                        shouldJumpFourth = true;
                    }
                } while (shouldJumpFourth);
                queryResultNinth = Engine.executeHelperVariant741(entityWeakRefExtra);
                result = queryResultNinth;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultNext = 0, isMatch = 0, entityWeakRefAlt = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        super.activatePlantFood();
        timeMgr = Memory.readInt64(PlantSpikeweed.staticDescriptorPrimary);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            timeMgr = allocatedBuffer;
        }
        Engine.executeHelperVariant526(timeMgr, 70, localData);
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                timeMgr = WeakRef.resolve(entityWeakRefNext);
                if ((Memory.readInt32(timeMgr, 184)) == (Memory.readInt32(this.plant + 184))) {
                    timeMgr = WeakRef.resolve(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (timeMgr + 272));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (this.plant + 272));
                    isMatch = WeakRef.areEqual(entityWeakRefAlt, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    if ((isMatch & 1) != 0) {
                        timeMgr = WeakRef.resolve(entityWeakRefNext);
                        PlantSpikeweed.processSpikeweedStepSecondary(Memory.readInt64(timeMgr, 128), 0);
                    }
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        let queryResultAlt = this.processSpikeweedStepSecondary(1);
        result = queryResultAlt;
        if ((Memory.readInt32(this.plant + 156)) != 12) {
            timeMgr = TimeManager.getInstance();
            queryResult = this.getSpikeweedProps();
            Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + Memory.readFloat32(queryResult, 460)));
            Memory.writeInt32(this.plant + 156, 12);
            result = queryResult;
        }
        return result;
    }

    finishPlantFood() {
        let animRig = 0, queryResult = 0;
        let result = 0;
        super.finishPlantFood();
        this.processSpikeweedStepSecondary(0);
        result = this.plant;
        if ((Memory.readInt32(result, 156)) != 1) {
            animRig = Plant.getAnimRig();
            queryResult = animRig.playWalkAnim();
            Memory.writeInt32(this.plant + 156, 1);
            result = queryResult;
        }
        return result;
    }

    getPlantTargetGroupMask() {
        let queryResult = this.canFireAtTargetsInLane();
        return ((queryResult & 1) != 0) ? 5 : (0 + 1);
    }

    onArmorApplied() {
        return;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    handleVirtualPOPANIMEFFECTSSPIKEWEED() {
        let resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES", entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResult = PlantSpikeweed.getStaticClassVariant2();
        let queryResultNext = Engine.executeHelperVariant289(resolvedEntity, queryResult);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = queryResultNext;
        PlantSpikeweed.processSpikerockStep(resolvedEntity);
        PopAnimRig.playRandomVariantClip(resolvedEntity);
        return resolvedEntity;
    }

    playPvzSpikeWeedLpSound() {
        let computedMetric = BoardEntity.playSound(this.plant, "Play_PVZ_SpikeWeed_LP", 0.0);
        return computedMetric;
    }

    handleVirtualStopSpikeWeedLP() {
        let computedMetric = BoardEntity.playSound(this.plant, "Stop_SpikeWeed_LP", 0.0);
        return computedMetric;
    }

    playSpikeWeedNitroEndSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_SpikeWeed_Nitro_End", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSpikeweed.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSpikeweed.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSpikeweed.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpikeweedProps", workItem, SpikeweedProps.createInstance);
            PlantSpikeweed.registerReflection();
            result = Memory.readInt64(PlantSpikeweed.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpikeweedProps", 0);
        }
    }

    static processFrameworkStep(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie.positionZ + 160));
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processBrambleBushStepVariant10(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSpikeweed", 72);
        }
    }

    processSpikeweedStep(target) {
        let computedMetricAlt = 0, animRig = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = this.plant;
        workItemAux = target;
        stepGuard: {
            if ((Memory.readInt32(result, 156)) != workItemAux) {
                workItemAlt = (workItemAux) - 1;
                if (workItemAlt <= 12) {
                    computedMetricAlt = Memory.readInt32(PlantSpikeweed.staticDescriptorPrimary + (workItemAlt << 2)) + PlantSpikeweed.staticDescriptorPrimary;
                    if (computedMetricAlt == 0) {
                        animRig = Plant.getAnimRig();
                        queryResult = animRig.playWalkAnim();
                        result = queryResult;
                        Memory.writeInt32(this.plant + 156, (workItemAux));
                        return result;
                    }
                    if ((computedMetricAlt == 1) || (computedMetricAlt == 2) || (computedMetricAlt == 3) || (computedMetricAlt == 4) || (computedMetricAlt == 5) || (computedMetricAlt == 6) || (computedMetricAlt == 7) || (computedMetricAlt == 8)) {
                        Memory.writeInt32(this.plant + 156, (workItemAux));
                        return result;
                    }
                    if (computedMetricAlt == 9) {
                        PlantSpikeweed.isCurrentlyEdible();
                        timeMgr = TimeManager.getInstance();
                        queryResultNext = this.getSpikeweedProps();
                        result = queryResultNext;
                        computedMetric = Memory.readFloat32((Memory.readInt64(queryResultNext, 152)) + 40);
                        computedMetricNext = timeMgr.curTime;
                        Memory.writeFloat32(this.plant + 204, (computedMetricNext + computedMetric));
                        Memory.writeInt32(this.plant + 156, (workItemAux));
                        return result;
                    }
                    if (computedMetricAlt == 10) break stepGuard;
                    if (computedMetricAlt == 11) {
                        timeMgr = TimeManager.getInstance();
                        queryResultAlt = this.getSpikeweedProps();
                        result = queryResultAlt;
                        computedMetric = Memory.readFloat32(queryResultAlt, 460);
                        computedMetricNext = timeMgr.curTime;
                        Memory.writeFloat32(this.plant + 204, (computedMetricNext + computedMetric));
                        Memory.writeInt32(this.plant + 156, (workItemAux));
                        return result;
                    }
                    if (computedMetricAlt == 12) {
                        queryResultAux = this.isUndergroundOrLowPlant(0);
                        queryResultExtra = this.getSpikeweedProps();
                        result = this.plant;
                        workItem = 0;
                        workItemNext = Memory.readInt32(queryResultExtra, 464);
                        timeMgr = queryResultAux | 4096;
                        queryResultFifth = PlantSpikeweed.processHollyBarrierLeafStepTertiary(result, workItem, workItemNext, timeMgr);
                        result = queryResultFifth;
                        Memory.writeInt32(this.plant + 156, (workItemAux));
                        return result;
                    }
                    Memory.writeInt32(this.plant + 156, (workItemAux));
                    return result;
                }
                Memory.writeInt32(this.plant + 156, (workItemAux));
            }
            return result;
        }
        this.isUndergroundOrLowPlant(0);
        workItemExtra = queryResultSixth;
        timeMgr = WeakRef.resolve(this.plant.propertySheet);
        result = this.plant;
        workItem = 0;
        workItemNext = Memory.readInt32((Memory.readInt64(workItemExtra, 152)) + 44);
        timeMgr = timeMgr | 32768;
        queryResultFifth = PlantSpikeweed.processHollyBarrierLeafStepTertiary(result, workItem, workItemNext, timeMgr);
        result = queryResultFifth;
        Memory.writeInt32(this.plant + 156, (workItemAux));
        return result;
    }

    getSpikeweedProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantSpikeweed.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processPiano(target) {
        let queryResult = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0;
        workItemAlt = target;
        resolvedEntity = WeakRef.resolve(target);
        resolvedEntityNext = WeakRef.resolve(target);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 160));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 160));
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let workItemAux = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemAux == 5) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "piano", 5);
            if (queryResult == 0) {
                WeakRef.clear(entityWeakRef);
                resolvedEntity = 0;
                WeakRef.clear(entityWeakRefNext);
                return (resolvedEntity) & 1;
            }
        }
        let isMatch = WeakRef.areEqual(entityWeakRefNext, PlantSpikeweed.staticDescriptorPrimary);
        if ((isMatch & 1) == 0) {
            isMatchNext = WeakRef.areEqual(entityWeakRefNext, PlantSpikeweed.staticDescriptorSecondary);
            if ((isMatchNext & 1) == 0) {
                isMatchAlt = WeakRef.areEqual(entityWeakRefNext, PlantSpikeweed.staticDescriptorTertiary);
                if ((isMatchAlt & 1) == 0) {
                    isMatchAux = WeakRef.areEqual(entityWeakRefNext, PlantSpikeweed.staticDescriptorFourth);
                    WeakRef.clear(entityWeakRef);
                    resolvedEntity = isMatchAux ^ 1;
                    WeakRef.clear(entityWeakRefNext);
                    return (resolvedEntity) & 1;
                }
            }
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRefNext);
        return (resolvedEntity) & 1;
    }

    getCachedStringList(target, context) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, isMatchSixth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, computedMetricEighth = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot16 = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, workItem = 0, allocatedBuffer = 0, computedMetric = 0, queryResultExtra = 0, randomUnit = 0, computedMetricNext = 0, allocatedBufferNext = 0, isMatchAux = 0, queryResultFifth = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, typeDirectory = 0, resolvedEntity = 0;
        let targetX = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultSixth = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultSixth, target, entityWeakRefNext);
        let isMatchExtra = WeakRef.isNull(entityWeakRefNext);
        workItemAlt = this;
        workItemExtra = context;
        workItemFifth = target;
        typeDirectory = queryResultSixth;
        stepGuard: {
            if ((isMatchExtra & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefNext);
                queryResultSeventh = ObjectIdManager.getTable(typeDirectory, queryResult);
                result = queryResultSeventh;
                if (result != 0) {
                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    typeDirectory = queryResultEighth;
                    break stepGuard;
                }
            }
            typeDirectory = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultNinth = Engine.executeHelperVariant398(typeDirectory, 40964, this.plant);
        stepGuardSecond: {
            if ((queryResultNinth & 1) == 0) {
                typeDirectory = WeakRef.resolve(target);
                queryResultTenth = PlantSpikeweed.processChilibeanStepVariant14(typeDirectory, this.plant, "SpikeweedPull Absolute");
                typeDirectory = queryResultTenth;
                if (((typeDirectory) & 1) == 0) break stepGuardSecond;
            }
            return 0;
        }
        typeDirectory = WeakRef.resolve(target);
        Memory.writeFloat32(localData, typeDirectory.positionX);
        result = 0;
        targetX = typeDirectory.positionX;
        if (targetX <= 200.0) return result;
        if (targetX > 776.0) return result;
        typeDirectory = WeakRef.resolve(target);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (typeDirectory + 160));
        let isMatchFifth = WeakRef.areEqual(entityWeakRef, PlantSpikeweed.staticDescriptorPrimary);
        if ((isMatchFifth & 1) != 0) {
            typeDirectory = 1;
        } else {
            typeDirectory = WeakRef.resolve(target);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (typeDirectory + 160));
            isMatchSixth = WeakRef.areEqual(PlantSpikeweed.staticDescriptorSecondary, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            typeDirectory = isMatchSixth;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(target);
        if (((typeDirectory) & 1) != 0) {
            queryResultNext = Zombie.isDyingOrDead(resolvedEntity);
            if ((queryResultNext & 1) != 0) {
                return 0;
            }
            queryResultAlt = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultAlt, target, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            workItemAux = queryResultAlt;
            if ((isMatch & 1) != 0) {
                workItemAux = 0;
                WeakRef.clear(entityWeakRefNext);
                Zombie.resetToIdleAction(workItemAux, this.plant);
                return 0;
            }
            queryResultAux = WeakRef.getTableId(entityWeakRefNext);
            queryResultSlot11 = ObjectIdManager.getTable(workItemAux, queryResultAux);
            result = queryResultSlot11;
            if (result == 0) {
                workItemAux = 0;
                WeakRef.clear(entityWeakRefNext);
                Zombie.resetToIdleAction(workItemAux, this.plant);
                return 0;
            }
            queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
            workItemAux = queryResultSlot12;
            WeakRef.clear(entityWeakRefNext);
            Zombie.resetToIdleAction(workItemAux, this.plant);
            return 0;
        }
        if (resolvedEntity != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                return 0;
            }
        }
        typeDirectory = WeakRef.resolve(target);
        if (typeDirectory != 0) {
            rtClassNext = ZombieGeneralBase.getStaticClass();
            isMatchAlt = typeDirectory.isInstanceOf(rtClassNext);
            if ((isMatchAlt & 1) != 0) {
                return 0;
            }
        }
        computedMetricAux = Memory.readFloat32(this.plant + 24);
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(PlantSpikeweed.staticDescriptorTertiary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    computedMetricSeventh = (Memory.readFloat32(localData) > (computedMetricAux + 28.0)) ? -1.0 : 1.0;
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    workItem = computedMetricAux;
                    computedMetricAux = -1.0;
                    computedMetricExtra = workItem + 28.0;
                    computedMetricFifth = Memory.readFloat32(localData);
                    computedMetricSixth = Memory.readFloat32(PlantSpikeweed.staticDescriptorFourth) * computedMetricSeventh;
                    if (typeDirectory == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBuffer;
                    }
                    computedMetric = ((computedMetricSeventh > 0.0) & ((computedMetricFifth + (computedMetricSixth * typeDirectory.gridCol)) > computedMetricExtra)) | ((computedMetricFifth > computedMetricExtra) & ((computedMetricFifth + (computedMetricSixth * typeDirectory.gridCol)) < computedMetricExtra));
                    targetX = (computedMetric != 0) ? computedMetricExtra : (computedMetricFifth + (computedMetricSixth * typeDirectory.gridCol));
                    Memory.writeFloat32(localData, targetX);
                    if (targetX != computedMetricExtra) {
                        queryResultExtra = Math.sin(targetX + targetX);
                        computedMetricAux = ((queryResultExtra + computedMetricAux) * 0.5) * 10.0;
                    } else {
                        randomUnit = RandomGenerator.nextUnitFloat();
                        computedMetricNext = -((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 10.0) + 0.0);
                        computedMetricAux = computedMetricNext;
                    }
                    typeDirectory = WeakRef.resolve(target);
                    typeDirectory.onPlantDamaged(localData);
                    typeDirectory = Memory.readInt64(resolvedEntity, 16);
                    computedMetricAux = computedMetricAux - Memory.readFloat32(localDataNext);
                    if (typeDirectory == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(resolvedEntity, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        typeDirectory = allocatedBufferNext;
                    }
                    computedMetricAlt = (((computedMetricAux * typeDirectory.gridCol) * 10.0) >= 0.0) ? 0.0 : ((computedMetricAux * typeDirectory.gridCol) * 10.0);
                    targetX = (((computedMetricAux * typeDirectory.gridCol) * 10.0) > -10.0) ? computedMetricAlt : -10.0;
                    Memory.writeFloat32(localDataNext, targetX);
                    computedMetricEighth = ObjectIdManager.getInstance(targetX, computedMetricAlt, 0.0, -10.0);
                    ObjectIdManager.lookupHandle(computedMetricEighth, target, entityWeakRefNext);
                    isMatchAux = WeakRef.isNull(entityWeakRefNext);
                    typeDirectory = computedMetricEighth;
                    stepGuardThird: {
                        if ((isMatchAux & 1) == 0) {
                            queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                            queryResultSlot13 = ObjectIdManager.getTable(typeDirectory, queryResultFifth);
                            result = queryResultSlot13;
                            if (result != 0) {
                                queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                workItemFifth = queryResultSlot14;
                                break stepGuardThird;
                            }
                        }
                        workItemFifth = 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    entityWeakRefNext = this.plant;
                    Memory.writeFloat32(localDataAlt, workItemExtra);
                    Memory.fill((entityWeakRefNext + 24), 0, 100);
                    workItemFifth.onAttackAnimationComplete(entityWeakRefNext);
                    workItemAlt = Memory.readInt64((Memory.readInt64(workItemFifth)) + 280);
                    if (workItemAlt != 0) {
                        workItemNext = localDataSeventh;
                        if (workItemNext != workItemAlt) {
                            workItemAux = workItemNext;
                            do {
                                workItemAux = workItemAux - 24;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemAux;
                            } while (workItemAlt != workItemNext);
                            result = localDataSixth;
                        } else {
                            result = workItemAlt;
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
                    return 1;
                }
                queryResultSlot15 = NativeRuntime.StaticInitGuard.acquire(PlantSpikeweed.staticDescriptorTertiary);
                if (queryResultSlot15 == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            queryResultSlot16 = this.getSpikeweedProps();
            Memory.writeFloat32(PlantSpikeweed.staticDescriptorFourth, (Memory.readFloat32(queryResultSlot16, 456) * 64.0));
            NativeRuntime.StaticInitGuard.release(PlantSpikeweed.staticDescriptorTertiary, (Memory.readFloat32(queryResultSlot16, 456) * 64.0), 64.0);
            enterBranchSecond = true; continue;
            break;
        }
    }

    processSpikeweedStepSecondary(target) {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, board = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, entityWeakRef = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this;
        shouldJumpFirst = false;
        if ((target & 1) != 0) {
            queryResult = this.getSpikeweedProps();
            workItem = Memory.readInt64(this.plantfoodSpikes + 8);
            workItemNext = Memory.readInt64(this.plantfoodSpikes + 8) - Memory.readInt64(this.plantfoodSpikes);
            workItemAlt = (Memory.readInt64(this.plantfoodSpikes + 8) - Memory.readInt64(this.plantfoodSpikes)) >> 3;
            resolvedEntity = this.plantfoodSpikes;
            resolvedEntityNext = Memory.readInt64(this.plantfoodSpikes);
            computedMetricAux = Memory.readFloat32(queryResult, 468);
            computedMetricExtra = Memory.readFloat32(queryResult, 472);
            if (((workItem - Memory.readInt64(resolvedEntity)) >> 3) > 8) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                PlantSpikeweed.processSpikeweedStepFifth(resolvedEntity, (9 - workItemAlt));
                workItem = this.cachedHandle;
            }
        } else {
            if (this.plantfoodSpikesActive != 0) {
                workItem = this.plantfoodSpikes;
                if (this.cachedHandle != workItem) {
                    resolvedEntityNext = 0;
                    workItemAux = 0;
                    do {
                        isMatch = WeakRef.isValid(workItem + resolvedEntityNext);
                        if ((isMatch & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(this.plantfoodSpikes + resolvedEntityNext);
                            Board.attachEffectToEntity(resolvedEntity);
                        }
                        workItem = this.plantfoodSpikes;
                        resolvedEntityNext = resolvedEntityNext + 8;
                        workItemAux = workItemAux + 1;
                    } while (((this.cachedHandle - workItem) >> 3) > workItemAux);
                }
                queryResultNext = this.processSpikeweedStepTertiary();
                result = queryResultNext;
            }
            return result;
            if (workItemNext != 72) {
                workItemAux = resolvedEntityNext + 72;
                if (workItemAux != workItem) {
                    entityWeakRef = workItem - 72;
                    do {
                        WeakRef.clear(entityWeakRef + 64);
                        entityWeakRef = entityWeakRef - 8;
                    } while (resolvedEntityNext != entityWeakRef);
                }
                this.cachedHandle = workItemAux;
                workItem = workItemAux;
            }
        }
        if (workItem != Memory.readInt64(resolvedEntity)) {
            workItemAux = 0;
            entityWeakRef = 0;
            workItemExtra = 512;
            workItemFifth = EngineGlobals.sexyAppInstance;
            computedMetricAlt = 195.0;
            computedMetricFifth = 0.0;
            do {
                workItem = this.plant;
                if (entityWeakRef != Memory.readInt32(workItem, 188)) {
                    board = Board.getCurrent();
                    workItem = Memory.readInt32((board + (Memory.readInt32(workItem, 184) << 2)) + workItemExtra);
                    if (workItem != 0) {
                        if ((workItem) != 3) {
                            queryResultAlt = this.handleVirtualPOPANIMEFFECTSSPIKEWEED();
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, (queryResultAlt + 8));
                            WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
                            WeakRef.assign((Memory.readInt64(resolvedEntity) + workItemAux), entityWeakRefNext);
                            WeakRef.clear(entityWeakRefNext);
                            WeakRef.clear(entityWeakRefAlt);
                            Engine.executeHelperVariant705(entityWeakRefNext);
                            Engine.executeHelperVariant706(entityWeakRefNext);
                            Memory.writeFloat32(localData, (computedMetricAux + Memory.readFloat32(localData)));
                            Memory.writeFloat32(localDataNext, (computedMetricExtra + Memory.readFloat32(localDataNext)));
                            computedMetric = computedMetricExtra + Memory.readFloat32(localDataNext);
                            computedMetricNext = computedMetricAux + Memory.readFloat32(localData);
                            if (entityWeakRef > Memory.readInt32(this.plant + 188)) {
                                Memory.writeFloat32(localDataNext, computedMetric);
                                computedMetricSixth = simd_fneg_2s(Memory.readFloat64(entityWeakRefNext));
                                Memory.writeFloat64(entityWeakRefNext, computedMetricSixth);
                                Memory.writeFloat32(localData, (-computedMetricNext));
                                queryResultAux = Coords.scaleFloatToScreen(Memory.readInt64(workItemFifth), elapsedDuration);
                                Memory.writeFloat32(localData, (queryResultAux + Memory.readFloat32(localData)));
                                Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) + computedMetricFifth));
                            }
                            resolvedEntityNext = WeakRef.resolve(Memory.readInt64(resolvedEntity) + workItemAux);
                            Engine.executeHelperVariant294(resolvedEntityNext, entityWeakRefNext);
                        }
                    }
                }
                workItemAux = workItemAux + 8;
                entityWeakRef = entityWeakRef + 1;
                workItemExtra = workItemExtra + 20;
            } while (((this.cachedHandle - this.plantfoodSpikes) >> 3) > entityWeakRef);
        }
        this.plantfoodSpikesActive = 1;
        let queryResultExtra = this.processSpikeweedStepFourth();
        return queryResultExtra;
    }

    static processSpikeweedStepTertiary(zombie) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, computedMetric = 0;
        let entityWeakRefNext = 0;
        entityWeakRef = zombie.positionX;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (entityWeakRef != resolvedEntity) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (resolvedEntity != entityWeakRef);
        }
        Memory.writeInt64(zombie, 24, resolvedEntity);
        Memory.writeUint8(zombie, 40, 0);
        let iterEnd = zombie.playSpikeWeedNitroEndSound();
        result = iterEnd;
        entityWeakRef = zombie.prevPositionX;
        computedMetric = zombie.velocityX;
        if (entityWeakRef != computedMetric) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Zombie.refreshRowAttachment(resolvedEntity, 0);
                }
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                entityWeakRef = entityWeakRef + 8;
            } while (computedMetric != entityWeakRef);
            entityWeakRef = zombie.prevPositionX;
            resolvedEntity = zombie.velocityX;
            if (resolvedEntity != entityWeakRef) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultNext;
                    resolvedEntity = resolvedEntity - 8;
                } while (entityWeakRef != resolvedEntity);
            }
        }
        Memory.writeInt64(zombie, 56, entityWeakRef);
        return result;
    }

    static processSpikeweedStepFourth(zombie) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, isMatchNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let targetX = 0.0, computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0, entityWeakRefExtra = 0;
        workItem = Memory.readInt64(PlantSpikeweed.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItem, 67, localData);
        workItem = PlantSpikeweed.staticDescriptorSecondary;
        workItemNext = PlantSpikeweed.staticDescriptorTertiary;
        computedMetric = 200.0;
        computedMetricNext = 776.0;
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpSixth = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRefAux);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                queryResultNext = Engine.executeHelperVariant398(resolvedEntity, 40965, Memory.readInt64(zombie, 8));
                shouldJumpFirst = false;
                if ((queryResultNext & 1) != 0) {
                    WeakRef.clear(entityWeakRefAlt);
                    Engine.executeHelperVariant742(localData);
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    targetX = resolvedEntity.positionX;
                    shouldJumpSecond = false;
                    if (targetX <= computedMetric) {
                        WeakRef.clear(entityWeakRefAlt);
                        Engine.executeHelperVariant742(localData);
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        shouldJumpThird = false;
                        if (targetX > computedMetricNext) {
                            WeakRef.clear(entityWeakRefAlt);
                            Engine.executeHelperVariant742(localData);
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 160));
                            isMatch = WeakRef.areEqual(entityWeakRefNext, workItem);
                            WeakRef.clear(entityWeakRefNext);
                            shouldJumpFourth = false;
                            if ((isMatch & 1) != 0) {
                                WeakRef.clear(entityWeakRefAlt);
                                Engine.executeHelperVariant742(localData);
                                shouldJumpFourth = true;
                            }
                            if (shouldJumpFourth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                WeakRef.initEmpty(entityWeakRefExtra);
                                WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 160));
                                isMatchNext = WeakRef.areEqual(entityWeakRefExtra, workItemNext);
                                WeakRef.clear(entityWeakRefExtra);
                                shouldJumpFifth = false;
                                if ((isMatchNext & 1) != 0) {
                                    WeakRef.clear(entityWeakRefAlt);
                                    Engine.executeHelperVariant742(localData);
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 312));
                                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                    Zombie.applyCondition(resolvedEntity, "stun", Memory.readInt64(zombie, 8), Memory.readFloat32(resolvedEntityNext, 84), 0.0);
                                    WeakRef.clear(entityWeakRef);
                                    WeakRef.clear(entityWeakRefAlt);
                                    Engine.executeHelperVariant742(localData);
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                    }
                }
            }
        } while (shouldJumpSixth);
        let queryResultAlt = Engine.executeHelperVariant741(localData);
        return queryResultAlt;
    }

    static processSpikeweedStepFifth(zombie, target) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false;
        let queryResult = 0, allocatedBuffer = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, workItemExtra = 0, entityWeakRefNext = 0, workItemFifth = 0, entityWeakRefAlt = 0, workItemSixth = 0;
        result = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        entityWeakRefNext = target;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep9 = false;
            if (((workItemNext - result) >> 3) < entityWeakRefNext) {
                workItemAlt = ((result - Memory.readInt64(zombie)) >> 3) + target;
                workItemAux = Memory.readInt64(zombie);
                entityWeakRef = (result - Memory.readInt64(zombie)) >> 3;
                if ((workItemAlt >> 61) != 0) break stepGuard;
                workItemNext = workItemNext - workItemAux;
                if ((workItemNext >> 3) > (1152921504606846974)) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    workItemFifth = ((workItemNext >> 2) < workItemAlt) ? workItemAlt : (workItemNext >> 2);
                    shouldJumpFirst = false;
                    if (workItemFifth == 0) {
                        workItemExtra = 0;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth >> 61) == 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
            }
            enterBranchStep10 = Boolean(shouldJumpStep9);
            if (!enterBranchStep10) {
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        do {
                            WeakRef.initEmpty();
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            result = Memory.readInt64(zombie, 8) + 8;
                            entityWeakRefNext = entityWeakRefNext - 1;
                        } while (entityWeakRefNext != 0);
                    }
                }
            }
            do {
                if (!enterBranchStep10) {
                    skipSectionEighth = Boolean(enterBranchSeventh);
                    if (!skipSectionEighth) {
                        skipSectionFourth = Boolean(enterBranchThird);
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        workItemFifth = 2305843009213693951;
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFourth) {
                    allocatedBuffer = Memory.allocate(workItemFifth << 3);
                }
                if (!skipSectionFourth) {
                    workItemExtra = allocatedBuffer;
                }
                skipSectionFourth = false;
                workItem = entityWeakRef;
                entityWeakRef = workItemExtra + (entityWeakRef << 3);
                entityWeakRefAlt = workItemExtra + (workItem << 3);
                workItemSixth = workItemExtra + (workItemFifth << 3);
                do {
                    queryResultNext = WeakRef.initEmpty(entityWeakRef);
                    result = queryResultNext;
                    entityWeakRef = entityWeakRef + 8;
                    entityWeakRefNext = entityWeakRefNext - 1;
                } while (entityWeakRefNext != 0);
                entityWeakRefNext = Memory.readInt64(zombie);
                workItemFifth = Memory.readInt64(zombie, 8);
                if (workItemFifth != entityWeakRefNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRefAlt - 8);
                        queryResultAux = WeakRef.copyAssign((entityWeakRefAlt - 8), (workItemFifth - 8));
                        result = queryResultAux;
                        workItemFifth = workItemFifth - 8;
                        entityWeakRefAlt = entityWeakRefAlt - 8;
                    } while (entityWeakRefNext != workItemFifth);
                    workItemExtra = Memory.readInt64(zombie);
                    entityWeakRefNext = Memory.readInt64(zombie, 8);
                } else {
                    workItemExtra = entityWeakRefNext;
                }
                Memory.writeInt64(zombie, entityWeakRefAlt);
                Memory.writeInt64(zombie, 8, entityWeakRef);
                Memory.writeInt64(zombie, 16, workItemSixth);
                if (entityWeakRefNext != workItemExtra) {
                    do {
                        queryResultAlt = WeakRef.clear(entityWeakRefNext - 8);
                        result = queryResultAlt;
                        entityWeakRefNext = entityWeakRefNext - 8;
                    } while (workItemExtra != entityWeakRefNext);
                }
            } while (workItemExtra == 0);
            return Memory.release(workItemExtra);
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processHollyBarrierLeafStepTertiary(zombie, target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Memory.writeFloat32(localDataAlt, context);
        Memory.fill((localDataNext + 24), 0, 100);
        localData = 0;
        (Memory.readInt64(zombie, 128)).getProjectileSpawnOffset(target, computedMetric);
        Engine.executeHelperVariant192(localData, 2, computedMetric, Memory.readInt32(zombie, 184), (Memory.readInt32(zombie, 184)));
        workItemNext = target;
        shouldJumpFirst = false;
        if (workItemNext != workItemExtra) {
            workItemAux = 0;
            do {
                queryResult = Engine.executeHelperVariant398(Memory.readInt64(workItemNext), 40964, zombie);
                workItemAlt = Memory.readInt64(workItemNext);
                if ((queryResult & 1) == 0) {
                    workItemAlt.onAttackAnimationComplete(localDataNext);
                    workItemAux = 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
            if (workItemNext != 0) {
                shouldJumpFirst = true;
            }
        } else {
            workItemAux = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
            }
        }
        if (zombie != 0) {
            workItem = localDataSeventh;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataSixth;
            } else {
                result = zombie;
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
        return (workItemAux) & 1;
    }

    static isCurrentlyEdible(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 280), entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRefNext);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initFromObject(entityWeakRef, 0);
                localData = 0;
                localDataNext = 0;
                workItem.onPopAnimCommand(entityWeakRef);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        workItem.onPopAnimCommand(entityWeakRef);
        queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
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
                PlantSpikeweed.processFrameworkStep(typeDirectory, entityWeakRefAux);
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

    static getStaticClassVariant2() {
        if (!EffectAnimRig_SpikeweedSpikes._cachedRtClass) {
            EffectAnimRig_SpikeweedSpikes._cachedRtClass = RtClass.create("EffectAnimRig_SpikeweedSpikes", PlantSpikeweed.getStaticClass());
            EffectAnimRig_SpikeweedSpikes.registerReflection();
        }
        return EffectAnimRig_SpikeweedSpikes._cachedRtClass;
    }

    static processSpikerockStep(zombie) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 12;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(zombie, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    static processFrameworkStepFourth(zombie, target, context) {
        let workItemExtra = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, targetXNext = 0, workItemAux = 0;
        let targetXAlt = 0, entityWeakRefNext = 0;
        let targetXAux = ((Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3) + target;
        targetXAlt = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        targetX = zombie.positionX;
        workItem = targetXAux;
        workItemNext = zombie + 24;
        workItemAlt = zombie;
        entityWeakRef = Memory.readInt64((zombie + 24) + 8);
        targetXNext = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        if (((Memory.readInt64(workItemNext, 8) - targetX) >> 3) < workItem) {
            Engine.executeHelperVariant43(zombie, (workItem - targetXNext));
        } else {
            if ((workItemExtra & 6) == 2) {
                workItemAux = targetX + (workItem << 3);
                if (workItemAux != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                Memory.writeInt64(zombie, 32, workItemAux);
            }
        }
        targetX = Memory.readInt64(zombie, 8);
        if (targetX != Memory.readInt64(zombie, 16)) {
            Memory.writeInt32(targetX, (targetXNext));
            Memory.writeInt64(zombie, 8, (targetX + 4));
        } else {
            Engine.executeHelperVariant749(zombie, targetXAlt);
        }
        workItemAlt = context.renderScale;
        entityWeakRef = context + 80;
        if (workItemAlt != entityWeakRef) {
            targetXNext = 0;
            workItemAux = 2863311531;
            do {
                Engine.executeHelperVariant731(entityWeakRefNext, Memory.readInt32(context), (((workItemAlt - Memory.readInt64(context, 8)) >> 4) * (workItemAux)), workItemAlt.positionX);
                WeakRef.assign((Memory.readInt64(zombie) + (((targetXNext) + targetXAlt) << 3)), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemAlt = Memory.readInt64(workItemAlt, 8);
                targetXNext = (targetXNext) + 1;
            } while (workItemAlt != entityWeakRef);
        }
        return targetXAlt;
    }

    static processGraveBusterStepVariant15(zombie, target, context, options) {
        let queryResult = 0, healthThresholdExtra = 0, computedMetricSlot41 = 0, computedMetricSlot42 = 0, computedMetricSlot43 = 0, computedMetricSlot44 = 0, computedMetricSlot45 = 0, computedMetricSlot46 = 0, computedMetricSlot47 = 0, computedMetricSlot48 = 0;
        let computedMetricSlot49 = 0, computedMetricSlot50 = 0, computedMetricSlot51 = 0, workItemTenth = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let targetX = 0, targetXNext = 0, healthThreshold = 0, healthThresholdNext = 0, healthThresholdAlt = 0, healthThresholdAux = 0, vl6_5_x = 0, vl6_6_y = 0, vl6_7_x = 0, vl6_8_y = 0, vl6_9_x = 0, vl6_10_y = 0, vl6_11_x = 0, vl6_12_y = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemAlt = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemAux = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let result = 0, targetXAlt = 0, computedMetricSlot26 = 0, workItemExtra = 0, workItemFifth = 0, computedMetricSlot27 = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, targetXAux = 0, workItemNinth = 0;
        let computedMetricSlot28 = 0.0, computedMetricSlot29 = 0.0, computedMetricSlot30 = 0.0, computedMetricSlot31 = 0.0, computedMetricSlot32 = 0.0, computedMetricSlot33 = 0.0, computedMetricSlot34 = 0.0, computedMetricSlot35 = 0.0, computedMetricSlot36 = 0.0, computedMetricSlot37 = 0.0, computedMetricSlot38 = 0.0, computedMetricSlot39 = 0.0, computedMetricSlot40 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0;
        localDataAlt = workItemTenth;
        result = zombie;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || ((Memory.readUint8(context, 10)) != 0)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    shouldJumpFifth = false;
                }
                if (enterBranchEighth || ((Memory.readInt32(workItemSlot11, 12)) >= 6)) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (!enterBranchStep9) {
                        localDataSlot20 = workItemExtra;
                        localDataSlot21 = 1.0;
                        Memory.writeBlock128(localDataSlot16, Memory.readBlock128(PlantSpikeweed.staticDescriptorPrimary));
                        queryResult = Engine.executeHelperVariant772(localDataSixth, Memory.readFloat32(context, 12));
                        targetX = Memory.readInt64((context.positionX) + 32) + ((Memory.readFloat32(context, 12)) * 56);
                        localDataNext = Memory.readInt64(targetX, 8);
                        result = queryResult;
                        workItemNinth = Memory.readInt64(targetX);
                        shouldJumpFourth = false;
                    }
                    if (enterBranchStep9 || (workItemNinth != Memory.readInt64(targetX, 8))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            localData = target + 56;
                            workItemSixth = 2155905153;
                            workItemEighth = 36;
                            computedMetricSlot34 = 0.5;
                            shouldJumpThird = false;
                        }
                        do {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                targetXNext = Memory.readUint8((Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth)) + 6);
                                targetXAlt = Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth);
                                workItemSeventh = Memory.readInt32(workItemNinth);
                                targetXAux = Memory.readInt64((context.positionX) + 112);
                                shouldJumpSecond = false;
                            }
                            if (!enterBranchStep11 && (targetXNext != 0)) {
                                healthThreshold = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48);
                                healthThresholdNext = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60);
                                healthThresholdAlt = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 56);
                                healthThresholdAux = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 68);
                                vl6_5_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 124);
                                vl6_6_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 124);
                                vl6_7_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 128);
                                vl6_8_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 128);
                                vl6_9_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 136);
                                vl6_10_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 136);
                                vl6_11_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 140);
                                vl6_12_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 140);
                                computedMetric = Memory.readFloat32(zombie, 132) + ((Memory.readFloat32(zombie, 124) * healthThresholdAlt) + (Memory.readFloat32(zombie, 128) * healthThresholdAux));
                                computedMetricNext = Memory.readFloat32(zombie, 144) + ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux));
                                Memory.writeFloat32(localDataSlot16, (vl6_5_x + vl6_7_x));
                                Memory.writeFloat32(localDataSlot17, (vl6_6_y + vl6_8_y));
                                Memory.writeFloat32(localDataSlot18, computedMetric);
                                Memory.writeFloat32(localDataSlot19, (vl6_9_x + vl6_11_x));
                                Memory.writeFloat32(localDataSlot21, (vl6_10_y + vl6_12_y));
                                Memory.writeFloat32(localDataSlot22, computedMetricNext);
                                workItem = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 32);
                                computedMetricAlt = ((Memory.readInt32(workItemSlot11)) * workItem) * workItemSixth;
                                computedMetricAux = (computedMetricAlt >> 32) + ((Memory.readInt32(workItemSlot11)) * workItem);
                                localDataSixth = (computedMetricAux >> 7) + (computedMetricAux >> 31);
                                workItemNext = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 36);
                                computedMetricExtra = ((Memory.readInt32(workItemSlot11, 4)) * workItemNext) * workItemSixth;
                                computedMetricFifth = (computedMetricExtra >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * workItemNext);
                                localDataSeventh = (computedMetricFifth >> 7) + (computedMetricFifth >> 31);
                                workItemAlt = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 40);
                                computedMetricSixth = ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt) * workItemSixth;
                                computedMetricSeventh = (computedMetricSixth >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt);
                                localDataEighth = (computedMetricSeventh >> 7) + (computedMetricSeventh >> 31);
                                workItemAux = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 44);
                                computedMetricEighth = ((Memory.readInt32(workItemSlot11, 12)) * workItemAux) * workItemSixth;
                                computedMetricNinth = (computedMetricEighth >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * workItemAux);
                                localDataNinth = (computedMetricNinth >> 7) + (computedMetricNinth >> 31);
                                computedMetricTenth = ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) | localDataAlt;
                                healthThresholdExtra = PlantSpikeweed.processGraveBusterStepVariant15(zombie, target, Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8), localDataSlot16, localDataSixth, (computedMetricTenth & 1), computedMetric, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), computedMetricNext, ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux)));
                                result = healthThresholdExtra;
                            } else {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    shouldJumpFirst = false;
                                    if (Memory.readFloat32(zombie, 112) != 0.0) {
                                        if (zombie.facingDirection == context) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (enterBranchStep12 || (!shouldJumpSecond)) {
                                    if (!enterBranchStep12) {
                                        computedMetricSlot11 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot12 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot13 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot14 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot15 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        computedMetricSlot16 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        Memory.writeFloat32(localDataSlot16, computedMetricSlot14);
                                        Memory.writeFloat32(localDataSlot17, computedMetricSlot15);
                                        Memory.writeFloat32(localDataSlot18, (Memory.readFloat32(options, 8) + computedMetricSlot11));
                                        Memory.writeFloat32(localDataSlot19, computedMetricSlot12);
                                        Memory.writeFloat32(localDataSlot21, computedMetricSlot16);
                                        Memory.writeFloat32(localDataSlot22, (computedMetricSlot13 + Memory.readFloat32(options, 20)));
                                        computedMetricSlot17 = ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8))) * workItemSixth;
                                        computedMetricSlot18 = (computedMetricSlot17 >> 32) + ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8)));
                                        localDataSixth = (computedMetricSlot18 >> 7) + (computedMetricSlot18 >> 31);
                                        computedMetricSlot19 = (Memory.readInt32(workItemSlot11, 4)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 9));
                                        computedMetricSlot20 = ((computedMetricSlot19 * workItemSixth) >> 32) + computedMetricSlot19;
                                        localDataSeventh = (computedMetricSlot20 >> 7) + (computedMetricSlot20 >> 31);
                                        computedMetricSlot21 = (Memory.readInt32(workItemSlot11, 8)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 10));
                                        computedMetricSlot22 = ((computedMetricSlot21 * workItemSixth) >> 32) + computedMetricSlot21;
                                        localDataEighth = (computedMetricSlot22 >> 7) + (computedMetricSlot22 >> 31);
                                        computedMetricSlot26 = Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 11);
                                        computedMetricSlot28 = Memory.readFloat32(options, 8) + computedMetricSlot11;
                                        computedMetricSlot29 = computedMetricSlot15;
                                        computedMetricSlot30 = computedMetricSlot13 + Memory.readFloat32(options, 20);
                                        computedMetricSlot31 = computedMetricSlot16;
                                        computedMetricSlot32 = computedMetricSlot14;
                                        computedMetricSlot33 = computedMetricSlot12;
                                    }
                                    enterBranchSeventh = false;
                                    computedMetricSlot23 = ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26)) * workItemSixth;
                                    computedMetricSlot24 = (computedMetricSlot23 >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26));
                                    localDataNinth = (computedMetricSlot24 >> 7) + (computedMetricSlot24 >> 31);
                                    computedMetricSlot25 = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56) + (Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4) * 80);
                                    Memory.writeUint8(target, 84, 1);
                                    Memory.writeBlock128(localData, Memory.readBlock128(localDataSixth));
                                    computedMetricSlot26 = Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4);
                                    workItemExtra = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56);
                                    workItemFifth = computedMetricSlot25;
                                    computedMetricSlot27 = 1;
                                    computedMetricSlot35 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot36 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot37 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot38 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot39 = computedMetricSlot28 + ((computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 72)));
                                    computedMetricSlot40 = ((computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 72))) + computedMetricSlot30;
                                    if ((localDataAlt & 1) == 0) {
                                        if ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) {
                                            computedMetricSlot27 = 1;
                                        } else {
                                            computedMetricSlot27 = Memory.readInt32((workItemExtra + (computedMetricSlot26 * 80)) + 48);
                                        }
                                    }
                                    Memory.writeInt32(target, 80, (computedMetricSlot27));
                                    Engine.executeHelperVariant768(Memory.readInt64(workItemFifth), 0, localDataAux);
                                    computedMetricSlot28 = simd_scvtf(Memory.readFloat32(localDataExtra));
                                    computedMetricSlot29 = simd_scvtf(Memory.readFloat32(localDataFifth));
                                    Engine.executeHelperVariant705(localDataTenth, ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)), ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)));
                                    Memory.writeFloat32(localDataTenth, computedMetricSlot38);
                                    Memory.writeFloat32(localDataSlot11, computedMetricSlot37);
                                    Memory.writeFloat32(localDataSlot12, (computedMetricSlot39 + ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    Memory.writeFloat32(localDataSlot13, computedMetricSlot36);
                                    Memory.writeFloat32(localDataSlot14, computedMetricSlot35);
                                    Memory.writeFloat32(localDataSlot15, (computedMetricSlot40 + ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    computedMetricSlot41 = Projectile.processProjectileStepVariant22(target, Memory.readInt64(workItemFifth), localDataTenth, localDataAux, 0.0, 0.0);
                                    result = computedMetricSlot41;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            workItemNinth = workItemNinth + 4;
                        } while (localDataNext != workItemNinth);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeUint8(target, 84, 0);
                        Memory.writeInt32(target, 80, 0);
                        workItemExtra = localDataSlot20;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (!shouldJumpSixth) {
                return result;
            }
            Engine.executeHelperVariant795(zombie, context, targetXAlt, localDataSlot16, localDataSixth);
            computedMetricSlot42 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot43 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot22));
            computedMetricSlot44 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot45 = Memory.readFloat32(options, 8) + ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot22)));
            Memory.writeFloat32(localDataSlot16, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19))));
            Memory.writeFloat32(localDataSlot17, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21))));
            Memory.writeFloat32(localDataSlot18, computedMetricSlot45);
            Memory.writeFloat32(localDataSlot19, computedMetricSlot44);
            Memory.writeFloat32(localDataSlot21, computedMetricSlot42);
            Memory.writeFloat32(localDataSlot22, (computedMetricSlot43 + Memory.readFloat32(options, 20)));
            computedMetricSlot46 = ((Memory.readInt32(workItemSlot11)) * localDataSixth) * workItemSixth;
            computedMetricSlot47 = (computedMetricSlot46 >> 32) + ((Memory.readInt32(workItemSlot11)) * localDataSixth);
            localDataSixth = (computedMetricSlot47 >> 7) + (computedMetricSlot47 >> 31);
            computedMetricSlot48 = ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh) * workItemSixth;
            computedMetricSlot49 = (computedMetricSlot48 >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh);
            localDataSeventh = (computedMetricSlot49 >> 7) + (computedMetricSlot49 >> 31);
            computedMetricSlot50 = ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth) * workItemSixth;
            computedMetricSlot51 = (computedMetricSlot50 >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth);
            localDataEighth = (computedMetricSlot51 >> 7) + (computedMetricSlot51 >> 31);
            computedMetricSlot26 = localDataNinth;
            computedMetricSlot28 = computedMetricSlot45;
            computedMetricSlot29 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot30 = computedMetricSlot43 + Memory.readFloat32(options, 20);
            computedMetricSlot31 = computedMetricSlot42;
            computedMetricSlot32 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot33 = computedMetricSlot44;
            enterBranchSeventh = true; continue;
            break;
        }
    }

}
