/**
 * PlantKernelpult extends PlantFramework
 * Hierarchy: PlantKernelpult -> PlantFramework -> RtObject
 */
"use strict";

export class PlantKernelpult extends PlantFramework {
    constructor() {
        super();
        this.launchingButter = null;
    }

    getRtClass() {
        if (!PlantKernelpult._cachedRtClass) {
            PlantKernelpult._cachedRtClass = RtClass.create("PlantKernelpult", PlantFramework.getStaticClass());
            PlantKernelpult.registerReflection();
        }
        return PlantKernelpult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.launchingButter = 0;
        return;
    }

    onPlantEatenByZombie() {
        return this.processKernelpultStepTertiary();
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let queryResultNinth = 0, queryResultTenth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = target;
        resolvedEntity = context;
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    this.onPlantEatenByZombie();
                    workItem = 0;
                } else {
                    Memory.writeInt32(this.plant + 264, this.launchingButter);
                    queryResultNext = Plant.updateCombatCooldowns(this.plant, target, (resolvedEntity));
                    workItem = queryResultNext;
                    if (this.launchingButter != 0) {
                        this.processKernelpultStepSecondary(workItem);
                    }
                    queryResultAlt = this.getFootprintTileDimensions(0);
                    entityWeakRef = queryResultAlt;
                    this.computeActionTriggerRect(0, localData);
                    this.findPrimaryTarget(localData, 0, entityWeakRef, entityWeakRefNext);
                    Memory.writeFloat64(localDataAlt, 2.1219957954e-314);
                    localData = Memory.readInt32(this.plant + 188);
                    localDataNext = Memory.readInt32(this.plant + 184);
                    this.evaluateTargetInActionRect(localData, (resolvedEntity), entityWeakRef);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    localData = 0;
                    localDataAlt = 0;
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        queryResultAux = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRef);
                        isMatchNext = WeakRef.isNull(entityWeakRef);
                        resolvedEntity = queryResultAux;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultExtra = WeakRef.getTableId(entityWeakRef);
                        queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultSixth;
                        break stepGuardSecond;
                    }
                    if (resolvedEntity != 0) {
                        queryResultSeventh = this.getKernelpultProps();
                        queryResultEighth = resolvedEntity.isUndergroundOrLowPlant(Memory.readFloat32(queryResultSeventh, 476));
                        Memory.writeFloat32(localData, queryResultEighth);
                        Memory.writeFloat32(localDataNext, computedMetric);
                        Memory.writeFloat32(localDataAlt, computedMetricNext);
                    } else {
                        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + 800.0));
                        localDataNext = Memory.readInt32(this.plant + 28);
                        localDataAlt = 0;
                    }
                    queryResultNinth = this.getKernelpultProps();
                    queryResultTenth = this.getKernelpultProps();
                    Engine.executeHelperVariant411(workItem, localData, Memory.readFloat32(queryResultNinth, 480), Memory.readFloat32(queryResultTenth, 476));
                    WeakRef.clear(entityWeakRefNext);
                }
                return workItem;
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultSlot11 = this.getKernelpultProps();
        let queryResultSlot12 = resolvedEntity.isManualTapActivated(Memory.readFloat32(queryResultSlot11, 476));
        Memory.writeFloat32(localData, queryResultSlot12);
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        computedMetric = Memory.readFloat32(this.plant + 24);
        if (queryResultSlot12 < computedMetric) {
            Memory.writeFloat32(localData, (computedMetric + 32.0));
        }
        queryResultNinth = this.getKernelpultProps();
        queryResultTenth = this.getKernelpultProps();
        Engine.executeHelperVariant411(workItem, localData, Memory.readFloat32(queryResultNinth, 480), Memory.readFloat32(queryResultTenth, 476));
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        return super.activatePlantFood();
    }

    finishPlantFood() {
        super.finishPlantFood();
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playWalkAnim();
    }

    isEdibleByZombies() {
        let workItemNext = 0, queryResultNext = 0, queryResult = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        BoardEntity.playSound(this.plant, "Play_Plant_KernelPult_Attack", 0.0);
        workItem = this;
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = this.getKernelpultProps(((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10), 0.0);
        let computedMetricNext = (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) < Memory.readFloat32(computedMetric, 452);
        this.launchingButter = computedMetricNext;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) < Memory.readFloat32(computedMetric, 452)) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Kernelpult>workItem;
            WeakRef.initFromObject(localDataAux, 0);
            localDataExtra = 0;
            localDataFifth = 0;
            (((queryResult & 1) != 0) ? workItem : 0).isWallOrDefensivePlant(localDataAux);
            queryResultNext = WeakRef.clear();
            return queryResultNext;
        }
        WeakRef.initFromObject(localData, 0);
        localDataNext = 0;
        localDataAlt = 0;
        workItem.onPopAnimCommand(localData);
        queryResultNext = WeakRef.clear();
        return queryResultNext;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantKernelpult.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantKernelpult.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantKernelpult.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "KernelpultProps", workItem, KernelpultProps.createInstance);
            PlantKernelpult.registerReflection();
            result = Memory.readInt64(PlantKernelpult.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("KernelpultProps", 488);
        }
    }

    static processKernelpultStep(zombie) {
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.getProjectileTypeOverride(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (((computedMetricNext) + (computedMetric)) + 25) | ((workItem) + (computedMetricAlt));
        workItem = (workItem) < 601;
        computedMetric = (computedMetric) < 826;
        computedMetricNext = workItemNext >= 0;
        return (workItem) & ((computedMetric) & (computedMetricNext));
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantKernelpult", 24);
        }
    }

    getKernelpultProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantKernelpult.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processKernelpultStepSecondary(target) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let allocatedBuffer = 0, computedMetric = 0, queryResult = 0, allocatedBufferNext = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0, localDataNext = 0;
        computedMetricSeventh = 0;
        localData = 0;
        workItemAux = this;
        computedMetricAlt = Memory.readInt64(target, 256);
        computedMetricAux = target.gridCellX - Memory.readInt64(target, 256);
        workItemFifth = 1537228672809129301;
        shouldJumpStep16 = false;
        stepGuardSecond: {
            shouldJumpStep15 = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                shouldJumpSeventh = false;
                if ((target.gridCellX - computedMetricAlt) != 0) {
                    computedMetricExtra = (computedMetricAux >> 2) * 12297829382473034411;
                    if (computedMetricExtra > workItemFifth) break stepGuard;
                    allocatedBuffer = Memory.allocate(computedMetricAux);
                    computedMetricSeventh = allocatedBuffer + (computedMetricExtra * 12);
                    workItemAlt = allocatedBuffer;
                    workItemExtra = localData + 8;
                    if (computedMetricAux < 1) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpThird = false;
                    shouldJumpSixth = false;
                    if (!shouldJumpFirst) {
                        computedMetric = (computedMetricAux * (12297829382473034411)) >> 64;
                        Memory.copy(workItemAlt, computedMetricAlt, computedMetricAux);
                        computedMetricAlt = workItemAlt + ((computedMetric >> 3) * 12);
                        if (workItemAlt != computedMetricAlt) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                enterBranchEighth = Boolean(shouldJumpSeventh);
                if (!enterBranchEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemAlt = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            computedMetricAlt = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemExtra = localData + 8;
                        }
                    }
                }
                enterBranchStep9 = false;
                shouldJumpStep14 = false;
                while (true) {
                    shouldJumpStep13 = false;
                    if (enterBranchStep9 || (enterBranchEighth || (!skipSectionFifth))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        shouldJumpStep12 = false;
                        if (!enterBranchStep10) {
                            if (enterBranchEighth) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (enterBranchStep10 || (!skipSectionSecond)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (!enterBranchStep11 && (0 == 0)) {
                                } else {
                                    do {
                                        enterBranchStep9 = false;
                                        if ((Memory.readInt32(workItemAlt)) == 3) {
                                            queryResult = this.getKernelpultProps();
                                            Memory.writeInt32(workItemAlt, 4, (Memory.readInt32(queryResult, 472)));
                                            Memory.writeInt32(workItemAlt, 8, (Memory.readInt32(queryResult, 472)));
                                            computedMetricAlt = Memory.readInt64(workItemExtra);
                                        }
                                        workItemAlt = workItemAlt + 12;
                                    } while (workItemAlt != computedMetricAlt);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    do {
                        if (!skipSectionSecond) {
                            localDataNext = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricFifth = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricSixth = 0;
                        }
                        if (!skipSectionSecond) {
                            result = computedMetricAlt - workItemAlt;
                        }
                        if (!skipSectionSecond) {
                            stepGuardThird: {
                                if (result != 0) {
                                    computedMetricAux = (result >> 2) * 12297829382473034411;
                                    if (computedMetricAux > workItemFifth) break stepGuardSecond;
                                    allocatedBufferNext = Memory.allocate(result);
                                    computedMetricSixth = allocatedBufferNext + (computedMetricAux * 12);
                                    workItemNext = computedMetricAlt - workItemAlt;
                                    workItemAux = allocatedBufferNext;
                                    if (workItemNext < 1) {
                                        workItem = workItemAux;
                                        break stepGuardThird;
                                    }
                                    computedMetricNext = (workItemNext * (12297829382473034411)) >> 64;
                                    Memory.copy(workItemAux, workItemAlt);
                                    computedMetricFifth = workItemAux + ((computedMetricNext >> 3) * 12);
                                    workItem = workItemAux;
                                } else {
                                    workItem = 0;
                                    workItemAux = 0;
                                }
                            }
                        }
                        if (!skipSectionSecond) {
                            if ((target + 256) != localDataNext) {
                                Engine.executeHelperVariant147();
                                workItem = workItemAux;
                            }
                        }
                        if (!skipSectionSecond) {
                            if (workItem != 0) {
                                computedMetricFifth = workItem;
                                Memory.release(workItemAux);
                            }
                        }
                        if (!skipSectionSecond) {
                            result = localData;
                        }
                        if (!skipSectionSecond) {
                            if (result != 0) {
                                Memory.writeInt64(workItemExtra, result);
                                queryResultNext = Memory.release(result);
                                result = queryResultNext;
                            }
                        }
                        if (!skipSectionSecond) {
                            return result;
                        }
                        skipSectionSecond = false;
                        computedMetricAlt = workItemAlt;
                    } while (computedMetricAlt == computedMetricAlt);
                    enterBranchStep9 = true; continue;
                    break;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
            }
            if (shouldJumpStep15) {
                shouldJumpStep16 = true;
            }
            if (!shouldJumpStep16) {
                RuntimeError.throwLengthError(localData);
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    processKernelpultStepTertiary() {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, workItemNext = 0, allocatedBufferAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAux = 0, workItemAlt = 0, workItemAux = 0, queryResultAux = 0, computedMetric = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, computedMetricNext = 0, workItemExtra = 0, entityWeakRefNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataNext = 0, entityWeakRefSixth = 0, localDataAlt = 0, localDataAux = 0, computedMetricAlt = 0, entityWeakRefSeventh = 0, localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        computedMetricAlt = 0;
        this.getKernelpultProps();
        resolvedEntity = Memory.readInt64(PlantKernelpult.staticDescriptorPrimary);
        workItemSeventh = this;
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(workItemEighth, 216, allocatedBuffer);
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
            entityWeakRefNext = allocatedBuffer + 128;
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 67, entityWeakRefSeventh);
        resolvedEntity = entityWeakRefFifth + 8;
        workItemNinth = 12297829382473034411;
        workItemSlot11 = 384307168202282325;
        do {
            queryResultSeventh = Engine.executeHelperVariant743(entityWeakRefSeventh);
            shouldJumpSeventh = false;
            stepGuardThird: {
                shouldJumpSixth = false;
                stepGuard: {
                    shouldJumpFifth = false;
                    if ((queryResultSeventh & 1) != 0) {
                        RtObjectIdMgr.getInstance(entityWeakRefSeventh, entityWeakRefFifth);
                        WeakRef.initEmpty(entityWeakRefSixth);
                        WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefFifth);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefSixth);
                        queryResultEighth = Engine.executeHelperVariant398(resolvedEntityNext, 517, Memory.readInt64(workItemSeventh, 8));
                        if ((queryResultEighth & 1) == 0) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefSixth);
                            WeakRef.initEmpty(entityWeakRefFifth);
                            WeakRef.initEmpty(resolvedEntity);
                            localDataNext = 0;
                            WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefExtra);
                            if (resolvedEntityNext < entityWeakRef) {
                                WeakRef.copyHandle(resolvedEntityNext, entityWeakRefFifth);
                                WeakRef.copyHandle((resolvedEntityNext + 8), resolvedEntity);
                                Memory.writeInt64(resolvedEntityNext, 16, localDataNext);
                                localDataAux = localDataAux + 24;
                            } else {
                                computedMetricNext = (((resolvedEntityNext - localDataAlt) >> 3) * workItemNinth) + 1;
                                workItemExtra = localDataAlt;
                                entityWeakRefNext = ((resolvedEntityNext - localDataAlt) >> 3) * workItemNinth;
                                workItemTenth = 768614336404564650;
                                if (computedMetricNext > workItemTenth) break stepGuard;
                                entityWeakRef = ((entityWeakRef - workItemExtra) >> 3) * workItemNinth;
                                stepGuardSecond: {
                                    if (entityWeakRef < workItemSlot11) {
                                        workItemTenth = ((entityWeakRef << 1) < computedMetricNext) ? computedMetricNext : (entityWeakRef << 1);
                                        if (workItemTenth == 0) {
                                            workItemFifth = 0;
                                            workItemSlot11 = 0;
                                            break stepGuardSecond;
                                        }
                                    }
                                    allocatedBufferNext = Memory.allocate((workItemTenth + (workItemTenth << 1)) << 3);
                                    workItemFifth = allocatedBufferNext;
                                    workItemSlot11 = allocatedBufferNext;
                                }
                                WeakRef.copyHandle((workItemSlot11 + (entityWeakRefNext * 24)), entityWeakRefFifth);
                                WeakRef.copyHandle(((workItemSlot11 + (entityWeakRefNext * 24)) + 8), resolvedEntity);
                                Memory.writeInt64((workItemSlot11 + (entityWeakRefNext * 24)) + 16, localDataNext);
                                resolvedEntityNext = workItemSlot11 + (entityWeakRefNext * 24);
                                if (resolvedEntity != entityWeakRefNext) {
                                    do {
                                        WeakRef.initEmpty(resolvedEntityNext - 24);
                                        WeakRef.copyAssign((resolvedEntityNext - 24), (resolvedEntity - 24));
                                        WeakRef.initEmpty(resolvedEntityNext - 16);
                                        WeakRef.copyAssign((resolvedEntityNext - 16), (resolvedEntity - 16));
                                        Memory.writeInt64(resolvedEntityNext - 8, Memory.readInt64(resolvedEntity - 8));
                                        workItem = resolvedEntity;
                                        resolvedEntity = resolvedEntity - 24;
                                        resolvedEntityNext = resolvedEntityNext - 24;
                                        workItemSeventh = workItem - 24;
                                    } while (entityWeakRefNext != resolvedEntity);
                                } else {
                                    workItemFifth = entityWeakRefNext;
                                }
                                computedMetricAlt = workItemSlot11 + (workItemTenth * 24);
                                if (entityWeakRefNext != workItemFifth) {
                                    do {
                                        WeakRef.clear(entityWeakRefNext - 16);
                                        WeakRef.clear(entityWeakRefNext - 24);
                                        workItemNext = entityWeakRefNext;
                                        entityWeakRefNext = entityWeakRefNext - 24;
                                        resolvedEntityNext = workItemNext - 24;
                                    } while (workItemFifth != entityWeakRefNext);
                                }
                                workItemNinth = 12297829382473034411;
                                workItemSlot11 = 384307168202282325;
                                if (workItemFifth != 0) {
                                    Memory.release(workItemFifth);
                                }
                            }
                            WeakRef.clear(resolvedEntity);
                            WeakRef.clear(entityWeakRefFifth);
                            WeakRef.clear(entityWeakRefExtra);
                        }
                        WeakRef.clear(entityWeakRefSixth);
                        Engine.executeHelperVariant742(entityWeakRefSeventh);
                        shouldJumpFifth = true;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        Engine.executeHelperVariant741(entityWeakRefSeventh);
                        resolvedEntity = Memory.readInt64(workItemEighth, 216);
                        if (resolvedEntity == 0) {
                            allocatedBufferAlt = Memory.allocate(176);
                            Memory.writeInt32(allocatedBufferAlt, 8, 100);
                            Memory.writeInt64(workItemEighth, 216, allocatedBufferAlt);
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
                            entityWeakRefNext = allocatedBufferAlt + 128;
                            resolvedEntity = allocatedBufferAlt;
                        }
                        Engine.executeHelperVariant526(resolvedEntity, 73, entityWeakRefSeventh);
                        resolvedEntity = entityWeakRefFifth + 8;
                        workItemEighth = 12297829382473034411;
                        workItemNinth = 384307168202282325;
                        workItemSlot11 = 24;
                        do {
                            queryResult = Engine.executeHelperVariant743(entityWeakRefSeventh);
                            shouldJumpFourth = false;
                            if ((queryResult & 1) != 0) {
                                RtObjectIdMgr.getInstance(entityWeakRefSeventh, entityWeakRefFifth);
                                WeakRef.initEmpty(entityWeakRefSixth);
                                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
                                WeakRef.clear(entityWeakRefFifth);
                                resolvedEntityNext = WeakRef.resolve(entityWeakRefSixth);
                                queryResultNext = resolvedEntityNext.playSleepOrDisableAnim();
                                if ((queryResultNext & 1) != 0) {
                                    entityWeakRef = resolvedEntityNext.entityFlags;
                                    computedMetricNext = Memory.readInt32((Memory.readInt64(workItemSeventh, 8)) + 36);
                                    shouldJumpFirst = false;
                                    if ((computedMetricNext & BitUtils.bitMask(1)) != 0) {
                                        if (((entityWeakRef) & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    enterBranchSecond = Boolean(shouldJumpFirst);
                                    if (enterBranchSecond || (((computedMetricNext) & 1) != 0)) {
                                        enterBranchThird = Boolean(enterBranchSecond);
                                        if (enterBranchThird || (((entityWeakRef) & BitUtils.bitMask(1)) != 0)) {
                                            queryResultAlt = PlantKernelpult.processKernelpultStep(resolvedEntityNext);
                                            if ((queryResultAlt & 1) != 0) {
                                                WeakRef.initEmpty(entityWeakRefAux);
                                                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSixth);
                                                WeakRef.initEmpty(entityWeakRefFifth);
                                                WeakRef.initEmpty(resolvedEntity);
                                                localDataNext = 0;
                                                WeakRef.copyAssign(resolvedEntity, entityWeakRefAux);
                                                if (resolvedEntityNext < entityWeakRef) {
                                                    WeakRef.copyHandle(resolvedEntityNext, entityWeakRefFifth);
                                                    WeakRef.copyHandle((resolvedEntityNext + 8), resolvedEntity);
                                                    Memory.writeInt64(resolvedEntityNext, 16, localDataNext);
                                                    localDataAux = localDataAux + 24;
                                                } else {
                                                    computedMetricNext = (((resolvedEntityNext - localDataAlt) >> 3) * workItemEighth) + 1;
                                                    workItemExtra = localDataAlt;
                                                    entityWeakRefNext = ((resolvedEntityNext - localDataAlt) >> 3) * workItemEighth;
                                                    workItemTenth = 768614336404564650;
                                                    if (computedMetricNext > workItemTenth) break stepGuardThird;
                                                    entityWeakRef = ((entityWeakRef - workItemExtra) >> 3) * workItemEighth;
                                                    stepGuardFourth: {
                                                        if (entityWeakRef < workItemNinth) {
                                                            workItemTenth = ((entityWeakRef << 1) < computedMetricNext) ? computedMetricNext : (entityWeakRef << 1);
                                                            if (workItemTenth == 0) {
                                                                localData = 0;
                                                                workItemNinth = 0;
                                                                break stepGuardFourth;
                                                            }
                                                        }
                                                        allocatedBufferAux = Memory.allocate((workItemTenth + (workItemTenth << 1)) << 3);
                                                        localData = allocatedBufferAux;
                                                        workItemNinth = allocatedBufferAux;
                                                    }
                                                    WeakRef.copyHandle((workItemNinth + (entityWeakRefNext * workItemSlot11)), entityWeakRefFifth);
                                                    WeakRef.copyHandle(((workItemNinth + (entityWeakRefNext * workItemSlot11)) + 8), resolvedEntity);
                                                    Memory.writeInt64((workItemNinth + (entityWeakRefNext * workItemSlot11)) + 16, localDataNext);
                                                    resolvedEntityNext = workItemNinth + (entityWeakRefNext * workItemSlot11);
                                                    if (workItemFifth != entityWeakRefNext) {
                                                        do {
                                                            WeakRef.initEmpty(resolvedEntityNext - 24);
                                                            WeakRef.copyAssign((resolvedEntityNext - 24), (workItemFifth - 24));
                                                            WeakRef.initEmpty(resolvedEntityNext - 16);
                                                            WeakRef.copyAssign((resolvedEntityNext - 16), (workItemFifth - 16));
                                                            Memory.writeInt64(resolvedEntityNext - 8, Memory.readInt64(workItemFifth - 8));
                                                            resolvedEntityNext = resolvedEntityNext - 24;
                                                            workItemAlt = workItemFifth;
                                                            workItemFifth = workItemFifth - 24;
                                                            workItemSeventh = workItemAlt - 24;
                                                        } while (entityWeakRefNext != workItemFifth);
                                                    } else {
                                                        workItemFifth = entityWeakRefNext;
                                                    }
                                                    computedMetricAlt = workItemNinth + (workItemTenth * 24);
                                                    if (entityWeakRefNext != workItemFifth) {
                                                        do {
                                                            WeakRef.clear(entityWeakRefNext - 16);
                                                            WeakRef.clear(entityWeakRefNext - 24);
                                                            workItemAux = entityWeakRefNext;
                                                            entityWeakRefNext = entityWeakRefNext - 24;
                                                            resolvedEntityNext = workItemAux - 24;
                                                        } while (workItemFifth != entityWeakRefNext);
                                                    }
                                                    workItemEighth = 12297829382473034411;
                                                    workItemNinth = 384307168202282325;
                                                    workItemSlot11 = 24;
                                                    if (workItemFifth != 0) {
                                                        Memory.release(workItemFifth);
                                                    }
                                                }
                                                WeakRef.clear(resolvedEntity);
                                                WeakRef.clear(entityWeakRefFifth);
                                                WeakRef.clear(entityWeakRefAux);
                                            }
                                        }
                                    }
                                }
                                WeakRef.clear(entityWeakRefSixth);
                                Engine.executeHelperVariant742(entityWeakRefSeventh);
                                shouldJumpFourth = true;
                            }
                        } while (shouldJumpFourth);
                        queryResultAux = Engine.executeHelperVariant741(entityWeakRefSeventh);
                        result = queryResultAux;
                        workItemNinth = entityWeakRefNext - resolvedEntity;
                        if (workItemNinth >= 25) {
                            Memory.writeBlock128(entityWeakRefFifth, Memory.readBlock128(PlantKernelpult.staticDescriptorSecondary));
                            NativeRuntime.std_rs_get(entityWeakRefSixth);
                            workItemTenth = entityWeakRefNext - 24;
                            if (workItemTenth > resolvedEntity) {
                                computedMetric = (workItemNinth * (12297829382473034411)) >> 64;
                                resolvedEntityNext = entityWeakRefSeventh + 8;
                                workItemSlot11 = (computedMetric >> 4) - 1;
                                do {
                                    entityWeakRefSeventh = 0;
                                    queryResultNinth = Engine.executeHelperVariant65(entityWeakRefFifth, entityWeakRefSixth, entityWeakRefSeventh);
                                    workItemFifth = queryResultNinth;
                                    if (workItemFifth != 0) {
                                        WeakRef.copyHandle(entityWeakRefSeventh, resolvedEntity);
                                        WeakRef.copyHandle(resolvedEntityNext, (resolvedEntity + 8));
                                        localDataExtra = Memory.readInt64(resolvedEntity, 16);
                                        WeakRef.assign(resolvedEntity, (resolvedEntity + (workItemFifth * 24)));
                                        WeakRef.assign((resolvedEntity + 8), ((resolvedEntity + (workItemFifth * 24)) + 8));
                                        Memory.writeInt64(resolvedEntity, 16, Memory.readInt64((resolvedEntity + (workItemFifth * 24)) + 16));
                                        WeakRef.assign((resolvedEntity + (workItemFifth * 24)), entityWeakRefSeventh);
                                        WeakRef.assign(((resolvedEntity + (workItemFifth * 24)) + 8), resolvedEntityNext);
                                        Memory.writeInt64((resolvedEntity + (workItemFifth * 24)) + 16, localDataExtra);
                                        WeakRef.clear(resolvedEntityNext);
                                        WeakRef.clear(entityWeakRefSeventh);
                                        entityWeakRefNext = resolvedEntity + (workItemFifth * 24);
                                        workItemSeventh = resolvedEntity + 8;
                                    }
                                    resolvedEntity = resolvedEntity + 24;
                                    workItemSlot11 = workItemSlot11 - 1;
                                } while (workItemTenth > resolvedEntity);
                            }
                            queryResultExtra = NativeRuntime.std_rs_default_rs_default_dtor(entityWeakRefSixth);
                            result = queryResultExtra;
                        }
                        entityWeakRef = (workItemNinth >> 3) * 12297829382473034411;
                        if (entityWeakRef >= 1) {
                            resolvedEntityNext = 0;
                            workItemFifth = entityWeakRef;
                            workItemSixth = 8;
                            do {
                                resolvedEntity = WeakRef.resolve((workItemSeventh + workItemSixth) - 8);
                                PlantKernelpult.getCachedStringList(entityWeakRefNext, entityWeakRefAlt, resolvedEntity, ((workItemSeventh + workItemSixth) + 8));
                                queryResultFifth = WeakRef.clear(entityWeakRefAlt);
                                result = queryResultFifth;
                                resolvedEntityNext = resolvedEntityNext + 1;
                                workItemSixth = workItemSixth + 24;
                            } while (resolvedEntityNext < workItemFifth);
                        }
                        if (resolvedEntity != 0) {
                            entityWeakRef = localDataAux;
                            if (entityWeakRef != resolvedEntity) {
                                do {
                                    WeakRef.clear(entityWeakRef - 16);
                                    WeakRef.clear(entityWeakRef - 24);
                                    entityWeakRef = entityWeakRef - 24;
                                } while (resolvedEntity != entityWeakRef);
                                result = localDataAlt;
                                queryResultSixth = Memory.release(result);
                                return queryResultSixth;
                            }
                            result = resolvedEntity;
                            queryResultSixth = Memory.release(result);
                            result = queryResultSixth;
                        }
                        return result;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    RuntimeError.throwLengthError(localDataAlt);
                }
            }
        } while (shouldJumpSeventh);
        RuntimeError.throwLengthError(localDataAlt);
    }

    static getCachedStringList(zombie, target, context, options) {
        let computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, queryResultNinth = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultEighth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItem = 0, queryResultExtra = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, computedMetricEighth = 0, queryResultFifth = 0, queryResultSixth = 0;
        let workItemSlot11 = 0, workItemSlot12 = 0, resolvedEntity = 0, workItemSlot13 = 0;
        let computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0;
        let computedMetricSlot12 = 0.0, elapsedDuration = 0.0, computedMetricSlot13 = 0.0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0;
        let queryResultSeventh = PlantKernelpult.getKernelpultProps(zombie);
        WeakRef.initEmpty(entityWeakRefAux);
        let isMatch = WeakRef.isValid(target);
        workItemSlot11 = queryResultSeventh;
        workItemSlot12 = target;
        resolvedEntity = context;
        workItemSlot13 = options;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            WeakRef.clear(entityWeakRefAlt);
            computedMetricTenth = computedMetricSlot14;
            computedMetricSlot11 = computedMetricSlot15;
        } else {
            if (options == 0) {
                queryResult = WeakRef.clear(entityWeakRefAux);
                return queryResult;
            }
            computedMetricTenth = Memory.readFloat32(options);
            computedMetricSlot11 = Memory.readFloat32(options, 4);
        }
        do {
            computedMetricNinth = -1.0;
            shouldJumpSecond = false;
            enterBranchThird = false;
            enterBranchFourth = false;
            shouldJumpStep11 = false;
            shouldJumpStep15 = false;
            while (true) {
                shouldJumpStep10 = false;
                shouldJumpStep14 = false;
                while (enterBranchFourth || true) {
                    enterBranchFifth = Boolean(enterBranchFourth);
                    shouldJumpStep9 = false;
                    if (enterBranchFifth || (enterBranchThird || (computedMetricSlot11 != computedMetricNinth))) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        shouldJumpEighth = false;
                        if (!enterBranchSixth) {
                            if (enterBranchThird) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                shouldJumpFirst = false;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if (enterBranchSixth || (computedMetricTenth != computedMetricNinth)) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    if (((Memory.atomicLoad(PlantKernelpult.staticDescriptorPrimary)) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchSeventh || (!shouldJumpFirst)) {
                                    enterBranchFourth = false;
                                    enterBranchThird = false;
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemSlot11, 152) + 248));
                                    computedMetricSlot16 = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, Memory.readInt64(zombie, 8), (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + 0.0), Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28), (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32) + Memory.readFloat32(PlantKernelpult.staticDescriptorSecondary)));
                                    WeakRef.clear(entityWeakRefNext);
                                    queryResultNext = PlantKernelpult.getKernelpultProps(zombie);
                                    queryResultAlt = PlantKernelpult.getKernelpultProps(zombie);
                                    queryResultAux = RandomGenerator.getGlobal();
                                    computedMetric = (((Memory.readInt64(queryResultAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                    computedMetricNext = (((Memory.readInt64(queryResultAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                    computedMetricAlt = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                                    computedMetricAux = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
                                    workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)) & 18446744071562067968);
                                    Memory.writeInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItem >> 1)));
                                    Memory.writeInt64(queryResultAux, 4992, ((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetric >> 1) * 624)));
                                    queryResultExtra = RandomGenerator.getGlobal();
                                    workItemNext = ((Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) >> 11) & 4294967295;
                                    workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) << 7);
                                    workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)))) << 15);
                                    workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))));
                                    computedMetricExtra = (((Memory.readInt64(queryResultExtra, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                    computedMetricFifth = (((Memory.readInt64(queryResultExtra, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                    computedMetricSixth = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                                    computedMetricSeventh = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                                    workItemFifth = Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)) & 18446744071562067968;
                                    workItemSixth = (((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (((computedMetricSixth & 2147483646) | workItemFifth) >> 1);
                                    Memory.writeInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3), workItemSixth);
                                    computedMetricSlot17 = Math.max((Memory.readFloat32(queryResultAlt, 476) * 0.15), 0.0) - Math.min((Memory.readFloat32(queryResultAlt, 476) * 0.15), 0.0);
                                    computedMetricSlot18 = Math.max(Memory.readFloat32(queryResultNext, 480), 0.0) - Math.min(Memory.readFloat32(queryResultNext, 480), 0.0);
                                    Memory.writeInt64(queryResultExtra, 4992, ((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                                    workItemSeventh = ((Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) >> 11) & 4294967295;
                                    workItemEighth = 2636928640 & ((workItemSeventh ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) << 7);
                                    workItemNinth = workItemEighth ^ (workItemSeventh ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)));
                                    workItemTenth = ((4022730752 & (workItemNinth << 15)) ^ workItemNinth) ^ (((4022730752 & (workItemNinth << 15)) ^ workItemNinth) >> 18);
                                    computedMetricSlot19 = Math.min((Memory.readFloat32(queryResultAlt, 476) * 0.15), 0.0) + (computedMetricSlot17 * (workItemTenth * 2.3283064e-10));
                                    computedMetricSlot20 = Math.min(Memory.readFloat32(queryResultNext, 480), 0.0) + (computedMetricSlot18 * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
                                    Memory.writeFloat32(localData, computedMetricTenth);
                                    Memory.writeFloat32(localDataNext, computedMetricSlot11);
                                    computedMetricEighth = (Memory.readFloat32(queryResultAlt, 476) + computedMetricSlot19) + ((Memory.readFloat32(queryResultAlt, 476) * 0.15) * -0.5);
                                    Engine.executeHelperVariant411(computedMetricSlot16, entityWeakRef, (Memory.readFloat32(queryResultNext, 480) + computedMetricSlot20), computedMetricEighth, (Memory.readFloat32(queryResultAlt, 476) + computedMetricSlot19), computedMetricSlot17);
                                    WeakRef.copyAssign((computedMetricSlot16 + 304), entityWeakRefAux);
                                    Memory.writeInt64(computedMetricSlot16, 248, (Memory.readInt64(computedMetricSlot16, 248) | 4096));
                                    PlantKernelpult.processKernelpultStepSecondary(zombie, computedMetricSlot16);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                        break;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpSecond) {
                        queryResult = WeakRef.clear(entityWeakRefAux);
                        return queryResult;
                        shouldJumpStep12 = false;
                        if ((queryResultEighth & 1) == 0) {
                            queryResultFifth = PlantKernelpult.getKernelpultProps(zombie);
                            queryResultSixth = resolvedEntity.canAdvanceGrowthOrChargeStage(Memory.readFloat32(queryResultFifth, 476));
                            WeakRef.copy(entityWeakRef, target);
                            WeakRef.assign(entityWeakRefAux, entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            elapsedDuration = queryResultSixth;
                            computedMetricSlot13 = computedMetricSlot12;
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            queryResult = WeakRef.clear(entityWeakRefAux);
                            return queryResult;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    queryResultNinth = NativeRuntime.StaticInitGuard.acquire(PlantKernelpult.staticDescriptorPrimary);
                    if (queryResultNinth == 0) {
                        enterBranchThird = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                    break;
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                    break;
                }
                Memory.writeInt32(PlantKernelpult.staticDescriptorSecondary, 1109393408);
                NativeRuntime.StaticInitGuard.release(PlantKernelpult.staticDescriptorPrimary);
                enterBranchFourth = true; continue;
                break;
            }
        } while (shouldJumpStep15);
    }

}
