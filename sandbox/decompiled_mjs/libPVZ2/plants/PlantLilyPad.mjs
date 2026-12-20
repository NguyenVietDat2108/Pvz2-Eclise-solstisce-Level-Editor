/**
 * PlantLilyPad extends PlantFramework
 * Hierarchy: PlantLilyPad -> PlantFramework -> RtObject
 */
"use strict";

export class PlantLilyPad extends PlantFramework {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantLilyPad._cachedRtClass) {
            PlantLilyPad._cachedRtClass = RtClass.create("PlantLilyPad", PlantFramework.getStaticClass());
            PlantLilyPad.registerReflection();
        }
        return PlantLilyPad._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let typeDirectoryNext = 0, board = 0, workItemAux = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        workItem = this;
        if ((result & 1) != 0) {
            resolvedEntity = Memory.readInt32(this.plant + 184);
            workItemNext = Memory.readInt32(this.plant + 188);
            typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
            localData = 0;
            localDataNext = 0;
            localData = 14;
            typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), localData);
            workItemAlt = typeDirectoryNext;
            if ((typeDirectory + 16) != workItemAlt) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefNext);
            }
            board = Board.getCurrent();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            Engine.executeHelperVariant349(board, entityWeakRef, (workItemNext), (resolvedEntity));
            WeakRef.clear(entityWeakRef);
            workItemNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            Memory.writeInt32(resolvedEntity, 284, (workItemNext.maxBaseHealth));
            Memory.writeInt32(resolvedEntity, 280, (resolvedEntity.maxHealth));
            Board.attachEffectToEntity(this.plant);
            this.cachedHandle = resolvedEntity;
            workItemNext = Memory.readInt64(this.plant + 300);
            workItemAux = rt_dynamic_cast<GridItemLilyPad>resolvedEntity;
            Memory.writeInt64(workItemAux, 352, workItemNext);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    activatePlantFood() {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = this.cachedHandle;
        if (result.cachedHandle != 0) {
            workItemNext = rt_dynamic_cast<GridItemLilyPad>workItem;
            result = workItemNext != null;
            if ((result & 1) != 0) {
                return PlantLilyPad.playFoodApplySound(workItem);
            }
        }
        return result;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 1;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    static processLilyPadStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(PlantLilyPad.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItem = Memory.readInt64(PlantLilyPad.staticDescriptorPrimary);
        }
        let queryResult = Engine.executeHelperVariant475(workItem, Memory.readInt32(zombie, 84));
        Memory.writeInt32(zombie, 80, queryResult);
        return queryResult;
    }

    static processLilyPadStepSecondary(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processLilyPadStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 272), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                GridItem.processEntityStepTertiary(workItem, Memory.readInt32(zombie, 80), entityWeakRefNext);
                WeakRef.assign((zombie + 296), entityWeakRefNext);
                queryResultExtra = WeakRef.clear(entityWeakRefNext);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        GridItem.processEntityStepTertiary(workItem, Memory.readInt32(zombie, 80), entityWeakRefNext);
        WeakRef.assign((zombie + 296), entityWeakRefNext);
        queryResultExtra = WeakRef.clear(entityWeakRefNext);
        return queryResultExtra;
    }

    static processLilyPadStepFourth(zombie, target, duration, targetX) {
        PlantLilyPad.processLilyPadStepSecondary((zombie + 128), targetX);
        return PlantLilyPad.processLilyPadStepFifth((zombie + 128), zombie, target, duration, 0.0);
    }

    static processLilyPadStepFifth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return BloomingHeartsProjectile.processPOPANIMEFFECTSGHOSTPEPPER(target, (workItem));
        }
        return result;
    }

    static processGuacodileStepTertiary(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = PlantLilyPad.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processBombegranateStep(target, context, options) {
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, context);
        let queryResultNext = Engine.executeHelperVariant281(queryResult, target, entityWeakRef, 0, options);
        WeakRef.clear(entityWeakRef);
        return queryResultNext == 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantLilyPad", 24);
        }
    }

    static playFoodApplySound(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, boardNext = 0, rtClass = 0, queryResultSixth = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, board = 0, workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefExtra = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0;
        Memory.writeBlock128(localDataNinth, Memory.readBlock128(PlantLilyPad.staticDescriptorPrimary));
        Memory.writeBlock128(localDataTenth, Memory.readBlock128(PlantLilyPad.staticDescriptorSecondary));
        workItemAlt = zombie;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        computedMetricAlt = zombie.pushStepCount;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataExtra = 14;
        localDataFifth = StringUtils.packAscii("lilypad");
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), localDataExtra);
        workItemAux = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (workItemAux + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefExtra);
        }
        typeDirectory = Memory.readInt64(PlantLilyPad.staticDescriptorTertiary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataExtra = 14;
        localDataFifth = StringUtils.packAscii("lilypad");
        let queryResultNext = Engine.executeHelperVariant28((typeDirectory + 8), localDataExtra);
        workItemAux = queryResultNext;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (workItemAux + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAux);
        }
        typeDirectory = zombie + 328;
        workItemExtra = 0;
        workItemSixth = 1;
        workItemSeventh = localDataNinth | 8;
        computedMetricNext = simd_splat_imm(18446744069414584320);
        computedMetric = 0.75;
        repeatStep11: while (true) {
            computedMetricNext = simd_add_2s(computedMetricNext, computedMetricAlt);
            Memory.writeFloat64(localDataExtra, computedMetricNext);
            workItemAux = Memory.readInt64(workItemFifth, 3360);
            if (workItemAux == 0) {
                allocatedBuffer = Memory.allocate(8);
                BoardEvents.subscribe(allocatedBuffer);
                workItemAux = Memory.readInt64(workItemFifth, 3360);
            }
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            queryResultAlt = PlantLilyPad.processBombegranateStep(workItemAux, localDataExtra, entityWeakRefAlt, -1);
            WeakRef.clear(entityWeakRefAlt);
            shouldJumpFirst = false;
            shouldJumpThird = false;
            if ((queryResultAlt & 1) != 0) {
                board = Board.getCurrent();
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                queryResultAux = Engine.executeHelperVariant349(board, entityWeakRefNext, localDataExtra, localDataSixth);
                WeakRef.clear(entityWeakRefNext);
                Memory.writeInt64(queryResultAux, 352, workItemAlt.animRigWeakRef);
                Memory.writeUint8(queryResultAux, 320, (workItemSixth));
                Memory.writeInt32(queryResultAux, 284, (workItemAlt.maxHealth));
                Memory.writeInt32(queryResultAux, 280, (workItemAlt.maxHealth));
                PlantLilyPad.processLilyPadStepFourth(queryResultAux, 1, elapsedDuration, 0.0);
                Memory.writeInt32(queryResultAux, 280, (Memory.readInt32(queryResultAux, 284)));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (queryResultAux + 8));
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, entityWeakRef);
                result = workItemAlt.activeStateId;
                if (result >= (workItemAlt.stateElapsedTime)) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    WeakRef.copyHandle(result, entityWeakRefFifth);
                    Memory.writeInt64(workItemAlt, 336, (workItemAlt.activeStateId + 8));
                    shouldJumpFirst = true;
                }
            }
            skipSectionFourth = Boolean(shouldJumpThird);
            if (!skipSectionFourth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultExtra = PlantLilyPad.processGuacodileStepTertiary(localDataExtra, localDataSixth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemAux = queryResultExtra;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemAux != 0) {
                        PlantLilyPad.processLilyPadStepFourth(workItemAux, 1, elapsedDuration, 0.0);
                        Memory.writeInt32(workItemAux, 280, (workItemAux.maxHealth));
                    }
                }
            }
            shouldJumpEighth = false;
            if (!skipSectionFourth) {
                shouldJumpSeventh = false;
                if (!skipSectionSecond) {
                    shouldJumpSixth = false;
                    if (workItemExtra <= 2) {
                        workItem = workItemExtra;
                        workItemExtra = workItemExtra + 1;
                        computedMetricNext = Memory.readFloat64(workItemSeventh + (workItem << 3));
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
            }
            if (shouldJumpEighth) {
                continue repeatStep11;
            }
            shouldJumpStep10 = false;
            repeatStep5: while (true) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        PlantLilyPad.processLilyPadStepFourth(workItemAlt, 1, 0.75, 0.0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemAlt, 280, (workItemAlt.maxHealth));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        BoardEntity.playSound(workItemAlt, "Play_FoodApply", 0.0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        boardNext = Board.getCurrent();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        rtClass = Effect_PopAnim.getStaticClass();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Board.spawnEffectPopAnim(boardNext, rtClass);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataExtra = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSeventh = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataEighth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant468(localDataExtra, entityWeakRef);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemAux = queryResultFifth;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        typeDirectory = WeakRef.resolve(entityWeakRef);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.attachRig(typeDirectory, workItemAux, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRef);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSeventh = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(localDataExtra, (workItemAlt.positionX + -98.0));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(localDataSixth, ((workItemAlt.positionY - workItemAlt.positionZ) + -250.0));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.setPosition3D(typeDirectory, localDataExtra, -1, (workItemAlt.positionX + -98.0), ((workItemAlt.positionY - workItemAlt.positionZ) + -250.0), workItemAlt.positionZ, -98.0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        queryResultSixth = workItemAlt.playHelpedBoostAnim();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeInt32(typeDirectory, 28, (queryResultSixth - 1));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        typeDirectory.getPlantHitOffset(1.5);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataExtra = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSeventh = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataEighth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefFifth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localData = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefFifth = 24;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataNext = StringUtils.packAscii("d_on");
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAlt = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant537(localDataExtra, entityWeakRefFifth, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemAlt = Memory.readInt64("plantfood_on");
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant538(localDataExtra, "plantfood", 0, 0.5);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefFifth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localData = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefFifth = 24;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataNext = StringUtils.packAscii("d_on");
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAlt = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant537(localDataExtra, entityWeakRefFifth, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant540(typeDirectory, localDataExtra);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        if (workItemAlt != 0) {
                            workItemNext = localDataSeventh;
                            if (workItemNext != workItemAlt) {
                                typeDirectory = workItemNext;
                                do {
                                    typeDirectory = typeDirectory - 32;
                                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItemNext - 16));
                                    }
                                    workItemNext = typeDirectory;
                                } while (workItemAlt != workItemNext);
                                result = localDataExtra;
                                Memory.release(result);
                                WeakRef.clear(entityWeakRefAux);
                                queryResult = WeakRef.clear(entityWeakRefExtra);
                                return queryResult;
                            }
                            result = workItemAlt;
                            Memory.release(result);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefAux);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        queryResult = WeakRef.clear(entityWeakRefExtra);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        result = queryResult;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        return result;
                    }
                }
                skipSectionFourth = false;
                if (!skipSectionSecond) {
                    PlantLilyPad.processLilyPadStepSixth(typeDirectory, entityWeakRefFifth);
                }
                skipSectionSecond = false;
                WeakRef.clear(entityWeakRefFifth);
                WeakRef.clear(entityWeakRef);
                shouldJumpStep9 = false;
                if (workItemExtra <= 2) {
                    workItem = workItemExtra;
                    workItemExtra = workItemExtra + 1;
                    computedMetricNext = Memory.readFloat64(workItemSeventh + (workItem << 3));
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                continue repeatStep5;
                break;
            }
            if (shouldJumpStep10) {
                continue repeatStep11;
            }
            break;
        }
    }

    static getStaticClass() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", PlantFramework.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLilyPad", 360);
        }
    }

    static processLilyPadStepSixth(zombie, target) {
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

}
