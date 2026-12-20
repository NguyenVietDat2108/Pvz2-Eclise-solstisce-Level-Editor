/**
 * PlantTypePowerPlant extends PlantType
 * Hierarchy: PlantTypePowerPlant -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypePowerPlant extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypePowerPlant._cachedRtClass) {
            PlantTypePowerPlant._cachedRtClass = RtClass.create("PlantTypePowerPlant", PlantType.getStaticClass());
            PlantTypePowerPlant.registerReflection();
        }
        return PlantTypePowerPlant._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantAddedToBoard(targetPlant) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatchNext = 0, queryResultNinth = 0, queryResultTenth = 0, workItemEighth = 0, entityWeakRefExtra = 0, workItemSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false;
        let board = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, computedMetric = 0, workItem = 0;
        let result = 0, targetX = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResultExtra = super.onPlantAddedToBoard();
        let boardNext = Board.getCurrent();
        workItemAlt = queryResultExtra;
        workItemAux = targetPlant;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        enterBranchStep14 = false;
        enterBranchStep15 = false;
        while (true) {
            while (enterBranchStep15 || true) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                if (enterBranchStep16 || (enterBranchStep14 || (boardNext != 0))) {
                    if (!enterBranchStep16) {
                        if (!enterBranchStep14) {
                            queryResultFifth = Engine.executeHelperVariant403(this, (workItemAux), -1, 0);
                            board = Board.getCurrent();
                            queryResult = PlantTypePowerPlant.getStaticClassVariant3();
                            queryResultSixth = Board.spawnGridItemAtCell(board, queryResult);
                            queryResultSeventh = PlantTypePowerPlant.processTypePowerPlantStepTertiary(queryResultSixth, 4);
                            workItemAux = queryResultFifth;
                            workItemExtra = queryResultSeventh;
                            typeDirectory = Memory.readInt64(PlantTypePowerPlant.staticDescriptorPrimary);
                            workItemFifth = -1;
                            if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                            localData = 0;
                            localDataNext = 0;
                            localData = 16;
                            queryResultEighth = Engine.executeHelperVariant28((typeDirectory + 8), localData);
                            workItemFifth = queryResultEighth;
                            if ((typeDirectory + 16) != workItemFifth) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, (workItemFifth + 56));
                            } else {
                                WeakRef.initEmpty(entityWeakRefNext);
                            }
                            typeDirectory = Memory.readInt64(PlantTypePowerPlant.staticDescriptorSecondary);
                            if (typeDirectory == 0) {
                                allocatedBuffer = Memory.allocate(176);
                                Memory.writeInt64(workItemFifth, 216, allocatedBuffer);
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
                                typeDirectory = allocatedBuffer;
                            }
                            Engine.executeHelperVariant526(typeDirectory, 70, localData);
                            workItemFifth = 0;
                        }
                    }
                    do {
                        enterBranchStep15 = false;
                        enterBranchStep14 = false;
                        queryResultNext = Engine.executeHelperVariant743(localData);
                        shouldJumpSecond = false;
                        shouldJumpSixth = false;
                        shouldJumpStep12 = false;
                        if ((queryResultNext & 1) != 0) {
                            RtObjectIdMgr.getInstance(localData, entityWeakRefAlt);
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                            WeakRef.clear(entityWeakRefAlt);
                            typeDirectory = WeakRef.resolve(entityWeakRef);
                            typeDirectory = WeakRef.resolve(typeDirectory + 272);
                            shouldJumpFirst = false;
                            shouldJumpFifth = false;
                            shouldJumpStep9 = false;
                            if (this != typeDirectory) {
                                typeDirectory = WeakRef.resolve(entityWeakRef);
                                WeakRef.initEmpty(entityWeakRefExtra);
                                WeakRef.copyAssign(entityWeakRefExtra, (typeDirectory + 272));
                                isMatchNext = WeakRef.areEqual(entityWeakRefExtra, entityWeakRefNext);
                                WeakRef.clear(entityWeakRefExtra);
                                shouldJumpEighth = false;
                                if ((isMatchNext & 1) == 0) {
                                    WeakRef.clear(entityWeakRef);
                                    Engine.executeHelperVariant742(localData);
                                    shouldJumpEighth = true;
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    queryResultAlt = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefAlt);
                                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                                    typeDirectory = queryResultAlt;
                                    if ((isMatch & 1) != 0) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        queryResultAux = WeakRef.getTableId(entityWeakRefAlt);
                                        queryResultNinth = ObjectIdManager.getTable(typeDirectory, queryResultAux);
                                        result = queryResultNinth;
                                        if (result == 0) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                            typeDirectory = queryResultTenth;
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                shouldJumpStep11 = false;
                                if (!shouldJumpSixth) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    shouldJumpStep10 = false;
                                    if (!shouldJumpSecond) {
                                        typeDirectory = WeakRef.resolve(entityWeakRef);
                                        targetX = (Memory.readUint8((Memory.readInt64(typeDirectory, 128)) + 16)) ^ 1;
                                        workItemFifth = (workItemFifth) + targetX;
                                        WeakRef.clear(entityWeakRef);
                                        Engine.executeHelperVariant742(localData);
                                        shouldJumpStep10 = true;
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                            }
                        }
                    } while (shouldJumpStep12);
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Engine.executeHelperVariant741(localData);
                            targetX = Memory.readInt32(workItemAux, 452);
                            workItemNext = (workItemFifth) + (workItemExtra);
                            if (workItemNext >= targetX) {
                                computedMetricNext = simd_scvtf(Memory.readFloat32(workItemAux, 456));
                                if (((workItemSeventh & 4) == 0) && (((workItemSeventh >> 3) & 1) == (workItemSeventh & 1))) {
                                    computedMetricAlt = Memory.readFloat32(workItemAux, 460);
                                    do {
                                        workItemNext = (workItemNext) - 1;
                                        computedMetricNext = computedMetricNext * computedMetricAlt;
                                    } while (workItemNext > (targetX));
                                }
                                computedMetric = ((computedMetricNext * (1717986919)) >> 33) + ((computedMetricNext * (1717986919)) >> 63);
                                workItem = ((workItemAlt) + computedMetricNext) - (computedMetricNext - (computedMetric + (computedMetric << 2)));
                                workItemAlt = workItem;
                            }
                            WeakRef.clear(entityWeakRefNext);
                        }
                    }
                }
                if (!shouldJumpSeventh) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                    if (!skipSectionFourth) {
                        return workItemAlt;
                    }
                }
                if (!skipSectionFourth) {
                    typeDirectory = 0;
                }
                skipSectionFourth = false;
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (Memory.readInt64(typeDirectory, 128) + 16));
                workItemEighth = typeDirectory;
                workItemSixth = Memory.readInt64(workItemEighth, 128);
                typeDirectory = WeakRef.resolve(entityWeakRefAux);
                shouldJumpStep13 = false;
                if (this != typeDirectory) {
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRef);
                    Engine.executeHelperVariant742(localData);
                    shouldJumpStep13 = true;
                }
                if (shouldJumpStep13) {
                    enterBranchStep14 = true;
                    continue;
                }
                break;
            }
            WeakRef.clear(entityWeakRefAux);
            targetX = (workItemSixth.positionX) ^ 1;
            workItemFifth = (workItemFifth) + targetX;
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant742(localData);
            enterBranchStep15 = true; continue;
            break;
        }
    }

    setupPlantProperties(targetPlant, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, workItemAux = 0, queryResultSixth = 0, workItemExtra = 0, workItemFifth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        let queryResult = PlantTypePowerPlant.processButtercupStepSecondary(targetPlant, context);
        resolvedEntity = context;
        if ((queryResult & 1) != 0) {
            localData = 33;
            workItem = 33;
            workItemNext = Memory.readInt64(options, 8);
            if (workItemNext < (Memory.readInt64(options, 16))) {
                Memory.writeInt32(workItemNext, (workItem));
                Memory.writeInt64(options, 8, (workItemNext + 4));
            } else {
                Engine.executeHelperVariant180(options, localData);
            }
        }
        let queryResultNext = PlantTypePowerPlant.processTypeGoldLeafStep(Memory.readInt32(context), Memory.readInt32(context, 4));
        stepGuard: {
            if (queryResultNext == 0) {
                queryResultAlt = PlantTypePowerPlant.processTypeGoldLeafStepSecondary(Memory.readInt32(context), Memory.readInt32(context, 4));
                if (queryResultAlt == 0) {
                    queryResultAux = PlantTypePowerPlant.processTypePowerPlantStepSecondary(Memory.readInt32(context), Memory.readInt32(context, 4));
                    if (queryResultAux == 0) break stepGuard;
                }
            }
            localData = 2;
            workItem = 2;
            workItemNext = Memory.readInt64(options, 8);
            if (workItemNext < (Memory.readInt64(options, 16))) {
                Memory.writeInt32(workItemNext, (workItem));
                Memory.writeInt64(options, 8, (workItemNext + 4));
            } else {
                Engine.executeHelperVariant180(options, localData);
            }
        }
        result = Memory.readInt64(PlantTypePowerPlant.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemAlt, 3360);
        }
        let queryResultExtra = PlantTypePowerPlant.processCeleryStalkerStepSecondary(result, context, 1);
        result = queryResultExtra;
        resolvedEntity = queryResultExtra;
        stepGuardFourth: {
            stepGuardSecond: {
                stepGuardThird: {
                    if (result != 0) {
                        resolvedEntityNext = queryResultFifth;
                        resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                        workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                        workItem = resolvedEntityNext + 8;
                        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
                        if (workItemAux == 10) {
                            queryResultSixth = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "powerplant", 10);
                            if (queryResultSixth == 0) break stepGuardSecond;
                        }
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        workItemExtra = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
                        workItem = resolvedEntityNext + 8;
                        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
                        if (workItemExtra == 8) {
                            if (Memory.readInt64((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)) == StringUtils.packAscii("goldleaf")) break stepGuardThird;
                        }
                        resolvedEntity = WeakRef.resolve(resolvedEntity);
                        workItemFifth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                        workItem = resolvedEntity + 8;
                        workItemNext = Memory.readUint8(resolvedEntity, 8);
                        if (workItemFifth == 8) {
                            queryResultSeventh = WeakRef.clear(entityWeakRefNext);
                            result = queryResultSeventh;
                            if (Memory.readInt64((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)) != StringUtils.packAscii("imitater")) return result;
                            break stepGuardFourth;
                        }
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRef);
                        queryResultEighth = WeakRef.clear(entityWeakRefNext);
                        result = queryResultEighth;
                    }
                    return result;
                }
                WeakRef.clear(entityWeakRef);
            }
            queryResultNinth = WeakRef.clear(entityWeakRefNext);
            result = queryResultNinth;
        }
        localData = 50;
        workItem = 50;
        workItemNext = Memory.readInt64(options, 8);
        if (workItemNext < (Memory.readInt64(options, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(options, 8, (workItemNext + 4));
        } else {
            queryResultTenth = Engine.executeHelperVariant180(options, localData);
            result = queryResultTenth;
        }
        return result;
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            PlantTypePowerPlant.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static getStaticClass() {
        if (!GridItemGoldTile._cachedRtClass) {
            GridItemGoldTile._cachedRtClass = RtClass.create("GridItemGoldTile", PlantType.getStaticClass());
            GridItemGoldTile.registerReflection();
        }
        return GridItemGoldTile._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("plant_held", 344);
        }
    }

    static processTypeGoldLeafStep(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = PlantTypePowerPlant.getStaticClass();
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

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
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

    static getStaticClassVariant2() {
        if (!GridItemPowerTile._cachedRtClass) {
            GridItemPowerTile._cachedRtClass = RtClass.create("GridItemPowerTile", PlantType.getStaticClass());
            GridItemPowerTile.registerReflection();
        }
        return GridItemPowerTile._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPowerTile", 328);
        }
    }

    static processTypePowerPlantStep() {
        let props = PlantTypePowerPlant.getProps();
        return Memory.readInt32(props, 256);
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemPowerTileProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processTypeGoldLeafStepSecondary(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = PlantTypePowerPlant.getStaticClassVariant2();
                    isMatch = workItemNext.isInstanceOf(queryResult);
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

    static processTypePowerPlantStepSecondary(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = PlantTypePowerPlant.getStaticClassVariant4();
                    isMatch = workItemNext.isInstanceOf(queryResult);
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

    static getStaticClassVariant3() {
        if (!PowerTileSubsystem._cachedRtClass) {
            PowerTileSubsystem._cachedRtClass = RtClass.create("PowerTileSubsystem", PlantType.getStaticClass());
            PowerTileSubsystem.registerReflection();
        }
        return PowerTileSubsystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static processTypePowerPlantStepTertiary(zombie, target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = target;
        workItemExtra = Memory.readInt64(zombie, 16);
        if (zombie.positionX == workItemExtra) {
            workItemNext = 0;
        } else {
            workItemNext = 0;
            workItemAlt = 0;
            workItemAux = 0;
            do {
                stepGuard: {
                    if ((workItem) != -1) {
                        resolvedEntity = WeakRef.resolve(workItemExtra + workItemAlt);
                        queryResult = PlantTypePowerPlant.processTypePowerPlantStep(resolvedEntity);
                        if (queryResult != (workItem)) break stepGuard;
                    }
                    workItemNext = (workItemNext) + 1;
                }
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
                workItemExtra = Memory.readInt64(zombie, 16);
            } while (((zombie.positionX - workItemExtra) >> 3) > workItemAux);
        }
        return workItemNext;
    }

    static getStaticClassVariant4() {
        if (!GridItemBoostTile._cachedRtClass) {
            GridItemBoostTile._cachedRtClass = RtClass.create("GridItemBoostTile", PlantType.getStaticClass());
            GridItemBoostTile.registerReflection();
        }
        return GridItemBoostTile._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBoostTile", 352);
        }
    }

    static processNoctarineStep(zombie, target, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResultNext = WeakRef.initEmpty(outResult);
        result = queryResultNext;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = Memory.readInt64(zombie, 144);
        if (workItemNext != workItemAlt) {
            do {
                WeakRef.copyAssign(outResult, workItemNext);
                resolvedEntity = WeakRef.resolve(outResult);
                result = queryResultAlt;
                shouldJumpFirst = false;
                if ((Memory.readInt32(resolvedEntity, 320)) != (workItem)) {
                    WeakRef.clear(outResult);
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                    workItemNext = workItemNext + 8;
                    if (workItemAlt != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return result;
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

}
