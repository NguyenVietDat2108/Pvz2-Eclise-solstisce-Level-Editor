/**
 * PlantDusklobber extends PlantFramework
 * Hierarchy: PlantDusklobber -> PlantFramework -> RtObject
 */
"use strict";

export class PlantDusklobber extends PlantFramework {
    constructor() {
        super();
        this.timesSpecialFired = null;
    }

    getRtClass() {
        if (!PlantDusklobber._cachedRtClass) {
            PlantDusklobber._cachedRtClass = RtClass.create("PlantDusklobber", PlantFramework.getStaticClass());
            PlantDusklobber.registerReflection();
        }
        return PlantDusklobber._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        return this.getAsPlantAnimRig_Dusklobber();
    }

    onPlantEatenByZombie() {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0;
        let props = this.getProps();
        result = props;
        workItemSeventh = Memory.readInt32(props, 460);
        if ((Memory.readInt32(result, 460)) != 0) {
            localDataSixth = 0;
            localDataSeventh = 0;
            this.processDusklobberStepEighth(entityWeakRef);
            PlantDusklobber.processDusklobberStepVariant11(localDataFifth, localDataSixth);
            localDataFifth = entityWeakRef;
            localDataSixth = localDataAux;
            localDataSeventh = localDataExtra;
            workItemAux = localDataAux;
            workItemSixth = entityWeakRef;
            workItemEighth = localDataFifth + 8;
            if (localDataExtra != 0) {
                Memory.writeInt64(workItemAux, 16, workItemEighth);
                entityWeakRef = workItemSixth + 8;
                Memory.writeInt64((workItemSixth + 8), 0);
                Memory.writeInt64((workItemSixth + 8) + 8, 0);
            }
            queryResult = PlantDusklobber.processDusklobberStepVariant11(entityWeakRef);
            result = queryResult;
            if ((workItemSeventh) >= 1) {
                workItemSixth = localData + 8;
                workItemNinth = 0;
                workItemTenth = 76;
                do {
                    Memory.writeInt64(workItemSixth, 0);
                    Memory.writeInt64(workItemSixth, 8, 0);
                    stepGuard: {
                        if (workItemSlot11 != workItemEighth) {
                            repeatStep4: while (true) {
                                queryResultAlt = PlantDusklobber.processDusklobberStepVariant12(localData, workItemSixth, (workItemSlot11 + 28));
                                result = queryResultAlt;
                                workItemExtra = Memory.readInt64(workItemSlot11, 8);
                                shouldJumpFirst = false;
                                if (workItemExtra != 0) {
                                    do {
                                        workItem = workItemExtra;
                                        workItemExtra = Memory.readInt64(workItemExtra);
                                        workItemSlot11 = workItem;
                                    } while (workItemSlot11 != 0);
                                    shouldJumpFirst = true;
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                if (!enterBranchSecond) {
                                    workItemExtra = workItemSlot11 + 16;
                                    workItemFifth = Memory.readInt64(workItemSlot11, 16);
                                }
                                shouldJumpThird = false;
                                if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemExtra)) != workItemSlot11)) {
                                    if (!enterBranchSecond) {
                                        do {
                                            workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemExtra) + 16)) != Memory.readInt64(workItemExtra);
                                            workItemAlt = workItemExtra;
                                            workItemExtra = Memory.readInt64(workItemExtra) + 16;
                                            workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                        } while (workItemNext);
                                    }
                                    if (workItemSlot11 != workItemEighth) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        break stepGuard;
                                    }
                                }
                                if (shouldJumpThird) {
                                    continue repeatStep4;
                                }
                                workItemSlot11 = workItemFifth;
                                if (workItemSlot11 != workItemEighth) {
                                    continue repeatStep4;
                                }
                                break;
                            }
                        }
                    }
                    PlantDusklobber.processDusklobberStepVariant9(result, localData, entityWeakRef);
                    PlantDusklobber.processDusklobberStepVariant11(localData, localDataNext);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRef);
                    this.processDusklobberflower(entityWeakRefNext, entityWeakRef, ((entityWeakRef << 6) + 232), ((localDataAlt * (workItemTenth)) + 222), 0.0);
                    WeakRef.clear(entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRefNext);
                    this.timesSpecialFired = this.timesSpecialFired + 1;
                    result = queryResultNext;
                    workItemNinth = (workItemNinth) + 1;
                    workItemSlot11 = localDataAlt;
                } while (workItemNinth < (workItemSeventh));
            }
            queryResultAux = PlantDusklobber.processDusklobberStepVariant11(localDataFifth, localDataSixth);
            result = queryResultAux;
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let queryResult = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultNext = 0, isMatchAlt = 0, queryResultAlt = 0, rtClassNext = 0, isMatchAux = 0, rtClassAlt = 0, isMatchExtra = 0, queryResultAux = 0, workItem = 0, rtClassAux = 0, isMatchFifth = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultExtra = this.canFireAtTargetsInLane();
        workItemFifth = context;
        if ((queryResultExtra & 1) != 0) {
            this.onPlantEatenByZombie();
            return 0;
        }
        workItemSixth = -1;
        resolvedEntity = 0;
        computedMetricAux = 0.1;
        computedMetricExtra = 0.5;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep12 = false;
        while (true) {
            do {
                enterBranchStep13 = Boolean(enterBranchStep12);
                if (!enterBranchStep13) {
                    queryResult = PlantDusklobber.processDusklobberStepVariant13(this.plant);
                    result = queryResult;
                    shouldJumpStep10 = false;
                    if ((workItemSixth) != 0) {
                        if (((result) & 1) == 0) {
                            shouldJumpStep10 = true;
                        }
                    }
                    skipSectionStep11 = Boolean(shouldJumpStep10);
                    if (!skipSectionStep11) {
                        this.processDusklobberStepFifth((workItemSixth), entityWeakRef);
                    }
                    if (!skipSectionStep11) {
                        isMatch = WeakRef.isValid(entityWeakRef);
                    }
                    if (!skipSectionStep11) {
                        shouldJumpThird = false;
                    }
                    if (!skipSectionStep11) {
                        shouldJumpEighth = false;
                    }
                }
                if (enterBranchStep13 || (!skipSectionStep11)) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (enterBranchStep14 || ((isMatch & 1) != 0)) {
                        enterBranchStep15 = Boolean(enterBranchStep14);
                        if (!enterBranchStep15) {
                            localDataAux = 0;
                            localDataFifth = 0;
                            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                            shouldJumpSecond = false;
                            shouldJumpSeventh = false;
                            if (resolvedEntityNext != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatchNext = resolvedEntityNext.isInstanceOf(rtClass);
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                if ((isMatchNext & 1) != 0) {
                                    queryResultNext = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, localDataSixth);
                                    isMatchAlt = WeakRef.isNull(localDataSixth);
                                    resolvedEntity = queryResultNext;
                                    if ((isMatchAlt & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultAlt = WeakRef.getTableId(localDataSixth);
                                        queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                                        result = queryResultFifth;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            queryResultSixth = ObjectIdTable.resolveWeakRef(result, localDataSixth);
                                            resolvedEntity = queryResultSixth;
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (enterBranchStep15 || (!shouldJumpEighth)) {
                            enterBranchStep16 = Boolean(enterBranchStep15);
                            if (!enterBranchStep16) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (enterBranchStep16 || (!shouldJumpThird)) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17) {
                                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                }
                                if (enterBranchStep17 || (resolvedEntityNext != 0)) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    if (!enterBranchStep18) {
                                        rtClassNext = GridItem.getStaticClass();
                                        isMatchAux = resolvedEntityNext.isInstanceOf(rtClassNext);
                                    }
                                    if (enterBranchStep18 || ((isMatchAux & 1) != 0)) {
                                        if (!enterBranchStep18) {
                                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                                            rtClassAlt = GridItem.getStaticClass();
                                            isMatchExtra = resolvedEntity.isInstanceOf(rtClassAlt);
                                            queryResultAux = (((isMatchExtra & 1) != 0) ? resolvedEntity : 0).isUndergroundOrLowPlant(0.0);
                                            computedMetric = queryResultAux;
                                        }
                                        enterBranchStep12 = false;
                                        Memory.writeFloat32(localDataAux, computedMetric);
                                        Memory.writeFloat32(localDataExtra, computedMetricNext);
                                        Memory.writeFloat32(localDataFifth, computedMetricAlt);
                                        queryResultSeventh = Plant.updateCombatCooldowns(this.plant, target, (workItemFifth));
                                        this.processDusklobberStepSixth(queryResultSeventh, localDataAux, computedMetricFifth, computedMetricFifth);
                                        resolvedEntity = queryResultSeventh;
                                    }
                                }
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
                if (!skipSectionStep11) {
                    WeakRef.clear(entityWeakRef);
                }
                skipSectionStep11 = false;
                workItem = (workItemSixth) < 1;
                workItemSixth = (workItemSixth) + 1;
            } while (workItem);
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    if (resolvedEntity == 0) return resolvedEntity;
                }
                if (!skipSectionFifth) {
                    BoardEntity.playSound(this.plant, "Play_Pepperpult_Throw", 0.0);
                }
                if (!skipSectionFifth) {
                    if ((localDataSixth & 1) == 0) return resolvedEntity;
                }
                if (!skipSectionFifth) {
                    Memory.release(localDataAlt);
                }
                if (!skipSectionFifth) {
                    return resolvedEntity;
                }
            }
            if (!skipSectionFifth) {
                resolvedEntity = 0;
            }
            skipSectionFifth = false;
            WeakRef.clear("Play_Pepperpult_Throw");
            if (resolvedEntity != 0) {
                rtClassAux = Zombie.getStaticClass();
                isMatchFifth = resolvedEntity.isInstanceOf(rtClassAux);
                resolvedEntity = ((isMatchFifth & 1) != 0) ? resolvedEntity : 0;
            }
            if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                resolvedEntity.getProjectileTypeOverride("Play_Pepperpult_Throw");
                Memory.writeInt32(resolvedEntity, 88, localDataSixth);
                Memory.writeInt32(resolvedEntity, 92, localDataSeventh);
                Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                Memory.writeInt32(resolvedEntity, 96, localData);
                Memory.writeInt32(resolvedEntity, 100, localDataNext);
                workItemNext = localDataSeventh;
                workItemAlt = localDataSixth;
                workItemAux = localData;
                workItemExtra = localDataNext;
            } else {
                workItemNext = Memory.readInt32(resolvedEntity, 92);
                workItemAlt = resolvedEntity.renderScale;
                workItemAux = resolvedEntity.facingDirection;
                workItemExtra = resolvedEntity.teamFlags;
            }
            computedMetric = (workItemAux * computedMetricExtra) + workItemAlt;
            computedMetricNext = (workItemNext) + (workItemExtra);
            computedMetricAlt = resolvedEntity.positionZ;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    playPlantIdleAnimation(targetPlant) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = this;
        if (targetPlant == 1) {
            queryResult = super.playPlantIdleAnimation();
            result = queryResult;
            return (result) & 1;
        }
        WeakRef.initEmpty(entityWeakRef);
        this.processDusklobberStepFifth(0, entityWeakRefNext);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let isMatchAlt = WeakRef.isValid(entityWeakRef);
        shouldJumpSecond = false;
        if ((isMatchAlt & 1) != 0) {
            this.isEdibleByZombies();
            workItem = 1;
        } else {
            queryResultNext = PlantDusklobber.processDusklobberStepVariant13(this.plant);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                this.processDusklobberStepFifth(-1, entityWeakRefNext);
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                isMatch = WeakRef.isValid(entityWeakRef);
                this.processDusklobberStepFifth(1, entityWeakRefNext);
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                isMatchNext = WeakRef.isValid(entityWeakRef);
                if (((isMatch | isMatchNext) & 1) != 0) {
                    shouldJumpFirst = true;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItem = 0;
            }
        }
        WeakRef.clear(entityWeakRef);
        return workItem;
        return (result) & 1;
    }

    executeMeleeOrSpecialAction() {
        return this.getAsPlantAnimRig_Dusklobber();
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        this.timesSpecialFired = 0;
        return super.activatePlantFood();
    }

    finishPlantFood() {
        return super.finishPlantFood();
    }

    getProjectileSpawnOffset(target, outResult) {
        let result = 0;
        super.getProjectileSpawnOffset();
        let queryResult = PlantDusklobber.processDusklobberStepVariant13(this.plant);
        result = queryResult;
        if (target == 0) {
            if (((result) & 1) != 0) {
                Memory.writeInt32(outResult, 12, 228);
                Memory.writeInt32(outResult, 4, ((Memory.readInt32(outResult, 4)) - 76));
            }
        }
        return result;
    }

    static processVector() {
        let queryResult = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResult, "vector");
        Memory.writeInt64(queryResult, (St12out_of_range.ClassDescriptor + 16));
        RuntimeError.raise(queryResult, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
    }

    static processDusklobberStep(zombie, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(zombie, 8)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(zombie, 12)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processDusklobberStepSecondary(duration) {
        let computedMetric = (Math.floor((duration + -200.0) * 0.015625)) & (~((Math.floor((duration + -200.0) * 0.015625)) >> 31));
        return (computedMetric < 8) ? computedMetric : 8;
    }

    static processDusklobberStepTertiary(target, context, options) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemAlt = options;
        workItemAux = context;
        workItemExtra = target;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), target);
        workItemExtra = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty();
            queryResult = WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
            result = queryResult;
        } else {
            queryResultNext = WeakRef.initEmpty();
            result = queryResultNext;
        }
        localDataNext = 0;
        localData = 0;
        PlantDusklobber.processBombegranateStepTertiary(result, (workItemAux), (workItemAlt), localDataNext);
        workItem = localDataNext;
        workItemNext = localData;
        if (workItemNext != workItem) {
            workItemExtra = 0;
            do {
                workItemAlt = Memory.readInt64(workItem + (workItemExtra << 3));
                if (workItemAlt != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 272));
                    isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        workItem = localDataNext;
                        if (workItem != 0) {
                        localData = workItem;
                        Memory.release(workItem);
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                        }
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                    }
                    workItem = localDataNext;
                    workItemNext = localData;
                }
                workItemExtra = workItemExtra + 1;
            } while (((workItemNext - workItem) >> 3) > workItemExtra);
        }
        workItemAlt = 0;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
            WeakRef.clear(entityWeakRef);
            return workItemAlt;
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
    }

    static processBombegranateStepTertiary(target, context, options) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItemNext = context;
        workItemAlt = target;
        resolvedEntity = Memory.readInt64(PlantDusklobber.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAux, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(resolvedEntity, 73, localDataNext);
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity.pushStepCount) == (workItemAlt)) {
                    if ((Memory.readInt32(resolvedEntity, 292)) == (workItemNext)) {
                        workItem = Memory.readInt64(options, 8);
                        if (workItem != Memory.readInt64(options, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                        } else {
                            PlantBombegranate.processBombegranateStepFourth(options, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DusklobberProps", 464);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantDusklobber", 24);
        }
    }

    processDusklobberStepFifth(target, outResult) {
        let entityWeakRef = {};
        let queryResult = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = this.getFootprintTileDimensions(0);
        localDataAlt = queryResultNext;
        this.computeActionTriggerRect(0, localData);
        resolvedEntity = this;
        workItemNext = target;
        if (workItemNext != 0) {
            workItem = localDataNext + (workItemNext);
            if (workItem >= 5) {
                WeakRef.initEmpty(outResult);
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
            localDataNext = workItem;
        }
        this.findPrimaryTarget(localData, 0, localDataAlt, entityWeakRefAux);
        this.evaluateTargetInActionRect(localData, 0, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let isMatchAlt = WeakRef.isValid(entityWeakRefAux);
        if ((isMatchAlt & 1) != 0) {
            rtClass = BoardEntity.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
        }
        WeakRef.copyHandle(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
        if (resolvedEntity != 0) {
            rtClassNext = BoardEntity.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
    }

    getAsPlantAnimRig_Dusklobber() {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        workItemAlt = this;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Dusklobber>workItemNext;
        }
        let queryResult = PlantDusklobber.processDusklobberStepVariant13(this.plant);
        localDataNext = 0;
        localData = 0;
        workItem = ((queryResult & 1) != 0) ? PlantDusklobber.staticDescriptorPrimary : PlantDusklobber.staticDescriptorSecondary;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemExtra = computedMetric | 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        queryResultNext = PlantDusklobber.processDusklobberStepVariant10(workItemNext, computedMetric);
                        result = queryResultNext;
                        if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    queryResultNext = PlantDusklobber.processDusklobberStepVariant10(workItemNext, computedMetric);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            queryResultNext = PlantDusklobber.processDusklobberStepVariant10(workItemNext, computedMetric);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processDusklobberStepSixth(zombie, target, context, duration, targetX) {
        let props = PlantDusklobber.getProps(zombie);
        let propsNext = PlantDusklobber.getProps(zombie);
        let computedMetric = RandomGenerator.getGlobal(Memory.readFloat32(propsNext, 456) * duration);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricFifth = Math.max((Memory.readFloat32(propsNext, 456) * duration), 0.0) - Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0);
        let computedMetricSixth = Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0) + (computedMetricFifth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAlt = PlantDusklobber.getProps(zombie, computedMetricSixth, ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAux = PlantDusklobber.getProps(zombie);
        let computedMetricSeventh = RandomGenerator.getGlobal(Memory.readFloat32(propsAux, 452) * targetX);
        let computedMetricEighth = Math.max((Memory.readFloat32(propsAux, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0);
        let computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricTenth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)) << 3));
        let computedMetricSlot12 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricTenth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & 2567483615) ^ computedMetricSlot12) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
        let computedMetricSlot13 = Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0) + (computedMetricEighth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        return Engine.executeHelperVariant411(target, context, (Memory.readFloat32(props, 456) + computedMetricSixth), (Memory.readFloat32(propsAlt, 452) + computedMetricSlot13));
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<DusklobberProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processDusklobberflower(target, context, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAlt = this.plant;
        workItemAux = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAux, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAux = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItemAux != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = workItemAux.isInstanceOf(rtClass);
            workItem = ((isMatchNext & 1) != 0) ? workItemAux : 0;
        } else {
            workItem = 0;
        }
        let queryResultExtra = Plant.updateCombatCooldowns(workItemAlt, workItem, 1);
        let queryResultFifth = PlantDusklobber.processDusklobberStepSecondary(duration);
        let queryResultSixth = Engine.executeHelperVariant278(targetX);
        entityWeakRef = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        entityWeakRef = 32;
        Memory.writeBlock128(localData, Memory.readBlock128("dusklobberflower"));
        let queryResultSeventh = PlantDusklobber.processDusklobberStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "dusklobberflower", queryResultFifth, queryResultSixth);
        workItemAlt = queryResultExtra;
        workItemAux = queryResultSeventh;
        resolvedEntity = queryResultFifth;
        workItemExtra = queryResultSixth;
        workItemFifth = engine.app;
        stepGuardSecond: {
            if (workItemAux != 0) {
                Memory.writeInt32(workItemAux, 36, (Memory.readInt32(this.plant + 36)));
            } else {
                entityWeakRef = 0;
                localDataFifth = 0;
                localDataSixth = 0;
                entityWeakRef = 32;
                Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                queryResultEighth = Engine.executeHelperVariant348(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472), entityWeakRef, (resolvedEntity), (workItemExtra));
                workItemAux = queryResultEighth;
                Memory.writeInt32(workItemAux, 36, (Memory.readInt32(this.plant + 36)));
                if (workItemAux == 0) break stepGuardSecond;
            }
            Projectile.getPropertySheet(workItemAlt);
            workItemExtra = queryResultNinth;
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            workItemExtra = Memory.readInt64(workItemExtra, 152);
            if (resolvedEntity != 0) {
                workItemNext = Memory.readInt32(workItemExtra, 168);
                if (workItemNext >= 1) {
                    computedMetric = workItemNext;
                } else {
                    computedMetric = resolvedEntity.renderScale;
                }
                Memory.writeFloat32(workItemAux, 328, computedMetric);
                Memory.writeInt32(workItemAux, 332, (resolvedEntity.facingDirection));
                Memory.writeInt64(workItemAux, 336, Memory.readInt64(resolvedEntity, 640));
            }
            PlantDusklobber.processDusklobberStepSeventh(workItemAlt, workItemAux);
        }
        Memory.writeBlock128(localData, Memory.readBlock128(PlantDusklobber.staticDescriptorPrimary));
        Memory.writeBlock128(entityWeakRef, Memory.readBlock128(PlantDusklobber.staticDescriptorPrimary));
        let queryResultTenth = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(entityWeakRef, queryResultTenth, entityWeakRef);
        Memory.writeBlock128(entityWeakRef, Memory.readBlock128(localData));
        let queryResultSlot11 = RandomGenerator.getGlobal();
        let randomRollNext = RandomGenerator.nextInt(entityWeakRef, queryResultSlot11, entityWeakRef);
        computedMetricNext = simd_xtn_2s(simd_insert_u64(BitUtils.toFloat64(randomRoll), 1, randomRollNext));
        computedMetricNext = simd_add_2s(computedMetricNext, NAN);
        computedMetricNext = simd_scvtf_2s(computedMetricNext);
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricNext, 0)), (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricNext, 1)));
        Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricNext, 0)));
        Memory.writeFloat32(localDataExtra, (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricNext, 1)));
        localDataFifth = Memory.readInt32(this.plant + 32);
        workItemAlt.onPlantDamaged(entityWeakRef, computedMetricAlt, NAN, Memory.readFloat64(this.plant + 24));
        Memory.writeFloat32(localDataAlt, targetY);
        localDataNext = Memory.readInt32(this.plant + 24);
        Memory.writeInt64(workItemAlt, 248, (Memory.readInt64(workItemAlt, 248) | 4096));
        this.processDusklobberStepSixth(workItemAlt, localDataNext, 1.0, 0.15);
        let queryResultSlot12 = WeakRef.copyAssign((workItemAlt + 304), context);
        Memory.writeInt32(this.plant + 264, -1);
        return queryResultSlot12;
    }

    static processDusklobberStepSeventh(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 376), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    processDusklobberStepEighth(outResult) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false;
        let workItem = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeInt64((outResult + 8), 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, (outResult + 8));
        result = this;
        workItemAlt = this.plant;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemSeventh = 2;
        workItemEighth = 1;
        workItemTenth = 0;
        workItemSlot11 = outResult + 8;
        shouldJumpStep17 = false;
        enterBranchStep21 = false;
        while (true) {
            do {
                if (!enterBranchStep21) {
                    if ((Memory.readInt32(workItemAlt, 188)) <= 8) {
                        shouldJumpStep17 = true;
                        break;
                    }
                }
                enterBranchStep21 = false;
                workItem = workItemTenth < 4;
                workItemTenth = (workItemTenth) + 1;
            } while (workItem);
            if (!shouldJumpStep17) {
                return result;
            }
            localDataExtra = workItemExtra;
            workItemSlot12 = 8;
            shouldJumpFifth = false;
            enterBranchStep10 = false;
            shouldJumpStep20 = false;
            while (true) {
                enterBranchStep15 = false;
                shouldJumpStep19 = false;
                while (true) {
                    do {
                        enterBranchStep16 = Boolean(enterBranchStep15);
                        if (!enterBranchStep16) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                localDataAlt = 0;
                                localDataAux = 0;
                                localDataNext = ((workItemSlot12) - 1) & (~(((workItemSlot12) - 1) >> 31));
                                PlantDusklobber.processDusklobberStep(localDataNext, localData);
                                Engine.executeHelperVariant192(localDataAlt, 6, localData, -1, -1);
                                workItemSlot13 = (workItemSlot12) - 1;
                                shouldJumpFourth = false;
                            }
                        }
                        if (enterBranchStep16 || (enterBranchStep11 || (workItemSeventh != workItemEighth))) {
                            if (!enterBranchStep16) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                            }
                            do {
                                enterBranchStep15 = false;
                                if (!enterBranchStep12) {
                                    workItemEighth = Memory.readInt64(workItemSeventh);
                                }
                                if (!enterBranchStep12) {
                                    shouldJumpThird = false;
                                }
                                if (!enterBranchStep12) {
                                    if (workItemEighth != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = workItemEighth.isInstanceOf(rtClass);
                                        workItemEighth = ((isMatch & 1) != 0) ? workItemEighth : 0;
                                        workItemNinth = Memory.readInt64(workItemSeventh);
                                        if (workItemNinth != 0) {
                                            rtClassNext = GridItem.getStaticClass();
                                            isMatchNext = workItemNinth.isInstanceOf(rtClassNext);
                                            workItemNinth = ((isMatchNext & 1) != 0) ? workItemNinth : 0;
                                        }
                                        shouldJumpFirst = false;
                                        if (workItemEighth != 0) {
                                            queryResultAux = Engine.executeHelperVariant398(workItemEighth, 13, this.plant);
                                            if ((queryResultAux & 1) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                queryResult = Engine.executeHelperVariant396(workItemEighth);
                                                if ((queryResult & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpThird = true;
                                        }
                                        if (!shouldJumpThird) {
                                            shouldJumpSecond = false;
                                            if (workItemNinth != 0) {
                                                if (((workItemNinth.entityFlags) & 1) != 0) {
                                                    shouldJumpSecond = true;
                                                }
                                                if (!shouldJumpSecond) {
                                                    queryResultNext = workItemNinth.playSleepOrDisableAnim();
                                                    if ((queryResultNext & 1) == 0) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                shouldJumpStep14 = false;
                                if (enterBranchStep12 || (!shouldJumpFourth)) {
                                    shouldJumpStep13 = false;
                                    if (!enterBranchStep12) {
                                        workItemSeventh = workItemSeventh + 8;
                                        if (workItemSeventh != workItemEighth) {
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (!shouldJumpStep14) {
                                        enterBranchStep10 = false;
                                    }
                                }
                            } while (shouldJumpStep14);
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                            break;
                        }
                        allocatedBuffer = Memory.allocate(40);
                        Memory.writeInt32(allocatedBuffer, 28, ((workItemEighth - workItemSeventh) >> 3));
                        Memory.writeInt32(allocatedBuffer, 32, (workItemSlot12));
                        Memory.writeInt32(allocatedBuffer, 36, (workItemTenth));
                        workItemAlt = allocatedBuffer;
                        workItemAux = Memory.readInt64(workItemSlot11);
                        workItemFifth = (workItemEighth - workItemSeventh) >> 3;
                        stepGuard: {
                            if (workItemAux != 0) {
                                workItemSeventh = 2;
                                workItemEighth = 1;
                                repeatStep9: while (true) {
                                    shouldJumpSeventh = false;
                                    if ((workItemAux.positionY) > (workItemFifth)) {
                                        workItemSixth = Memory.readInt64(workItemAux);
                                        shouldJumpSixth = false;
                                        if (workItemSixth != 0) {
                                            workItemAux = workItemSixth;
                                            shouldJumpSixth = true;
                                        }
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                        if (!shouldJumpSeventh) {
                                            workItemExtra = workItemAux;
                                            break stepGuard;
                                        }
                                    }
                                    if (shouldJumpSeventh) {
                                        continue repeatStep9;
                                    }
                                    workItemExtra = workItemAux + 8;
                                    workItemSixth = Memory.readInt64(workItemAux, 8);
                                    shouldJumpEighth = false;
                                    if (Memory.readInt64(workItemExtra) != 0) {
                                        workItemAux = workItemSixth;
                                        shouldJumpEighth = true;
                                    }
                                    if (shouldJumpEighth) {
                                        continue repeatStep9;
                                    }
                                    break;
                                }
                            } else {
                                workItemAux = workItemSlot11;
                                workItemExtra = workItemSlot11;
                                workItemSeventh = 2;
                                workItemEighth = 1;
                            }
                        }
                        Memory.writeInt64(workItemAlt, 0);
                        Memory.writeInt64(workItemAlt, 8, 0);
                        Memory.writeInt64(workItemAlt, 16, workItemAux);
                        Memory.writeInt64(workItemExtra, workItemAlt);
                        workItemAux = Memory.readInt64(Memory.readInt64(outResult));
                        if (workItemAux != 0) {
                            Memory.writeInt64(outResult, workItemAux);
                            workItemAlt = Memory.readInt64(workItemExtra);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(outResult, 8), workItemAlt);
                        Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) + 1));
                        result = localDataAlt;
                        if (result != 0) {
                            localDataAux = result;
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        workItemNext = (workItemSlot12) > (Memory.readInt32(this.plant + 188));
                        workItemAlt = this.plant;
                        workItemSlot12 = workItemSlot13;
                    } while (workItemNext);
                    shouldJumpStep18 = false;
                    if (!shouldJumpFifth) {
                        workItemExtra = localDataExtra;
                        shouldJumpStep18 = true;
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                        break;
                    }
                    workItemEighth = (localDataAux - (workItemSeventh + 8)) >> 3;
                    if ((localDataAux - (workItemSeventh + 8)) != 0) {
                        Memory.move(workItemSeventh);
                    }
                    workItemEighth = workItemSeventh + (workItemEighth << 3);
                    if (workItemSeventh != workItemEighth) {
                        enterBranchStep15 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                enterBranchStep10 = true; continue;
                break;
            }
            if (shouldJumpStep20) {
                enterBranchStep21 = true;
                continue;
            }
            break;
        }
    }

    static processDusklobberStepVariant9(target, outResult) {
        let queryResultAlt = 0, randomRoll = 0, queryResultAux = 0, randomRollNext = 0, queryResultExtra = 0, randomRollAlt = 0, workItemSlot18 = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, targetY = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        workItemSlot16 = target;
        workItemSlot17 = target + 8;
        shouldJumpEighth = false;
        shouldJumpStep15 = false;
        stepGuard: {
            shouldJumpSeventh = false;
            shouldJumpStep14 = false;
            if ((workItemSlot16 + 8) != Memory.readInt64(workItemSlot16)) {
                targetY = 0;
                shouldJumpSixth = false;
                shouldJumpStep13 = false;
                do {
                    workItemSlot13 = Memory.readInt64(workItemSlot17);
                    if ((targetY) != 0) {
                        if (workItemSlot13 != 0) {
                            workItemSlot15 = workItemSlot13;
                            do {
                                workItemSlot14 = workItemSlot15;
                                workItemSlot15 = Memory.readInt64(workItemSlot15, 8);
                            } while (Memory.readInt64(workItemSlot14, 8) != 0);
                        } else {
                            workItemSlot15 = workItemSlot17;
                            do {
                                workItem = Memory.readInt64(Memory.readInt64(workItemSlot15, 16)) == workItemSlot15;
                                workItemSlot14 = Memory.readInt64(workItemSlot15, 16);
                                workItemSlot15 = Memory.readInt64(workItemSlot15, 16);
                            } while (workItem);
                        }
                        if ((targetY) != (workItemSlot14.positionY)) {
                            workItemSlot13 = localDataAux;
                            workItemSlot14 = localDataAlt;
                            break stepGuard;
                        }
                    }
                    if (workItemSlot13 != 0) {
                        workItemSlot15 = workItemSlot13;
                        do {
                            workItemSlot14 = workItemSlot15;
                            workItemSlot15 = Memory.readInt64(workItemSlot15, 8);
                        } while (Memory.readInt64(workItemSlot14, 8) != 0);
                    } else {
                        workItemSlot15 = workItemSlot17;
                        do {
                            workItemNext = Memory.readInt64(Memory.readInt64(workItemSlot15, 16)) == workItemSlot15;
                            workItemSlot14 = Memory.readInt64(workItemSlot15, 16);
                            workItemSlot15 = Memory.readInt64(workItemSlot15, 16);
                        } while (workItemNext);
                    }
                    result = workItemSlot14.positionZ;
                    if (workItemSlot13 != 0) {
                        do {
                            workItemAlt = workItemSlot13;
                            workItemSlot13 = Memory.readInt64(workItemSlot13, 8);
                            workItemSlot14 = workItemAlt;
                        } while (workItemSlot14 != 0);
                    } else {
                        workItemSlot13 = workItemSlot17;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot13, 16)) == workItemSlot13;
                            workItemExtra = workItemSlot13;
                            workItemSlot13 = Memory.readInt64(workItemSlot13, 16);
                            workItemSlot14 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    queryResultAlt = PlantDusklobber.processGridItemDusklobberFlower(result, workItemSlot14.entityFlags);
                    workItemSlot13 = Memory.readInt64(workItemSlot17);
                    shouldJumpFifth = false;
                    shouldJumpStep12 = false;
                    stepGuardSecond: {
                        shouldJumpFourth = false;
                        shouldJumpStep11 = false;
                        if (queryResultAlt == 0) {
                            if (workItemSlot13 != 0) {
                                workItemSlot15 = workItemSlot13;
                                do {
                                    workItemSlot14 = workItemSlot15;
                                    workItemSlot15 = Memory.readInt64(workItemSlot15, 8);
                                } while (Memory.readInt64(workItemSlot14, 8) != 0);
                            } else {
                                workItemSlot15 = workItemSlot17;
                                do {
                                    workItemFifth = Memory.readInt64(Memory.readInt64(workItemSlot15, 16)) == workItemSlot15;
                                    workItemSlot14 = Memory.readInt64(workItemSlot15, 16);
                                    workItemSlot15 = Memory.readInt64(workItemSlot15, 16);
                                } while (workItemFifth);
                            }
                            shouldJumpThird = false;
                            shouldJumpStep10 = false;
                            if ((workItemSlot14.positionY) >= 1) {
                                if ((targetY) != 0) {
                                    if (workItemSlot13 != 0) {
                                        workItemSlot15 = workItemSlot13;
                                        do {
                                            workItemSlot14 = workItemSlot15;
                                            workItemSlot15 = Memory.readInt64(workItemSlot15, 8);
                                        } while (Memory.readInt64(workItemSlot14, 8) != 0);
                                    } else {
                                        workItemSlot15 = workItemSlot17;
                                        do {
                                            workItemSixth = Memory.readInt64(Memory.readInt64(workItemSlot15, 16)) == workItemSlot15;
                                            workItemSlot14 = Memory.readInt64(workItemSlot15, 16);
                                            workItemSlot15 = Memory.readInt64(workItemSlot15, 16);
                                        } while (workItemSixth);
                                    }
                                    if ((targetY) != (workItemSlot14.positionY)) break stepGuardSecond;
                                }
                                if (workItemSlot13 != 0) {
                                    workItemSlot15 = workItemSlot13;
                                    do {
                                        workItemSlot14 = workItemSlot15;
                                        workItemSlot15 = Memory.readInt64(workItemSlot15, 8);
                                    } while (Memory.readInt64(workItemSlot14, 8) != 0);
                                } else {
                                    workItemSlot15 = workItemSlot17;
                                    do {
                                        workItemSeventh = Memory.readInt64(Memory.readInt64(workItemSlot15, 16)) == workItemSlot15;
                                        workItemSlot14 = Memory.readInt64(workItemSlot15, 16);
                                        workItemSlot15 = Memory.readInt64(workItemSlot15, 16);
                                    } while (workItemSeventh);
                                }
                                workItemSlot12 = workItemSlot14 + 32;
                                workItemSlot15 = localDataAux;
                                shouldJumpSecond = false;
                                shouldJumpStep9 = false;
                                if (workItemSlot15 != localDataExtra) {
                                    Memory.writeInt64(workItemSlot15, Memory.readInt64(workItemSlot12));
                                    localDataAux = workItemSlot15 + 8;
                                    if (workItemSlot13 == 0) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        workItemSlot15 = workItemSlot13;
                                        do {
                                            workItemSlot14 = workItemSlot15;
                                            workItemSlot15 = Memory.readInt64(workItemSlot15, 8);
                                        } while (Memory.readInt64(workItemSlot14, 8) != 0);
                                    }
                                } else {
                                    Engine.executeHelperVariant134(localDataAlt);
                                    workItemSlot13 = Memory.readInt64(workItemSlot17);
                                    if (workItemSlot13 != 0) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        workItemSlot15 = workItemSlot17;
                                        do {
                                            workItemEighth = Memory.readInt64(Memory.readInt64(workItemSlot15, 16)) == workItemSlot15;
                                            workItemSlot14 = Memory.readInt64(workItemSlot15, 16);
                                            workItemSlot15 = Memory.readInt64(workItemSlot15, 16);
                                        } while (workItemEighth);
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        targetY = workItemSlot14.positionY;
                                    }
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                        break;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                        break;
                    }
                    if (workItemSlot13 != 0) {
                        do {
                            workItemNinth = workItemSlot13;
                            workItemSlot13 = Memory.readInt64(workItemSlot13, 8);
                            workItemSlot17 = workItemNinth;
                        } while (workItemSlot17 != 0);
                    } else {
                        workItemSlot13 = workItemSlot17;
                        do {
                            workItemTenth = Memory.readInt64(Memory.readInt64(workItemSlot13, 16)) == workItemSlot13;
                            workItemSlot11 = workItemSlot13;
                            workItemSlot13 = Memory.readInt64(workItemSlot13, 16);
                            workItemSlot17 = Memory.readInt64(workItemSlot11, 16);
                        } while (workItemTenth);
                    }
                } while (workItemSlot17 != Memory.readInt64(target));
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        workItemSlot13 = localDataAux;
                        workItemSlot14 = localDataAlt;
                    }
                }
            } else {
                workItemSlot13 = 0;
                workItemSlot14 = 0;
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
            }
        }
        Memory.writeInt64(outResult, 0);
        workItemSlot13 = workItemSlot13 - workItemSlot14;
        if (workItemSlot13 != 0) {
            localDataFifth = 0;
            queryResult = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localDataFifth, queryResult, localDataFifth);
            result = localDataAlt;
            workItemSlot13 = randomRoll;
            if (((localDataAux - result) >> 3) <= workItemSlot13) {
                PlantDusklobber.processVector(localDataAlt);
                return result;
            }
            Memory.writeInt64(outResult, Memory.readInt64(result + (workItemSlot13 << 3)));
            localDataAux = result;
            queryResultNext = Memory.release(result);
            return queryResultNext;
        }
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantDusklobber.staticDescriptorPrimary));
        Memory.writeBlock128(localData, Memory.readBlock128(PlantDusklobber.staticDescriptorSecondary));
        workItemSlot17 = 40;
        do {
            Memory.writeBlock128(localDataFifth, Memory.readBlock128(localDataNext));
            queryResultAux = RandomGenerator.getGlobal();
            randomRollNext = RandomGenerator.nextInt(localDataFifth, queryResultAux, localDataFifth);
            Memory.writeBlock128(localDataFifth, Memory.readBlock128(localData));
            queryResultExtra = RandomGenerator.getGlobal();
            randomRollAlt = RandomGenerator.nextInt(localDataFifth, queryResultExtra, localDataFifth);
            workItemSlot18 = randomRollNext | (randomRollAlt << 32);
            Memory.writeInt64(outResult, workItemSlot18);
            queryResultFifth = PlantDusklobber.processGridItemDusklobberFlower(randomRollNext, randomRollAlt);
            result = queryResultFifth;
            shouldJumpFirst = false;
            if (workItemSlot17 >= 2) {
                workItemSlot17 = (workItemSlot17) - 1;
                if (result != 0) {
                    shouldJumpFirst = true;
                }
            }
        } while (shouldJumpFirst);
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResultNext = Memory.release(result);
            return queryResultNext;
        }
        return result;
    }

    static processGridItemDusklobberFlower(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemDusklobberFlower";
            workItemAux = GridItemDusklobberFlower.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 3096) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 3096, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantDusklobber.registerReflectionVariant4();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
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

    static processDusklobberStepVariant10(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantDusklobber.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantDusklobber.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantDusklobber.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Dusklobber", 1152);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemDusklobberFlower", 344);
        }
    }

    static processDusklobberStepVariant11(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantDusklobber.processDusklobberStepVariant11(zombie, Memory.readInt64(target));
            PlantDusklobber.processDusklobberStepVariant11(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processDusklobberStepVariant12(zombie, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let allocatedBuffer = Memory.allocate(40);
        Memory.writeFloat64(allocatedBuffer, 28, Memory.readFloat64(context));
        Memory.writeInt32(allocatedBuffer, 36, (Memory.readInt32(context, 8)));
        workItemAux = zombie + 8;
        workItemSeventh = allocatedBuffer;
        workItemEighth = target;
        computedMetricNext = Memory.readFloat64(context);
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (workItemAux != workItemEighth) {
                workItemExtra = BitUtils.toUint32Bits(computedMetric);
                shouldJumpFirst = false;
                if ((target.positionY) < workItemExtra) {
                    workItemEighth = Memory.readInt64(workItemAux);
                    if (workItemEighth == 0) {
                        workItemEighth = workItemAux;
                        break stepGuard;
                    }
                    repeatStep17: while (true) {
                        shouldJumpStep15 = false;
                        if ((workItemEighth.positionY) < (workItemExtra)) {
                            workItemAux = workItemEighth + 8;
                            workItemFifth = Memory.readInt64(workItemEighth, 8);
                            shouldJumpStep14 = false;
                            if (Memory.readInt64(workItemAux) != 0) {
                                workItemEighth = workItemFifth;
                                shouldJumpStep14 = true;
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpStep15) {
                            continue repeatStep17;
                        }
                        workItemFifth = Memory.readInt64(workItemEighth);
                        shouldJumpStep16 = false;
                        if (workItemFifth != 0) {
                            workItemEighth = workItemFifth;
                            shouldJumpStep16 = true;
                        }
                        if (shouldJumpStep16) {
                            continue repeatStep17;
                        }
                        break;
                    }
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchSixth = Boolean(shouldJumpSecond);
            if (!enterBranchSixth) {
                workItemExtra = Memory.readInt64(target);
            }
            if (!enterBranchSixth) {
                workItemSixth = target;
            }
            if (!enterBranchSixth) {
                shouldJumpFifth = false;
            }
            if (!enterBranchSixth) {
                if (Memory.readInt64(zombie) != workItemSixth) {
                    if (workItemExtra != 0) {
                        workItemFifth = workItemExtra;
                        do {
                            workItem = workItemFifth;
                            workItemFifth = Memory.readInt64(workItemFifth, 8);
                            workItemSixth = workItem;
                        } while (workItemSixth != 0);
                    } else {
                        workItemFifth = target;
                        do {
                            workItemNext = Memory.readInt64(Memory.readInt64(workItemFifth, 16)) == workItemFifth;
                            workItemAlt = workItemFifth;
                            workItemFifth = Memory.readInt64(workItemFifth, 16);
                            workItemSixth = Memory.readInt64(workItemAlt, 16);
                        } while (workItemNext);
                    }
                    workItemFifth = BitUtils.toUint32Bits(computedMetric);
                    shouldJumpFourth = false;
                    if (workItemFifth < (workItemSixth.positionY)) {
                        workItemEighth = Memory.readInt64(workItemAux);
                        if (workItemEighth == 0) {
                            workItemEighth = workItemAux;
                            break stepGuard;
                        }
                        repeatStep13: while (true) {
                            shouldJumpThird = false;
                            shouldJumpStep10 = false;
                            if ((workItemFifth) < (workItemEighth.positionY)) {
                                workItemExtra = Memory.readInt64(workItemEighth);
                                shouldJumpStep9 = false;
                                if (workItemExtra != 0) {
                                    workItemEighth = workItemExtra;
                                    shouldJumpStep9 = true;
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (shouldJumpStep10) {
                                continue repeatStep13;
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            shouldJumpStep12 = false;
                            if (!shouldJumpFourth) {
                                workItemAux = workItemEighth + 8;
                                workItemExtra = Memory.readInt64(workItemEighth, 8);
                                shouldJumpStep11 = false;
                                if (Memory.readInt64(workItemAux) != 0) {
                                    workItemEighth = workItemExtra;
                                    shouldJumpStep11 = true;
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpStep12) {
                                continue repeatStep13;
                            }
                            break;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
            }
            shouldJumpSeventh = false;
            if (!enterBranchSixth) {
                if (shouldJumpFifth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (!enterBranchSixth && (workItemExtra != 0)) {
                    workItemAux = workItemSixth + 8;
                    workItemEighth = workItemSixth;
                } else {
                    workItemAux = workItemEighth;
                }
            }
        }
        Memory.writeInt64(workItemSeventh, 0);
        Memory.writeInt64(workItemSeventh, 8, 0);
        Memory.writeInt64(workItemSeventh, 16, workItemEighth);
        Memory.writeInt64(workItemAux, workItemSeventh);
        workItemExtra = Memory.readInt64(Memory.readInt64(zombie));
        if (workItemExtra != 0) {
            Memory.writeInt64(zombie, workItemExtra);
        }
        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
        return workItemSeventh;
    }

    static processDusklobberStepVariant13(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 11)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 12)) != 0;
    }

}
