/**
 * PlantMiniPeashooter extends PlantFramework
 * Hierarchy: PlantMiniPeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantMiniPeashooter extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantMiniPeashooter._cachedRtClass) {
            PlantMiniPeashooter._cachedRtClass = RtClass.create("PlantMiniPeashooter", PlantFramework.getStaticClass());
            PlantMiniPeashooter.registerReflection();
        }
        return PlantMiniPeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, props = 0, computedMetric = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let queryResultNext = this.canFireAtTargetsInLane();
        workItemFifth = context;
        workItemSixth = target;
        if ((queryResultNext & 1) != 0) {
            workItemFifth = 0;
        } else {
            queryResultAlt = Plant.updateCombatCooldowns(this.plant, target, (workItemFifth));
            workItemFifth = queryResultAlt;
            workItemSixth = Memory.readInt64(PlantMiniPeashooter.staticDescriptorPrimary);
            if (workItemSixth == 0) {
                Memory.allocate(8);
                BoardEvents.subscribe();
                workItemSixth = Memory.readInt64(workItemSeventh, 3360);
            }
            queryResult = this.plant.enterUnpoweredState();
            queryResultAux = PlantMiniPeashooter.processMiniPeashooterStep(workItemSixth, queryResult);
            props = this.getProps();
            computedMetric = (Memory.readInt32(props, 452)) * (Memory.readInt32(props, 456));
            result = props;
            workItemNext = Memory.readInt32(props, 456);
            workItemAlt = Memory.readInt32(props, 452);
            workItemSixth = queryResultAux;
            computedMetricExtra = Memory.readFloat32(workItemFifth, 236);
            if (computedMetric < workItemSixth) {
                computedMetricNext = Memory.readFloat32(result, 464);
                computedMetricAlt = Memory.readFloat32(result, 460);
                computedMetricAux = workItemNext;
            } else {
                computedMetricNext = 1.0;
                if ((workItemNext) < 1) {
                    Memory.writeFloat32(workItemFifth, 236, (computedMetricExtra * computedMetricNext));
                    return workItemFifth;
                }
                workItemAux = 1;
                workItemExtra = 0;
                do {
                    workItemExtra = (workItemExtra) + (workItemAlt);
                    shouldJumpFirst = false;
                    if (workItemExtra < (workItemSixth)) {
                        workItem = (workItemAux) < (workItemNext);
                        workItemAux = (workItemAux) + 1;
                        if (workItem) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            Memory.writeFloat32(workItemFifth, 236, (computedMetricExtra * computedMetricNext));
                            return workItemFifth;
                        }
                    }
                } while (shouldJumpFirst);
                computedMetricNext = Memory.readFloat32(result, 464);
                computedMetricAlt = Memory.readFloat32(result, 460);
                computedMetricAux = workItemAux;
            }
            computedMetricNext = (computedMetricNext * computedMetricAux) + computedMetricAlt;
            Memory.writeFloat32(workItemFifth, 236, (computedMetricExtra * computedMetricNext));
        }
        return workItemFifth;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        this.processMinipeashooter();
        return super.activatePlantFood();
    }

    static processMiniPeashooterStep(target) {
        let allocatedBuffer = 0, queryResultNext = 0, isMatchNext = 0, isMatchAlt = 0;
        let workItem = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        workItem = target;
        typeDirectory = Memory.readInt64(PlantMiniPeashooter.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), target);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            workItem = Memory.readInt64(PlantMiniPeashooter.staticDescriptorSecondary);
            if (workItem == 0) {
                allocatedBuffer = Memory.allocate(176);
                Memory.writeInt64(typeDirectory, 216, allocatedBuffer);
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
            Engine.executeHelperVariant526(workItem, 70, localData);
            workItem = 0;
            do {
                queryResultNext = Engine.executeHelperVariant743(localData);
                if ((queryResultNext & 1) == 0) {
                    Engine.executeHelperVariant741(localData);
                    WeakRef.clear(entityWeakRefNext);
                    return workItem;
                }
                RtObjectIdMgr.getInstance(localData, entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                isMatchNext = WeakRef.isValid(entityWeakRef);
                if ((isMatchNext & 1) != 0) {
                    typeDirectory = WeakRef.resolve(entityWeakRef);
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, (typeDirectory + 272));
                    isMatchAlt = WeakRef.areEqual(entityWeakRefAux, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefAux);
                    workItem = (workItem) + (isMatchAlt & 1);
                }
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant742(localData);
            } while (true);
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processMiniPeashooterStepSecondary(target, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, isMatch = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = Memory.readInt64(PlantMiniPeashooter.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemSixth, 216, allocatedBuffer);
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 70, localData);
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                if ((isMatch & 1) != 0) {
                    workItemSeventh = Memory.readInt64(target);
                    workItemEighth = Memory.readInt64(target, 8);
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 272));
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    stepGuard: {
                        if (workItemEighth != workItemSeventh) {
                            workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                            workItemNext = (((Memory.readUint8(resolvedEntity, 8)) & 1) != 0) ? resolvedEntity.positionX : ((resolvedEntity + 8) + 1);
                            resolvedEntity = workItem;
                            workItemSixth = workItemNext;
                            do {
                                workItemAlt = (((Memory.readUint8(workItemSeventh)) & 1) == 0) ? ((Memory.readUint8(workItemSeventh)) >> 1) : Memory.readInt64(workItemSeventh, 8);
                                workItemAux = Memory.readUint8(workItemSeventh);
                                workItemExtra = (Memory.readUint8(workItemSeventh)) >> 1;
                                stepGuardSecond: {
                                    if (workItemAlt == resolvedEntity) {
                                        result = (((workItemAux) & 1) != 0) ? Memory.readInt64(workItemSeventh, 16) : (workItemSeventh + 1);
                                        if (((workItemAux) & 1) == 0) {
                                            if (resolvedEntity == 0) break stepGuard;
                                            workItemAux = workItemSeventh + 1;
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSixth;
                                            do {
                                                if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItemFifth))) break stepGuardSecond;
                                                workItemAux = workItemAux + 1;
                                                workItemExtra = workItemExtra + 1;
                                                workItemFifth = workItemFifth + 1;
                                            } while (workItemExtra != 0);
                                            break stepGuard;
                                        }
                                        if (resolvedEntity == 0) break stepGuard;
                                        queryResultNext = Memory.compare(result, workItemSixth, resolvedEntity);
                                        if (queryResultNext == 0) break stepGuard;
                                    }
                                }
                                workItemSeventh = workItemSeventh + 24;
                            } while (workItemSeventh != workItemEighth);
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                    if (Memory.readInt64(target, 8) != workItemSeventh) {
                        resolvedEntity = Memory.readInt64(outResult, 8);
                        if (resolvedEntity != Memory.readInt64(outResult, 16)) {
                            WeakRef.initEmpty(resolvedEntity);
                            WeakRef.copyAssign(resolvedEntity, entityWeakRefAlt);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            PlantMiniPeashooter.processMiniPeashooterStepTertiary(outResult, entityWeakRefAlt);
                        }
                    }
                }
                WeakRef.clear(entityWeakRefAlt);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultAlt = Engine.executeHelperVariant741(localData);
        return queryResultAlt;
    }

    static processMiniPeashooterStepTertiary(zombie, target) {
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MiniPeashooterProps", 472);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMiniPeashooter", 16);
        }
    }

    static processMiniPeashooterStepFourth(target, context) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        workItemNext = Memory.readInt64(PlantMiniPeashooter.staticDescriptorPrimary);
        if (workItemNext == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItemNext = Memory.readInt64(workItemAlt, 3360);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, context);
        let queryResult = PlantBombegranate.processBombegranateStep(workItemNext, target, entityWeakRef, -1);
        WeakRef.clear(entityWeakRef);
        if ((queryResult & 1) != 0) {
            workItemNext = Memory.readInt64(workItemAlt, 3360);
            if (workItemNext == 0) {
                Memory.allocate(8);
                BoardEvents.subscribe();
                workItemNext = Memory.readInt64(workItemAlt, 3360);
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            Engine.executeHelperVariant280(workItemNext, (Memory.readInt32(target)), (Memory.readInt32(target, 4)), entityWeakRefNext, EngineGlobals.staticSlot82);
            WeakRef.clear(entityWeakRefNext);
            return 1;
        }
        return 0;
    }

    static processMiniPeashooterStepFifth(zombie) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let queryResultSlot14 = 0, queryResultSlot15 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, queryResultNext = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0;
        workItemAux = zombie;
        typeDirectory = Memory.readInt64(PlantMiniPeashooter.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultAlt = (Memory.readInt64(zombie, 8)).enterUnpoweredState();
        let queryResultAux = Engine.executeHelperVariant28((typeDirectory + 8), queryResultAlt);
        workItemExtra = queryResultAux;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty();
            queryResultExtra = WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
            result = queryResultExtra;
        } else {
            queryResult = WeakRef.initEmpty();
            result = queryResult;
        }
        workItemAlt = Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt32((Memory.readInt64(zombie, 8)) + 188);
        if ((Memory.readInt32(workItemAlt, 188)) <= 8) {
            typeDirectory = Memory.readInt32(workItemAlt, 184);
            workItemExtra = workItemAux;
            do {
                if (((workItemExtra) & BitUtils.bitMask(31)) == 0) {
                    localDataAlt = workItemExtra;
                    localDataAux = typeDirectory;
                    queryResultFifth = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localDataAlt, entityWeakRef);
                    result = queryResultFifth;
                    if ((result & 1) != 0) {
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        return queryResultNext;
                    }
                }
                workItem = (workItemExtra) < 8;
                workItemExtra = (workItemExtra) + 1;
            } while (workItem);
            if ((workItemAux) <= 8) {
                localDataExtra = (typeDirectory) + 4;
                workItemExtra = (typeDirectory) + 1;
                workItemFifth = (typeDirectory) - 1;
                workItemSixth = (typeDirectory) + 2;
                workItemSeventh = (typeDirectory) - 2;
                workItemEighth = (typeDirectory) + 3;
                workItemNinth = (typeDirectory) - 3;
                workItemTenth = (typeDirectory) - 4;
                do {
                    localDataAlt = workItemAux;
                    localDataAux = typeDirectory;
                    queryResultSixth = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localDataAlt, entityWeakRef);
                    result = queryResultSixth;
                    shouldJumpSixth = false;
                    if ((result & 1) == 0) {
                        localData = workItemAux;
                        localDataNext = typeDirectory;
                        queryResultSeventh = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localData, entityWeakRef);
                        result = queryResultSeventh;
                        shouldJumpFifth = false;
                        if ((result & 1) == 0) {
                            localDataAlt = workItemAux;
                            localDataAux = workItemFifth;
                            queryResultEighth = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localDataAlt, entityWeakRef);
                            result = queryResultEighth;
                            shouldJumpFourth = false;
                            if ((result & 1) == 0) {
                                localData = workItemAux;
                                localDataNext = workItemExtra;
                                queryResultNinth = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localData, entityWeakRef);
                                result = queryResultNinth;
                                shouldJumpThird = false;
                                if ((result & 1) == 0) {
                                    localDataAlt = workItemAux;
                                    localDataAux = workItemSeventh;
                                    queryResultTenth = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localDataAlt, entityWeakRef);
                                    result = queryResultTenth;
                                    shouldJumpSecond = false;
                                    if ((result & 1) == 0) {
                                        localData = workItemAux;
                                        localDataNext = workItemSixth;
                                        queryResultSlot11 = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localData, entityWeakRef);
                                        result = queryResultSlot11;
                                        shouldJumpFirst = false;
                                        if ((result & 1) == 0) {
                                            if ((typeDirectory) != 2) {
                                                localDataAlt = workItemAux;
                                                localDataAux = workItemNinth;
                                                queryResultSlot12 = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localDataAlt, entityWeakRef);
                                                result = queryResultSlot12;
                                                if ((result & 1) != 0) {
                                                    queryResultNext = WeakRef.clear(entityWeakRef);
                                                    return queryResultNext;
                                                }
                                                localData = workItemAux;
                                                localDataNext = workItemEighth;
                                                queryResultSlot13 = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localData, entityWeakRef);
                                                result = queryResultSlot13;
                                                if ((result & 1) != 0) {
                                                    queryResultNext = WeakRef.clear(entityWeakRef);
                                                    return queryResultNext;
                                                }
                                                if (workItemFifth >= 3) {
                                                    localDataAlt = workItemAux;
                                                    localDataAux = workItemTenth;
                                                    queryResultSlot14 = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localDataAlt, entityWeakRef);
                                                    result = queryResultSlot14;
                                                    if ((result & 1) != 0) {
                                                        queryResultNext = WeakRef.clear(entityWeakRef);
                                                        return queryResultNext;
                                                    }
                                                    localData = workItemAux;
                                                    localDataNext = localDataExtra;
                                                    queryResultSlot15 = PlantMiniPeashooter.processMiniPeashooterStepFourth(result, localData, entityWeakRef);
                                                    result = queryResultSlot15;
                                                    if ((result & 1) != 0) {
                                                        queryResultNext = WeakRef.clear(entityWeakRef);
                                                        return queryResultNext;
                                                    }
                                                }
                                            }
                                            workItemNext = (workItemAux) < 8;
                                            workItemAux = (workItemAux) + 1;
                                            if (workItemNext) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                                if (shouldJumpThird) {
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
        }
        queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    processMinipeashooter() {
        let allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        let allocatedBuffer = Memory.allocate(24);
        localDataAlt = allocatedBuffer + 24;
        Memory.writeInt64(allocatedBuffer, 16, localDataExtra);
        Memory.writeBlock128(allocatedBuffer, Memory.readBlock128("minipeashooter"));
        localData = allocatedBuffer;
        localDataNext = allocatedBuffer + 24;
        result = Memory.readInt64(PlantMiniPeashooter.staticDescriptorPrimary);
        if (result == 0) {
            allocatedBufferNext = Memory.allocate(8);
            BoardEvents.subscribe(allocatedBufferNext);
            result = Memory.readInt64(workItemNext, 3360);
            resolvedEntity = allocatedBufferNext;
        }
        let queryResult = PlantMiniPeashooter.processMiniPeashooterStepSecondary(result, localData, "minipeashooter");
        result = queryResult;
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                PlantMiniPeashooter.processMiniPeashooterStepFifth(Memory.readInt64(resolvedEntity, 128));
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        if (workItemNext != 0) {
            if (resolvedEntity != workItemNext) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItemNext != resolvedEntity);
                result = localDataAux;
            } else {
                result = workItemNext;
            }
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        if (workItemNext != 0) {
            workItem = localDataNext;
            if (workItem != workItemNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (workItemNext != workItem);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<MiniPeashooterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
