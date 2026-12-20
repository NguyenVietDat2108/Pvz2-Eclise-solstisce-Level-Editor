/**
 * PlantType extends ObjectTypeDescriptor
 * Hierarchy: PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantType extends ObjectTypeDescriptor {
    constructor() {
        super();
        this.PlantFramework = "";
        this.AnimRigClass = "";
        this.PopAnim = "";
        this.Properties = null;
        this.Enabled = true;
        this.Premium = false;
        this.Families = [];
        this.MasteryType = null;
        this.HomeWorld = "";
        this.AlmanacBackdropName = "";
        this.SeedChooserVerticalOffset = 0.75;
        this.SeedChooserBigVerticalOffset = 0.35;
        this.SeedChooserBigHorizontalOffset = 0.0;
        this.SeedChooserBigScale = 1.4;
        this.BundleVerticalOffset = 80;
        this.HideInPlantViewers = false;
        this.DenyPlantfoodCooldownReset = false;
        this.CannotBeImitated = false;
        this.SeasonsVerticalOffset = 0.0;
        this.PlantResourceGroups = [];
        this.PlantPreviewResourceGroups = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
    }

    getRtClass() {
        if (!PlantType._cachedRtClass) {
            PlantType._cachedRtClass = RtClass.create("PlantType", ObjectTypeDescriptor.getStaticClass());
            PlantType.registerReflection();
        }
        return PlantType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = PlantType.ClassDescriptor;
        workItemNext = this.PlantPreviewResourceGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSlot10;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PlantPreviewResourceGroups;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot10 = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PlantResourceGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSlot9;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PlantResourceGroups;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot9 = workItemNext;
            Memory.release(result);
        }
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        shouldJumpThird = false;
        if ((this.AlmanacBackdropName & 1) == 0) {
            if ((this.HomeWorld & 1) != 0) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemNext = this.Families;
                if (workItemNext != 0) {
                    shouldJumpFirst = true;
                }
            }
        } else {
            Memory.release(this.cachedHandleEighth);
            if ((this.HomeWorld & 1) == 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.release(this.cachedHandleSeventh);
                workItemNext = this.Families;
                if (workItemNext != 0) {
                    workItem = this.cachedHandleSixth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = this.Families;
                    } else {
                        result = workItemNext;
                    }
                    this.cachedHandleSixth = workItemNext;
                    Memory.release(result);
                }
            }
        }
        WeakRef.clear(this.Properties);
        stepGuard: {
            if ((this.PopAnim & 1) == 0) {
                if ((this.AnimRigClass & 1) != 0) break stepGuard;
                if ((this.PlantFramework & 1) != 0) {
                    Memory.release(this.cachedHandleTertiary);
                }
                this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                if ((this.TypeName & 1) != 0) {
                    Memory.release(this.cachedHandleSecondary);
                }
                return Sexy_RtObject.prototype.destroy.call(this);
            }
            Memory.release(this.cachedHandleFifth);
            if ((this.AnimRigClass & 1) == 0) {
                if ((this.PlantFramework & 1) != 0) {
                    Memory.release(this.cachedHandleTertiary);
                }
                this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                if ((this.TypeName & 1) != 0) {
                    Memory.release(this.cachedHandleSecondary);
                }
                return Sexy_RtObject.prototype.destroy.call(this);
            }
        }
        Memory.release(this.cachedHandleFourth);
        if ((this.PlantFramework & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
            this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
            if ((this.TypeName & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
            }
            return Sexy_RtObject.prototype.destroy.call(this);
        }
        this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
        if ((this.TypeName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        return Sexy_RtObject.prototype.destroy.call(this);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0;
        let workItemSixth = (((Memory.readUint8(this.TypeName)) & 1) == 0) ? ((Memory.readUint8(this.TypeName)) >> 1) : Memory.readInt64(this.TypeName + 8);
        workItem = Memory.readUint8(this.TypeName);
        workItemNext = workItemSixth;
        workItemAlt = this;
        workItemAux = this.TypeName;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemNext != 10) {
                if (workItemNext != 11) break stepGuard;
                queryResultAux = Memory.compare(((((workItem) & 1) != 0) ? this.cachedHandleSecondary : this.cachedHandle), "hypnoshroom", 11);
                if (queryResultAux != 0) break stepGuard;
                shouldJumpFirst = true;
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            if (!enterBranchSecond) {
                queryResultExtra = Memory.compare(((((workItem) & 1) != 0) ? this.cachedHandleSecondary : this.cachedHandle), "witchhazel", 10);
            }
            if (enterBranchSecond || (queryResultExtra == 0)) {
                queryResult = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                queryResult.getProjectileTypeOverride(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant469(resolvedEntity, target);
            }
        }
        let queryResultFifth = this.processTypeStepVariant11();
        result = queryResultFifth;
        if (result != 0) {
            if ((Memory.readInt32(result, 136)) == 2) {
                workItemAux = Memory.readInt64(result, 112);
                workItemFifth = Memory.readInt64(result, 120);
                if (workItemAux != workItemFifth) {
                    resolvedEntity = target + 8;
                    do {
                        queryResultSixth = Engine.executeHelperVariant216(target, resolvedEntity, entityWeakRef, computedMetric, workItemAux);
                        result = queryResultSixth;
                        workItemExtra = queryResultSixth;
                        if (Memory.readInt64(result) == 0) {
                            Engine.executeHelperVariant53(target, workItemAux, localData);
                            Memory.writeInt64(localData, 0);
                            Memory.writeInt64(localData, 8, 0);
                            Memory.writeInt64(localData, 16, entityWeakRef);
                            Memory.writeInt64(workItemExtra, localData);
                            workItem = Memory.readInt64(Memory.readInt64(target));
                            if (workItem != 0) {
                                Memory.writeInt64(target, workItem);
                            }
                            queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                            Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                            result = queryResultNext;
                        }
                        workItemAux = workItemAux + 24;
                    } while (workItemFifth != workItemAux);
                }
            }
        }
        workItemAux = this.PlantResourceGroups;
        workItemExtra = this.cachedHandleSlot9;
        if (workItemAux != workItemExtra) {
            workItemAlt = target + 8;
            do {
                queryResultSeventh = Engine.executeHelperVariant216(target, workItemAlt, entityWeakRef, computedMetric, workItemAux);
                result = queryResultSeventh;
                resolvedEntity = queryResultSeventh;
                if (Memory.readInt64(result) == 0) {
                    Engine.executeHelperVariant53(target, workItemAux, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, entityWeakRef);
                    Memory.writeInt64(resolvedEntity, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    queryResultAlt = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResultAlt;
                }
                workItemAux = workItemAux + 24;
            } while (workItemExtra != workItemAux);
        }
        return result;
    }

    onPlantAddedToBoard(targetPlant) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant403(this, targetPlant, -1, 0);
        let queryResultNext = PlantType.processChilibeanStepVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        computedMetric = Memory.readInt32(queryResult, 64);
        workItem = this;
        workItemNext = targetPlant;
        if ((queryResultNext & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant403(this, (workItemNext), -1, 0);
            computedMetric = Memory.readInt32(queryResultAlt, 68);
        } else {
            queryResultAux = Engine.executeHelperVariant513();
            queryResultExtra = Engine.executeHelperVariant512(queryResultAux, this.TypeName);
            workItem = queryResultExtra;
            workItemNext = Memory.readInt64(PlantType.staticDescriptorPrimary);
            if (workItemNext == 0) {
                Memory.allocate(72);
                Engine.executeHelperVariant482();
                workItemNext = Memory.readInt64(workItemAlt, 80);
            }
            queryResultFifth = PlantType.processZenGarden(workItemNext, (workItem), 6);
            if ((queryResultFifth & 1) != 0) {
                queryResultSixth = PlantType.processBoomFlowerStepFourth(workItemNext, (workItem), 6);
                computedMetric = Math.max((queryResultSixth + computedMetric), 0.0);
            }
        }
        return computedMetric;
    }

    onPlantRemovedFromBoard(targetPlant) {
        let queryResult = Engine.executeHelperVariant403(this, targetPlant, -1, 0);
        return queryResult;
    }

    updatePlant(targetPlant) {
        let queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = Engine.executeHelperVariant403(this, targetPlant, -1, 0);
        let queryResultNext = Engine.executeHelperVariant513();
        let queryResultAlt = Engine.executeHelperVariant512(queryResultNext, this.TypeName);
        workItem = queryResultAlt;
        workItemNext = Memory.readInt64(PlantType.staticDescriptorPrimary);
        computedMetric = Memory.readFloat32(queryResult, 76);
        if (workItemNext == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            workItemNext = Memory.readInt64(PlantType.staticDescriptorPrimary);
        }
        let queryResultAux = PlantType.processZenGarden(workItemNext, (workItem), 3);
        result = queryResultAux;
        if ((result & 1) != 0) {
            queryResultExtra = PlantType.processBoomFlowerStepFourth(workItemNext, (workItem), 3);
            result = queryResultExtra;
            computedMetric = computedMetric + (computedMetric * queryResultExtra);
        }
        return computedMetricNext;
    }

    postUpdatePlant() {
        let queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = Engine.executeHelperVariant403(this);
        let queryResultNext = Engine.executeHelperVariant513();
        let queryResultAlt = Engine.executeHelperVariant512(queryResultNext, this.TypeName);
        workItem = queryResultAlt;
        workItemNext = Memory.readInt64(PlantType.staticDescriptorPrimary);
        computedMetric = Memory.readFloat32(queryResult, 72);
        if (workItemNext == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            workItemNext = Memory.readInt64(PlantType.staticDescriptorPrimary);
        }
        let queryResultAux = PlantType.processZenGarden(workItemNext, (workItem), 2);
        result = queryResultAux;
        if ((result & 1) != 0) {
            queryResultExtra = PlantType.processBoomFlowerStepFourth(workItemNext, (workItem), 2);
            result = queryResultExtra;
            computedMetric = computedMetric * queryResultExtra;
        }
        return computedMetricNext;
    }

    setupPlantProperties() {
        return;
    }

    onPlantDamaged(damageInfo) {
        let queryResultNext = 0;
        let result = 0;
        let rtClass = this.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(damageInfo, 992), rtClass);
        result = queryResult;
        if (result != 0) {
            queryResultNext = PlantType.processTypeStepTertiary(result, this.TypeName);
            result = queryResultNext;
        } else {
        }
        return result;
    }

    getPlantHitOffset() {
        let queryResult = this.processTypeStepFourth(1, -1);
        queryResult.canReceiveMintOrTileBoost();
        return queryResult;
    }

    getZombieEatSound(targetPlant) {
        let queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let animRig = Plant.getAnimRig(targetPlant);
        let queryResult = animRig.onConditionVisualApplied();
        let queryResultNext = Engine.executeHelperVariant403(this, -1, -1, 0);
        workItem = this;
        workItemNext = queryResult;
        if ((Memory.readUint8(queryResultNext, 400)) != 0) {
            queryResultAlt = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 17);
            if ((queryResultAlt & 1) != 0) {
                resolvedEntity = WeakRef.resolve(targetPlant + 272);
                if (resolvedEntity != this) {
                    workItem = 0;
                } else {
                    queryResultAux = this.postUpdatePlant(-1, -1, 0);
                    computedMetric = (queryResultAux * workItemNext) / ((workItemNext) + 1);
                    workItem = Memory.readFloat32(targetPlant, 164) < computedMetric;
                }
            }
        }
    }

    onPlantEatenByZombie() {
        return 0;
    }

    onPlantKilled(targetPlant) {
        let queryResultNext = 0, computedMetricAux = 0, workItemEighth = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = Engine.executeHelperVariant403(this, -1, -1, 0);
        result = 0;
        if (Memory.readInt64(queryResult, 360) != Memory.readInt64(queryResult, 352)) {
            workItemExtra = 0;
            workItemFifth = targetPlant + 1;
            workItemSixth = 24;
            workItemSeventh = 12297829382473034411;
            do {
                queryResultNext = Engine.executeHelperVariant403(this, -1, -1, 0);
                computedMetricAux = (((Memory.readUint8(Memory.readInt64(queryResultNext, 352) + (workItemExtra * workItemSixth))) & 1) == 0) ? ((Memory.readUint8(Memory.readInt64(queryResultNext, 352) + (workItemExtra * workItemSixth))) >> 1) : Memory.readInt64((Memory.readInt64(queryResultNext, 352) + (workItemExtra * workItemSixth)) + 8);
                workItemEighth = (((Memory.readUint8(targetPlant)) & 1) == 0) ? ((Memory.readUint8(targetPlant)) >> 1) : Memory.readInt64(targetPlant, 8);
                workItemNext = computedMetricAux;
                computedMetric = Memory.readInt64(queryResultNext, 352) + (workItemExtra * workItemSixth);
                computedMetricNext = (Memory.readUint8(Memory.readInt64(queryResultNext, 352) + (workItemExtra * workItemSixth))) >> 1;
                workItemAlt = Memory.readInt64(queryResultNext, 352);
                computedMetricAlt = Memory.readUint8(Memory.readInt64(queryResultNext, 352) + (workItemExtra * workItemSixth));
                workItemAux = Memory.readUint8(targetPlant);
                stepGuard: {
                    if (workItemNext == workItemEighth) {
                        workItem = (((workItemAux) & 1) == 0) ? workItemFifth : Memory.readInt64(targetPlant, 16);
                        if (((computedMetricAlt) & 1) == 0) {
                            if (workItemNext == 0) {
                                return 1;
                            }
                            computedMetric = computedMetric + 1;
                            computedMetricNext = -computedMetricNext;
                            do {
                                if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItem))) break stepGuard;
                                workItem = workItem + 1;
                                computedMetric = computedMetric + 1;
                                computedMetricNext = computedMetricNext + 1;
                            } while (computedMetricNext != 0);
                            return 1;
                        }
                        if (workItemNext == 0) {
                            return 1;
                        }
                        queryResultAlt = Memory.compare();
                        if (queryResultAlt == 0) {
                            return 1;
                        }
                    }
                }
                queryResultAux = Engine.executeHelperVariant403(this, -1, -1, 0);
                computedMetricExtra = ((Memory.readInt64(queryResultAux, 360) - Memory.readInt64(queryResultAux, 352)) >> 3) * workItemSeventh;
                workItemExtra = workItemExtra + 1;
            } while (computedMetricExtra > workItemExtra);
            result = 0;
        }
        return result;
    }

    static processTypeStep(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItemFifth = target;
        workItemEighth = context;
        workItemTenth = Memory.readInt64(zombie, 1024);
        workItemSlot11 = Memory.readInt64(zombie, 1032);
        stepGuard: {
            if (Memory.readInt64(result, 1024) != Memory.readInt64(result, 1032)) {
                workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItemNinth = workItem;
                targetX = (((Memory.readUint8(workItemFifth)) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                do {
                    workItemNext = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                    workItemSixth = (Memory.readUint8(workItemTenth)) >> 1;
                    workItemSeventh = Memory.readUint8(workItemTenth);
                    stepGuardSecond: {
                        if (workItemNext == workItemNinth) {
                            result = (((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1);
                            if (((workItemSeventh) & 1) == 0) {
                                if (workItemNinth == 0) break stepGuard;
                                workItemSeventh = 0;
                                do {
                                    if ((Memory.readUint8((workItemTenth + workItemSeventh) + 1)) != (Memory.readUint8(targetX + workItemSeventh))) break stepGuardSecond;
                                    workItemSeventh = workItemSeventh + 1;
                                } while (workItemSixth != workItemSeventh);
                                break stepGuard;
                            }
                            if (workItemNinth == 0) break stepGuard;
                            queryResult = Memory.compare(result, targetX, workItemNinth);
                            result = queryResult;
                            if (result == 0) break stepGuard;
                        }
                    }
                    workItemTenth = workItemTenth + 48;
                } while (workItemTenth != workItemSlot11);
            }
            return result;
        }
        workItemNinth = workItemTenth + 32;
        targetX = workItemTenth.positionX;
        if (targetX != workItemNinth) {
            workItemEighth = (workItemEighth) & 1;
            repeatStep4: while (true) {
                queryResultNext = PopAnimRig.setLayerVisible(zombie, (targetX + 32), (workItemEighth));
                result = queryResultNext;
                workItemSixth = Memory.readInt64(targetX, 8);
                shouldJumpFirst = false;
                if (workItemSixth != 0) {
                    do {
                        workItemAlt = workItemSixth;
                        workItemSixth = Memory.readInt64(workItemSixth);
                        targetX = workItemAlt;
                    } while (targetX != 0);
                    shouldJumpFirst = true;
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    workItemSixth = targetX + 16;
                    workItemSeventh = Memory.readInt64(targetX, 16);
                }
                shouldJumpThird = false;
                if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemSixth)) != targetX)) {
                    if (!enterBranchSecond) {
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSixth) + 16)) != Memory.readInt64(workItemSixth);
                            workItemExtra = workItemSixth;
                            workItemSixth = Memory.readInt64(workItemSixth) + 16;
                            targetX = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                        } while (workItemAux);
                    }
                    if (targetX != workItemNinth) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        return result;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                targetX = workItemSeventh;
                if (targetX != workItemNinth) {
                    continue repeatStep4;
                }
                break;
            }
        }
        return result;
    }

    static processTypeStepSecondary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        PlantType.processLoDCostumesVariant2(target, computedMetric, 1);
        let queryResult = PlantType.processTypeStepVariant10(target);
        result = localData;
        workItemAlt = target;
        workItemAux = context;
        if (queryResult == 1) {
            if (result != localDataNext) {
                queryResultNext = PlantType.processEscapeRootStepVariant21(target);
                result = localData;
                workItem = localDataNext;
                workItemAlt = queryResultNext;
                if (workItem != result) {
                    workItemAux = (workItemAux) & 1;
                    workItemExtra = 0;
                    do {
                        workItemNext = Memory.readInt64(result + (workItemExtra << 3));
                        if ((workItemAlt) == (workItemNext.positionZ)) {
                            PlantType.processTypeStep(zombie, (workItemNext + 64), (workItemAux));
                            result = localData;
                            workItem = localDataNext;
                        }
                        workItemExtra = workItemExtra + 1;
                    } while (((workItem - result) >> 3) > workItemExtra);
                }
            }
        }
        if (result != 0) {
            localDataNext = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClass() {
        if (!LevelScoringModule._cachedRtClass) {
            LevelScoringModule._cachedRtClass = RtClass.create("LevelScoringModule", ObjectTypeDescriptor.getStaticClass());
            LevelScoringModule.registerReflection();
        }
        return LevelScoringModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelScoringModule", 24);
        }
    }

    static processTypeStepTertiary(target) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, skipSectionStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, skipSectionStep55 = false, shouldJumpStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, skipSectionStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultAux = Engine.executeHelperVariant64();
        localData = Memory.readInt64(queryResultAux, 136);
        result = queryResultAux;
        workItemSixth = ThreadRuntime.getThreadLocalStorage();
        workItemSlot11 = Memory.readInt64(queryResultAux, 128);
        computedMetricNext = 0.0;
        shouldJumpStep28 = false;
        shouldJumpStep47 = false;
        shouldJumpStep92 = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpStep9 = false;
            shouldJumpStep15 = false;
            enterBranchStep20 = false;
            shouldJumpStep27 = false;
            enterBranchStep35 = false;
            shouldJumpStep46 = false;
            shouldJumpStep91 = false;
            while (true) {
                shouldJumpStep45 = false;
                shouldJumpStep90 = false;
                while (enterBranchStep35 || true) {
                    enterBranchStep36 = Boolean(enterBranchStep35);
                    if (!enterBranchStep36) {
                        shouldJumpStep26 = false;
                    }
                    shouldJumpStep44 = false;
                    enterBranchStep50 = false;
                    enterBranchStep57 = false;
                    shouldJumpStep89 = false;
                    while (true) {
                        shouldJumpStep88 = false;
                        while (enterBranchStep57 || true) {
                            enterBranchStep58 = Boolean(enterBranchStep57);
                            enterBranchStep69 = false;
                            shouldJumpStep87 = false;
                            while (true) {
                                shouldJumpStep86 = false;
                                if (enterBranchStep69 || (enterBranchStep58 || (enterBranchStep50 || (enterBranchStep36 || (enterBranchStep20 || (Memory.readInt64(result, 128) != Memory.readInt64(result, 136))))))) {
                                    enterBranchStep70 = Boolean(enterBranchStep69);
                                    if (!enterBranchStep70) {
                                        enterBranchStep59 = Boolean(enterBranchStep58);
                                    }
                                    if (!enterBranchStep70) {
                                        if (!enterBranchStep59) {
                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                        }
                                    }
                                    if (!enterBranchStep70) {
                                        if (!enterBranchStep59) {
                                            if (!enterBranchStep51) {
                                                enterBranchStep37 = Boolean(enterBranchStep36);
                                            }
                                        }
                                    }
                                    if (!enterBranchStep70) {
                                        if (!enterBranchStep59) {
                                            if (!enterBranchStep51) {
                                                if (!enterBranchStep37) {
                                                    enterBranchStep21 = Boolean(enterBranchStep20);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep70) {
                                        if (!enterBranchStep59) {
                                            if (!enterBranchStep51) {
                                                if (!enterBranchStep37) {
                                                    if (!enterBranchStep21) {
                                                        localDataNext = localDataFifth + 8;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep70) {
                                        if (!enterBranchStep59) {
                                            if (!enterBranchStep51) {
                                                if (!enterBranchStep37) {
                                                    if (!enterBranchStep21) {
                                                        workItemTenth = target + 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep70) {
                                        if (!enterBranchStep59) {
                                            if (!enterBranchStep51) {
                                                if (!enterBranchStep37) {
                                                    if (!enterBranchStep21) {
                                                        workItemSlot13 = localDataAlt | 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    do {
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep21) {
                                                            localDataFifth = Memory.readInt32(workItemSlot11);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep21) {
                                                            queryResultExtra = Engine.executeHelperVariant66(localDataNext, (workItemSlot11 + 8));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep21) {
                                                            result = queryResultExtra;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep21) {
                                                            shouldJumpSecond = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep21) {
                                                            shouldJumpEighth = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep21) {
                                                            shouldJumpStep14 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        if (!enterBranchStep21) {
                                                            shouldJumpStep19 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep70) {
                                            if (!enterBranchStep59) {
                                                if (!enterBranchStep51) {
                                                    if (!enterBranchStep37) {
                                                        shouldJumpStep33 = false;
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep85 = false;
                                        if (enterBranchStep70 || (enterBranchStep59 || (enterBranchStep51 || (!enterBranchStep37)))) {
                                            enterBranchStep71 = Boolean(enterBranchStep70);
                                            if (!enterBranchStep71) {
                                                enterBranchStep60 = Boolean(enterBranchStep59);
                                                if (!enterBranchStep60) {
                                                    enterBranchStep52 = Boolean(enterBranchStep51);
                                                }
                                            }
                                            shouldJumpStep84 = false;
                                            if (enterBranchStep71 || (enterBranchStep60 || (enterBranchStep52 || (!enterBranchStep21)))) {
                                                enterBranchStep72 = Boolean(enterBranchStep71);
                                                if (!enterBranchStep72) {
                                                    enterBranchStep61 = Boolean(enterBranchStep60);
                                                    if (!enterBranchStep61) {
                                                        enterBranchStep53 = Boolean(enterBranchStep52);
                                                        if (!enterBranchStep53) {
                                                            shouldJumpStep32 = false;
                                                        }
                                                    }
                                                }
                                                shouldJumpStep83 = false;
                                                if (enterBranchStep72 || (enterBranchStep61 || (enterBranchStep53 || (workItemSixth != workItemSlot12)))) {
                                                    enterBranchStep73 = Boolean(enterBranchStep72);
                                                    if (!enterBranchStep73) {
                                                        enterBranchStep62 = Boolean(enterBranchStep61);
                                                        if (!enterBranchStep62) {
                                                            enterBranchStep54 = Boolean(enterBranchStep53);
                                                            if (!enterBranchStep54) {
                                                                shouldJumpFirst = false;
                                                                shouldJumpSeventh = false;
                                                                shouldJumpStep13 = false;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep82 = false;
                                                    do {
                                                        enterBranchStep74 = Boolean(enterBranchStep73);
                                                        if (!enterBranchStep74) {
                                                            enterBranchStep63 = Boolean(enterBranchStep62);
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                skipSectionStep55 = Boolean(enterBranchStep54);
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    localDataAux = 0;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    localDataExtra = 0;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    localDataAlt = 0;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep81 = false;
                                                        if (!enterBranchStep74) {
                                                            shouldJumpStep80 = false;
                                                            if (!enterBranchStep63) {
                                                                shouldJumpStep79 = false;
                                                                if (!skipSectionStep55) {
                                                                    shouldJumpStep78 = false;
                                                                    if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                                                        localDataExtra = Memory.readInt64(workItemSixth, 16);
                                                                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSixth));
                                                                    } else {
                                                                        workItemSeventh = Memory.readInt64(workItemSixth, 8);
                                                                        if (workItemSeventh >= -16) break stepGuard;
                                                                        workItemEighth = Memory.readInt64(workItemSixth, 16);
                                                                        shouldJumpStep77 = false;
                                                                        if (workItemSeventh < 23) {
                                                                            localDataAlt = workItemSeventh << 1;
                                                                            workItemNinth = workItemSlot13;
                                                                            if (workItemSeventh != 0) {
                                                                                shouldJumpStep77 = true;
                                                                            }
                                                                        } else {
                                                                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                                                            localDataAlt = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                                                                            workItemNinth = allocatedBuffer;
                                                                            queryResultFifth = Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                                                                            result = queryResultFifth;
                                                                        }
                                                                        if (shouldJumpStep77) {
                                                                            shouldJumpStep78 = true;
                                                                        }
                                                                        if (!shouldJumpStep78) {
                                                                            Memory.writeUint8(workItemNinth + workItemSeventh, 0);
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep78) {
                                                                        shouldJumpStep79 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep79) {
                                                                    shouldJumpStep80 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep80) {
                                                                shouldJumpStep81 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep81) {
                                                            shouldJumpStep82 = true;
                                                            break;
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    workItemAux = localDataAlt;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    workItemExtra = localDataAlt >> 1;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    workItemFifth = Memory.readUint8(target);
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    shouldJumpSixth = false;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    shouldJumpStep12 = false;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    if (workItemAlt == workItem) {
                                                                        result = (((workItemAux) & 1) == 0) ? workItemSlot13 : workItemSeventh;
                                                                        workItemNext = (((workItemFifth) & 1) == 0) ? workItemTenth : Memory.readInt64(target, 16);
                                                                        if (((workItemAux) & 1) != 0) {
                                                                            shouldJumpStep12 = true;
                                                                        }
                                                                        if (!shouldJumpStep12) {
                                                                            if (workItemAlt == 0) {
                                                                                shouldJumpSixth = true;
                                                                            }
                                                                            if (!shouldJumpSixth) {
                                                                                workItemExtra = -workItemExtra;
                                                                                workItemFifth = workItemSlot13;
                                                                                do {
                                                                                    shouldJumpFifth = false;
                                                                                    shouldJumpStep76 = false;
                                                                                    if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                                                        workItemNext = workItemNext + 1;
                                                                                        workItemExtra = workItemExtra + 1;
                                                                                        workItemFifth = workItemFifth + 1;
                                                                                        if (workItemExtra != 0) {
                                                                                            shouldJumpStep76 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep76) {
                                                                                            shouldJumpFifth = true;
                                                                                        }
                                                                                    }
                                                                                } while (shouldJumpStep76);
                                                                                if (shouldJumpFifth) {
                                                                                    shouldJumpSixth = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    if (shouldJumpStep12) {
                                                                        shouldJumpStep13 = true;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    if (shouldJumpSixth) {
                                                                        shouldJumpSeventh = true;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep74) {
                                                            if (!enterBranchStep63) {
                                                                if (!skipSectionStep55) {
                                                                    workItemEighth = 0;
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep74 || (enterBranchStep63 || (!skipSectionStep55))) {
                                                            enterBranchStep75 = Boolean(enterBranchStep74);
                                                            if (!enterBranchStep75) {
                                                                enterBranchStep64 = Boolean(enterBranchStep63);
                                                            }
                                                            if (enterBranchStep75 || (enterBranchStep64 || (((workItemAux) & 1) != 0))) {
                                                                if (!enterBranchStep75) {
                                                                    skipSectionStep65 = Boolean(enterBranchStep64);
                                                                }
                                                                enterBranchStep69 = false;
                                                                skipSectionStep65 = false;
                                                                enterBranchStep57 = false;
                                                                queryResult = Memory.release(workItemSeventh);
                                                                result = queryResult;
                                                            }
                                                        }
                                                        skipSectionStep55 = false;
                                                        enterBranchStep50 = false;
                                                        if ((workItemEighth) != 0) {
                                                            shouldJumpFirst = true;
                                                            break;
                                                        }
                                                        workItemSixth = workItemSixth + 24;
                                                    } while (workItemSixth != workItemSlot12);
                                                    if (shouldJumpStep82) {
                                                        shouldJumpStep83 = true;
                                                    }
                                                    if (!shouldJumpStep83) {
                                                        if (shouldJumpStep13) {
                                                            shouldJumpStep14 = true;
                                                        }
                                                        shouldJumpStep18 = false;
                                                        shouldJumpStep31 = false;
                                                        if (!shouldJumpStep14) {
                                                            if (shouldJumpSeventh) {
                                                                shouldJumpEighth = true;
                                                            }
                                                            shouldJumpStep17 = false;
                                                            shouldJumpStep30 = false;
                                                            if (!shouldJumpEighth) {
                                                                if (shouldJumpFirst) {
                                                                    shouldJumpSecond = true;
                                                                }
                                                                shouldJumpStep16 = false;
                                                                shouldJumpStep29 = false;
                                                                if (!shouldJumpSecond) {
                                                                    workItemSeventh = 0;
                                                                    if (workItemSixth != 0) {
                                                                        shouldJumpStep29 = true;
                                                                    }
                                                                    if (!shouldJumpStep29) {
                                                                        shouldJumpStep16 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep29) {
                                                                    shouldJumpStep30 = true;
                                                                }
                                                                if (!shouldJumpStep30) {
                                                                    if (shouldJumpStep16) {
                                                                        shouldJumpStep17 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep30) {
                                                                shouldJumpStep31 = true;
                                                            }
                                                            if (!shouldJumpStep31) {
                                                                if (shouldJumpStep17) {
                                                                    shouldJumpStep18 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep31) {
                                                            shouldJumpStep32 = true;
                                                        }
                                                        if (!shouldJumpStep32) {
                                                            if (shouldJumpStep18) {
                                                                shouldJumpStep19 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep83) {
                                                    shouldJumpStep84 = true;
                                                }
                                                if (!shouldJumpStep84) {
                                                    if (shouldJumpStep32) {
                                                        shouldJumpStep33 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep84) {
                                                shouldJumpStep85 = true;
                                            }
                                        }
                                        if (shouldJumpStep85) {
                                            shouldJumpStep86 = true;
                                        }
                                        shouldJumpStep99 = false;
                                        if (!shouldJumpStep86) {
                                            shouldJumpStep43 = false;
                                            if (!enterBranchStep37) {
                                                if (shouldJumpStep33) {
                                                    shouldJumpStep43 = true;
                                                }
                                            }
                                            if (shouldJumpStep43) {
                                                shouldJumpStep44 = true;
                                            }
                                            shouldJumpStep98 = false;
                                            if (!shouldJumpStep44) {
                                                if (!enterBranchStep37) {
                                                    shouldJumpStep25 = false;
                                                }
                                                if (!enterBranchStep37) {
                                                    if (!enterBranchStep21) {
                                                        if (shouldJumpStep19) {
                                                            shouldJumpStep25 = true;
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep37) {
                                                    if (shouldJumpStep25) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                }
                                                shouldJumpStep97 = false;
                                                if (enterBranchStep37 || (!shouldJumpStep26)) {
                                                    enterBranchStep38 = Boolean(enterBranchStep37);
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep21) {
                                                            if (shouldJumpStep14) {
                                                                shouldJumpStep15 = true;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep96 = false;
                                                    if (enterBranchStep38 || (enterBranchStep21 || (!shouldJumpStep15))) {
                                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                                        if (!enterBranchStep39) {
                                                            enterBranchStep22 = Boolean(enterBranchStep21);
                                                            if (!enterBranchStep22) {
                                                                if (shouldJumpEighth) {
                                                                    shouldJumpStep9 = true;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep95 = false;
                                                        if (enterBranchStep39 || (enterBranchStep22 || (!shouldJumpStep9))) {
                                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                                            if (!enterBranchStep40) {
                                                                enterBranchStep23 = Boolean(enterBranchStep22);
                                                                if (!enterBranchStep23) {
                                                                    if (shouldJumpSecond) {
                                                                        shouldJumpThird = true;
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep94 = false;
                                                            if (enterBranchStep40 || (enterBranchStep23 || (!shouldJumpThird))) {
                                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                                if (!enterBranchStep41) {
                                                                    skipSectionStep24 = Boolean(enterBranchStep23);
                                                                    if (!skipSectionStep24) {
                                                                        workItemSeventh = 0;
                                                                    }
                                                                }
                                                                if (enterBranchStep41 || (!skipSectionStep24)) {
                                                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                                                    if (!enterBranchStep42 && (workItemSixth == 0)) {
                                                                    } else {
                                                                        enterBranchStep35 = false;
                                                                        workItemAux = localDataSeventh;
                                                                        if (workItemAux != workItemSixth) {
                                                                            workItemEighth = workItemAux;
                                                                            do {
                                                                                workItemEighth = workItemEighth - 24;
                                                                                if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                                                                                    Memory.release(Memory.readInt64(workItemAux - 8));
                                                                                }
                                                                                workItemAux = workItemEighth;
                                                                            } while (workItemSixth != workItemAux);
                                                                            result = localDataSixth;
                                                                        } else {
                                                                            result = workItemSixth;
                                                                        }
                                                                        queryResultNext = Memory.release(result);
                                                                        result = queryResultNext;
                                                                    }
                                                                }
                                                                skipSectionStep24 = false;
                                                                enterBranchStep20 = false;
                                                                shouldJumpStep93 = false;
                                                                if ((workItemSeventh) == 0) {
                                                                    workItemSlot11 = workItemSlot11 + 32;
                                                                    if (workItemSlot11 != localData) {
                                                                        shouldJumpStep93 = true;
                                                                    }
                                                                    if (!shouldJumpStep93) {
                                                                        return computedMetricAux;
                                                                    }
                                                                }
                                                                if (shouldJumpStep93) {
                                                                    shouldJumpStep94 = true;
                                                                }
                                                                if (!shouldJumpStep94) {
                                                                    computedMetricAux = elapsedDuration;
                                                                }
                                                            }
                                                            if (shouldJumpStep94) {
                                                                shouldJumpStep95 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep95) {
                                                            shouldJumpStep96 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep96) {
                                                        shouldJumpStep97 = true;
                                                    }
                                                }
                                                if (shouldJumpStep97) {
                                                    shouldJumpStep98 = true;
                                                }
                                            }
                                            if (shouldJumpStep98) {
                                                shouldJumpStep99 = true;
                                            }
                                        }
                                    } while (shouldJumpStep99);
                                }
                                if (shouldJumpStep86) {
                                    shouldJumpStep87 = true;
                                    break;
                                }
                                if (shouldJumpStep44) {
                                    shouldJumpStep45 = true;
                                    break;
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                    break;
                                }
                                if (!shouldJumpStep15) {
                                    enterBranchStep10 = Boolean(shouldJumpStep9);
                                    if (!enterBranchStep10) {
                                        skipSectionFourth = Boolean(shouldJumpThird);
                                    }
                                    if (!enterBranchStep10) {
                                        if (!skipSectionFourth) {
                                            return computedMetricAux;
                                        }
                                    }
                                }
                                shouldJumpStep49 = false;
                                shouldJumpStep68 = false;
                                if (enterBranchStep10 || (!skipSectionFourth)) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    shouldJumpStep48 = false;
                                    shouldJumpStep67 = false;
                                    if (!enterBranchStep11 && (workItemAlt != 0)) {
                                        queryResultAlt = Memory.compare();
                                        computedMetric = simd_scvtf(Memory.readFloat32(localDataFifth));
                                        computedMetricAlt = (queryResultAlt == 0) ? computedMetric : computedMetricAlt;
                                        workItemEighth = queryResultAlt == 0;
                                    } else {
                                        computedMetricAlt = simd_scvtf(Memory.readFloat32(localDataFifth));
                                        workItemEighth = 1;
                                        if (((workItemAux) & 1) == 0) {
                                            shouldJumpStep48 = true;
                                        }
                                        shouldJumpStep66 = false;
                                        if (!shouldJumpStep48) {
                                            shouldJumpStep66 = true;
                                        }
                                        if (shouldJumpStep66) {
                                            shouldJumpStep67 = true;
                                        }
                                    }
                                    if (shouldJumpStep67) {
                                        shouldJumpStep68 = true;
                                    }
                                    if (!shouldJumpStep68) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep68) {
                                    enterBranchStep69 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                                break;
                            }
                            if (shouldJumpStep49) {
                                enterBranchStep50 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                            break;
                        }
                        shouldJumpStep56 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep56 = true;
                        }
                        if (shouldJumpStep56) {
                            enterBranchStep57 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep89) {
                        shouldJumpStep90 = true;
                        break;
                    }
                    skipSectionFourth = false;
                    workItemSeventh = 1;
                    if (workItemSixth == 0) {
                        enterBranchStep20 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep90) {
                    shouldJumpStep91 = true;
                    break;
                }
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                    break;
                }
                if (shouldJumpStep27) {
                    shouldJumpStep28 = true;
                }
                shouldJumpStep34 = false;
                if (!shouldJumpStep28) {
                    shouldJumpStep34 = true;
                }
                if (shouldJumpStep34) {
                    enterBranchStep35 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep91) {
                shouldJumpStep92 = true;
            }
            if (!shouldJumpStep92) {
                if (shouldJumpStep46) {
                    shouldJumpStep47 = true;
                }
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processPeapodStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let result = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        result = zombie;
        workItemSlot16 = target;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep29 = false;
        while (true) {
            if (enterBranchStep29 || (Memory.readInt64(result, 16) != 0)) {
                enterBranchStep30 = Boolean(enterBranchStep29);
                if (!enterBranchStep30) {
                    Memory.writeInt64(zombie, (zombie + 8));
                    Memory.writeInt64((Memory.readInt64(zombie, 8)) + 16, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    Memory.writeInt64((zombie + 8), 0);
                    workItem = (Memory.readInt64((Memory.readInt64(zombie)) + 8) == 0) ? Memory.readInt64(zombie) : Memory.readInt64((Memory.readInt64(zombie)) + 8);
                    workItemSlot19 = zombie + 8;
                    workItemSlot20 = workItem;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (!enterBranchStep30 && (workItemSlot20 == 0)) {
                } else {
                    do {
                        enterBranchStep29 = false;
                        workItemSlot17 = workItemSlot20;
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep28 = false;
                        if (workItemSlot16 != context) {
                            if (workItemSlot17 != workItemSlot16) {
                                workItemNext = (((workItemSlot16.positionZ) & 1) != 0) ? workItemSlot16.prevPositionX : ((workItemSlot16 + 32) + 1);
                                workItemAlt = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : workItemSlot16.gridCol;
                                StringUtils.assign((workItemSlot17 + 32), workItemNext, workItemAlt);
                            }
                            Memory.writeInt32(workItemSlot17, 56, (workItemSlot16.velocityX));
                            workItemSlot20 = Memory.readInt64(workItemSlot17, 16);
                            stepGuard: {
                                if (workItemSlot20 != 0) {
                                    workItemSlot14 = Memory.readInt64(workItemSlot20);
                                    if (workItemSlot14 != workItemSlot17) {
                                        Memory.writeInt64(workItemSlot20, 8, 0);
                                        if (workItemSlot14 == 0) break stepGuard;
                                        repeatStep26: while (true) {
                                            workItemAux = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemAux;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep26;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep26;
                                            }
                                            break;
                                        }
                                        break stepGuard;
                                    }
                                    Memory.writeInt64(workItemSlot20, 0);
                                    workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                    if (workItemSlot14 != 0) {
                                        repeatStep25: while (true) {
                                            workItemExtra = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemExtra;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep25;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep25;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            workItemSlot21 = Memory.readInt64(workItemSlot19);
                            stepGuardThird: {
                                if (workItemSlot21 != 0) {
                                    workItemFifth = (((workItemSlot17.positionZ) & 1) == 0) ? ((workItemSlot17.positionZ) >> 1) : workItemSlot17.gridCol;
                                    workItemSixth = (((workItemSlot17.positionZ) & 1) != 0) ? workItemSlot17.prevPositionX : ((workItemSlot17 + 32) + 1);
                                    workItemSlot18 = workItemSixth;
                                    workItemSlot22 = workItemFifth;
                                    repeatStep24: while (true) {
                                        workItemSeventh = (((workItemSlot21.positionZ) & 1) == 0) ? ((workItemSlot21.positionZ) >> 1) : Memory.readInt64((workItemSlot21 + 32) + 8);
                                        workItemSlot14 = workItemSlot21 + 32;
                                        workItemSlot15 = workItemSlot21.positionZ;
                                        workItemSlot23 = workItemSeventh;
                                        shouldJumpStep22 = false;
                                        stepGuardSecond: {
                                            enterBranchStep16 = false;
                                            shouldJumpStep21 = false;
                                            while (true) {
                                                shouldJumpStep20 = false;
                                                if (enterBranchStep16 || (((workItemSlot23 < workItemSlot22) ? workItemSlot23 : workItemSlot22) != 0)) {
                                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                                    if (!enterBranchStep17) {
                                                        queryResult = Memory.compare(workItemSlot18, ((((workItemSlot15) & 1) != 0) ? workItemSlot21.prevPositionX : (workItemSlot14 + 1)));
                                                        result = queryResult;
                                                    }
                                                    shouldJumpStep19 = false;
                                                    if (enterBranchStep17 || (result != 0)) {
                                                        if (!enterBranchStep17) {
                                                            if (((result) & BitUtils.bitMask(31)) != 0) break stepGuardSecond;
                                                        }
                                                        enterBranchStep16 = false;
                                                        workItemSlot14 = workItemSlot21 + 8;
                                                        workItemSlot15 = Memory.readInt64(workItemSlot21, 8);
                                                        shouldJumpStep18 = false;
                                                        if (Memory.readInt64(workItemSlot14) != 0) {
                                                            workItemSlot21 = workItemSlot15;
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (shouldJumpStep18) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            break stepGuardThird;
                                                        }
                                                    }
                                                    if (shouldJumpStep19) {
                                                        shouldJumpStep20 = true;
                                                    }
                                                }
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                    break;
                                                }
                                                if (workItemSlot22 >= workItemSlot23) {
                                                    enterBranchStep16 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            continue repeatStep24;
                                        }
                                        workItemSlot15 = Memory.readInt64(workItemSlot21);
                                        shouldJumpStep23 = false;
                                        if (workItemSlot15 != 0) {
                                            workItemSlot21 = workItemSlot15;
                                            shouldJumpStep23 = true;
                                        }
                                        if (shouldJumpStep23) {
                                            continue repeatStep24;
                                        }
                                        break;
                                    }
                                    workItemSlot14 = workItemSlot21;
                                } else {
                                    workItemSlot14 = workItemSlot19;
                                    workItemSlot21 = workItemSlot19;
                                }
                            }
                            Memory.writeInt64(workItemSlot17, 0);
                            Memory.writeInt64(workItemSlot17, 8, 0);
                            Memory.writeInt64(workItemSlot17, 16, workItemSlot21);
                            Memory.writeInt64(workItemSlot14, workItemSlot17);
                            workItemSlot15 = Memory.readInt64(Memory.readInt64(zombie));
                            if (workItemSlot15 != 0) {
                                Memory.writeInt64(zombie, workItemSlot15);
                                workItemSlot17 = Memory.readInt64(workItemSlot14);
                            }
                            queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(zombie, 8), workItemSlot17);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                            result = queryResultNext;
                            workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                            shouldJumpFirst = false;
                            if (workItemSlot14 != 0) {
                                do {
                                    workItemEighth = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14);
                                    workItemSlot16 = workItemEighth;
                                } while (workItemSlot16 != 0);
                            } else {
                                workItemSlot14 = workItemSlot16 + 16;
                                workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    do {
                                        workItemNinth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                        workItemTenth = workItemSlot14;
                                        workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                        workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemTenth) + 16);
                                    } while (workItemNinth);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep27 = false;
                            if (!shouldJumpSecond) {
                                if (workItemSlot20 != 0) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                    } while (shouldJumpStep28);
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                workItemSlot14 = Memory.readInt64(workItemSlot17, 16);
                                shouldJumpStep15 = false;
                                if (workItemSlot14 != 0) {
                                    workItemSlot17 = workItemSlot14;
                                    shouldJumpStep15 = true;
                                }
                            } while (shouldJumpStep15);
                            return Engine.executeHelperVariant2(zombie, workItemSlot17);
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
            }
            repeatStep14: while (true) {
                shouldJumpStep13 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep12 = false;
                    if (workItemSlot16 != context) {
                        queryResultAlt = Engine.executeHelperVariant311(zombie, (workItemSlot16 + 32));
                        result = queryResultAlt;
                        workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                        shouldJumpStep10 = false;
                        if (workItemSlot14 != 0) {
                            do {
                                workItemSlot11 = workItemSlot14;
                                workItemSlot14 = Memory.readInt64(workItemSlot14);
                                workItemSlot16 = workItemSlot11;
                            } while (workItemSlot16 != 0);
                            shouldJumpStep10 = true;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            workItemSlot14 = workItemSlot16 + 16;
                            workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                            shouldJumpStep11 = false;
                            if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                workItemSlot16 = workItemSlot15;
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                do {
                                    workItemSlot12 = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                    workItemSlot13 = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                    workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemSlot13) + 16);
                                } while (workItemSlot12);
                                shouldJumpStep12 = true;
                            }
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    continue repeatStep14;
                }
                if (!skipSectionFifth) {
                    return result;
                }
                skipSectionFifth = false;
                workItemSlot16 = workItemSlot15;
                if (workItemSlot20 == 0) {
                    continue repeatStep14;
                }
                break;
            }
            enterBranchStep29 = true; continue;
            break;
        }
    }

    static processChilibeanStepVariant12() {
        let board = Board.getCurrent();
        let queryResult = PlantType.getStaticClassVariant2();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        return queryResultNext != 0;
    }

    static processTypeStepFourth(zombie, target, context) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResultAlt = PlantType.processEscapeRootStepVariant21(zombie + 8);
        let queryResultAux = PlantType.processTypeStepVariant9((context == -1) ? queryResultAlt : context);
        localDataAux = 0;
        localDataAlt = 0;
        workItemAlt = zombie + 80;
        workItemAux = zombie + 8;
        workItemExtra = target;
        resolvedEntity = queryResultAux;
        shouldJumpStep16 = false;
        shouldJumpStep27 = false;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpStep17 = false;
            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                localDataAux = Memory.readInt64(workItemAlt, 16);
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemAlt));
                if (resolvedEntity != 0) {
                    shouldJumpStep17 = true;
                }
                if (!shouldJumpStep17) {
                    shouldJumpFirst = true;
                }
            }
            enterBranchStep21 = Boolean(shouldJumpStep17);
            if (!enterBranchStep21) {
                enterBranchFourth = Boolean(shouldJumpFirst);
                if (!enterBranchFourth) {
                    computedMetric = zombie.renderScale;
                }
                shouldJumpStep15 = false;
            }
            shouldJumpStep26 = false;
            if (enterBranchStep21 || (enterBranchFourth || (computedMetric < -16))) {
                enterBranchStep22 = Boolean(enterBranchStep21);
                shouldJumpStep25 = false;
                if (!enterBranchStep22) {
                    skipSectionSixth = Boolean(enterBranchFourth);
                    if (!skipSectionSixth) {
                        computedMetricNext = zombie.facingDirection;
                    }
                    if (!skipSectionSixth) {
                        shouldJumpThird = false;
                    }
                    shouldJumpStep20 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep19 = false;
                        stepGuard: {
                            shouldJumpSecond = false;
                            shouldJumpStep18 = false;
                            if (computedMetric < 23) {
                                localDataAlt = computedMetric << 1;
                                workItemFifth = localDataAlt | 1;
                                if (computedMetric != 0) break stepGuard;
                                Memory.writeUint8(workItemFifth + computedMetric, 0);
                                if (resolvedEntity != 0) {
                                    shouldJumpStep18 = true;
                                }
                                if (!shouldJumpStep18) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                                    localDataAlt = ((computedMetric + 16) & 18446744073709551600) | 1;
                                    workItemFifth = allocatedBuffer;
                                }
                            }
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep25 = true;
                    }
                    if (!shouldJumpStep25) {
                        if (!skipSectionSixth) {
                            skipSectionFifth = Boolean(shouldJumpThird);
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionFifth) {
                                Memory.copy(workItemFifth, computedMetricNext, computedMetric);
                            }
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionFifth) {
                                Memory.writeUint8(workItemFifth + computedMetric, 0);
                            }
                        }
                        shouldJumpStep14 = false;
                    }
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    if (enterBranchStep22 || (!skipSectionSixth)) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                        if (!enterBranchStep23) {
                            shouldJumpStep13 = false;
                        }
                        if (enterBranchStep23 || (!skipSectionFifth)) {
                            enterBranchStep24 = Boolean(enterBranchStep23);
                            if (!enterBranchStep24) {
                                shouldJumpStep12 = false;
                            }
                            if (enterBranchStep24 || (resolvedEntity != 0)) {
                                shouldJumpStep11 = false;
                                if ((Memory.readInt32(resolvedEntity, 136)) == 2) {
                                    localDataExtra = workItemExtra;
                                    entityWeakRef = Memory.readInt64(resolvedEntity, 112);
                                    workItemAlt = Memory.readInt64(resolvedEntity, 112);
                                    shouldJumpStep10 = false;
                                    if (Memory.readInt64(resolvedEntity, 120) != workItemAlt) {
                                        workItemExtra = engine.app;
                                        workItemSixth = localData | 1;
                                        shouldJumpStep9 = false;
                                        do {
                                            localDataNext = 0;
                                            localData = 0;
                                            shouldJumpEighth = false;
                                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                                localDataNext = Memory.readInt64(workItemAlt, 16);
                                                Memory.writeBlock128(localData, Memory.readBlock128(workItemAlt));
                                            } else {
                                                computedMetric = Memory.readInt64(workItemAlt, 8);
                                                if (computedMetric >= -16) break stepGuardSecond;
                                                computedMetricNext = Memory.readInt64(workItemAlt, 16);
                                                shouldJumpSeventh = false;
                                                if (computedMetric < 23) {
                                                    localData = computedMetric << 1;
                                                    workItemFifth = workItemSixth;
                                                    if (computedMetric != 0) {
                                                        shouldJumpSeventh = true;
                                                    }
                                                } else {
                                                    allocatedBufferNext = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                                                    localData = ((computedMetric + 16) & 18446744073709551600) | 1;
                                                    workItemFifth = allocatedBufferNext;
                                                    Memory.copy(workItemFifth, computedMetricNext, computedMetric);
                                                }
                                                if (shouldJumpSeventh) {
                                                    shouldJumpEighth = true;
                                                }
                                                if (!shouldJumpEighth) {
                                                    Memory.writeUint8(workItemFifth + computedMetric, 0);
                                                }
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                                break;
                                            }
                                            queryResultExtra = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(workItemExtra)) + 1992), localData);
                                            if ((Memory.readUint8(queryResultExtra, 17)) == 0) {
                                                Engine.executeHelperVariant243(Memory.readInt64(workItemExtra), localData);
                                            }
                                            entityWeakRef = entityWeakRef + 24;
                                            workItemAlt = entityWeakRef + 24;
                                        } while (workItemAlt != Memory.readInt64(resolvedEntity, 120));
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        workItemAlt = resolvedEntity + 88;
                                        workItemExtra = localDataExtra;
                                        if (localDataAlt != workItemAlt) {
                                            workItem = (((resolvedEntity.renderScale) & 1) != 0) ? Memory.readInt64(resolvedEntity, 104) : (workItemAlt + 1);
                                            workItemNext = (((resolvedEntity.renderScale) & 1) == 0) ? ((resolvedEntity.renderScale) >> 1) : resolvedEntity.facingDirection;
                                            StringUtils.assign(localDataAlt, workItem, workItemNext);
                                        }
                                    }
                                }
                                if (shouldJumpStep11) {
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
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (!skipSectionSixth) {
                            skipSectionFifth = false;
                        }
                        skipSectionSixth = false;
                        Engine.executeHelperVariant468(localDataAlt, entityWeakRef);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        workItemAlt = zombie + 56;
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        }
                        Engine.executeHelperVariant819();
                        if (((workItemExtra) & 1) != 0) {
                            queryResult = Engine.executeHelperVariant290(resolvedEntity);
                            workItemExtra = queryResult;
                        } else {
                            queryResultNext = Engine.executeHelperVariant289(resolvedEntity);
                            workItemExtra = queryResultNext;
                        }
                        PlantType.processTypeStepSecondary(workItemExtra, workItemAux, 1);
                        WeakRef.clear(entityWeakRef);
                        return workItemExtra;
                    }
                }
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
            }
            if (!shouldJumpStep27) {
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    RuntimeError.throwLengthError(localDataAlt);
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processZenGarden(target, context) {
        let board = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "ZenGarden");
        workItem = context;
        workItemNext = target;
        workItemAlt = queryResultNext;
        if (((workItemAlt) & 1) != 0) {
            board = Board.getCurrent();
            result = board;
            if (result == 0) return ((result) & 1);
            workItemAlt = Memory.readInt64(result, 992);
            if (workItemAlt != 0) {
                rtClass = SeedBankModule.getStaticClass();
                queryResultAlt = Engine.executeHelperVariant334(workItemAlt, rtClass);
                result = queryResultAlt;
                if (result == 0) return ((result) & 1);
                queryResultAux = PlantType.processPeapodStepFourth(result, (workItemNext), (workItem));
                result = queryResultAux;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processTypeStepFifth(target, context) {
        let queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant513();
        PlantType.processTypeStepSixth(queryResult, target, entityWeakRef);
        let resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
        workItem = context;
        if ((resolvedEntityAlt & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResultNext = Engine.executeHelperVariant403(resolvedEntity, -1, -1, 0);
                resolvedEntity = queryResultNext;
                computedMetric = Memory.readInt64(queryResultNext, 288);
                if (((resolvedEntity.gridItemPropsRef - resolvedEntity.pushStepCount) >> 4) >= 1) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    do {
                        resolvedEntityNext = WeakRef.resolve(computedMetric + workItemNext);
                        if ((resolvedEntityNext.gridCol) == (workItem)) {
                            workItem = computedMetric + workItemNext;
                            WeakRef.clear(entityWeakRef);
                            return workItem;
                        }
                        computedMetric = resolvedEntity.pushStepCount;
                        workItemNext = workItemNext + 16;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAlt < ((resolvedEntity.gridItemPropsRef - computedMetric) >> 4));
                }
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processBoomFlowerStepFourth() {
        let result = 0;
        let queryResult = PlantType.processTypeStepFifth();
        result = queryResult;
        if (result != 0) {
            return Memory.readFloat32(result, 8);
        }
        return 0.0;
    }

    static processPeapodStepFourth(zombie, target, context) {
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0;
        workItem = target;
        workItemNext = context;
        computedMetric = zombie.prevPositionX;
        computedMetricNext = zombie.velocityX;
        if (computedMetric != computedMetricNext) {
            do {
                result = (Memory.readInt32(computedMetric, 4)) == (workItemNext);
                if ((Memory.readInt32(computedMetric)) == (workItem)) {
                    return result;
                }
                computedMetric = computedMetric + 8;
            } while (computedMetric != computedMetricNext);
            return 0;
        }
        return 0;
    }

    static processTypeStepSixth(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        ConveyorSeedBankProperties.processConveyorSeedBankPropertiesStep(computedMetric);
        typeDirectory = Memory.readInt64(PlantType.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), computedMetric);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(outResult);
            queryResultNext = WeakRef.copyAssign(outResult, (workItem + 56));
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!BeghouledModule._cachedRtClass) {
            BeghouledModule._cachedRtClass = RtClass.create("BeghouledModule", ObjectTypeDescriptor.getStaticClass());
            BeghouledModule.registerReflection();
        }
        return BeghouledModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BEGHOULED_Crater", 272);
        }
    }

    static processTypeStepSeventh(zombie, target) {
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant513(zombie);
        let queryResultNext = Engine.executeHelperVariant512(queryResult, target);
        let queryResultAlt = Engine.executeHelperVariant666(zombie);
        result = queryResultAlt;
        computedMetric = Memory.readInt64(queryResultAlt, 272);
        workItem = (Memory.readInt64(queryResultAlt, 280) - Memory.readInt64(queryResultAlt, 272)) >> 2;
        workItemNext = queryResultNext + 1;
        workItemAlt = queryResultNext;
        if (((result.currentHealth - result.gridItemTypeRef) >> 2) < workItemNext) {
            localData = -100;
            SeedBankModule.processSeedBankModuleStepSecondary((result + 272), (workItemNext - workItem), localData);
            computedMetric = result.gridItemTypeRef;
        }
        return Memory.readInt32(computedMetric + (workItemAlt << 2));
    }

    static processTypeStepEighth(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = PlantType.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processTypeStepVariant9(zombie) {
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant697(zombie);
        result = Memory.readInt64(queryResult, 40);
        workItem = Memory.readInt64(queryResult, 48);
        workItemNext = zombie;
        if (result != workItem) {
            do {
                if ((result.positionZ) == (workItemNext)) {
                    return result;
                }
                result = result + 144;
            } while (workItem != result);
        }
        return 0;
    }

    static processEscapeRootStepVariant21(zombie) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant212(zombie);
        let queryResultNext = PlantType.processTypeStepSeventh(queryResult, zombie);
        workItem = queryResultNext;
        if (workItem <= -2) {
            localData = 0;
            localDataNext = 0;
            PlantType.processLoDCostumes(zombie, computedMetric, 3);
            result = localData;
            if (result != localDataNext) {
                workItem = Memory.readInt32(result);
            } else {
                if (result == 0) return (workItem);
            }
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
    }

    static processLoDCostumes(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot12 = 0, workItemSlot13 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant212();
            queryResultAux = Engine.executeHelperVariant697();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemTenth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemSlot11 = zombie + 1;
                do {
                    workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    workItemSlot13 = (((workItemTenth.gridCol) & 1) == 0) ? ((workItemTenth.gridCol) >> 1) : Memory.readInt64((workItemTenth + 40) + 8);
                    workItemNext = workItemSlot12;
                    workItemAlt = (Memory.readUint8(zombie)) >> 1;
                    workItemAux = workItemTenth + 40;
                    workItemExtra = Memory.readUint8(zombie);
                    workItemFifth = workItemTenth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot13) {
                            result = (((workItemExtra) & 1) == 0) ? workItemSlot11 : Memory.readInt64(zombie, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemTenth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemSlot11;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = Plant.processEntityStepFifth(workItemSeventh, workItemTenth.positionZ);
                            result = queryResultFifth;
                            workItemNinth = workItemTenth + 32;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemTenth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt != Memory.readInt64(target, 16)) {
                                        Memory.writeInt32(workItemAlt, (Memory.readInt32(workItemNinth)));
                                        Memory.writeInt64(target, 8, (workItemAlt + 4));
                                    } else {
                                        queryResultSixth = IntVector.pushBackSlowPath(target, workItemNinth);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemTenth = workItemTenth + 144;
                } while (workItemTenth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

    static processLoDCostumesVariant2(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot11 = 0, workItemSlot12 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant212();
            queryResultAux = Engine.executeHelperVariant697();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemNinth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemTenth = zombie + 1;
                do {
                    workItemSlot11 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    workItemSlot12 = (((workItemNinth.gridCol) & 1) == 0) ? ((workItemNinth.gridCol) >> 1) : Memory.readInt64((workItemNinth + 40) + 8);
                    workItemNext = workItemSlot11;
                    workItemAlt = (Memory.readUint8(zombie)) >> 1;
                    workItemAux = workItemNinth + 40;
                    workItemExtra = Memory.readUint8(zombie);
                    workItemFifth = workItemNinth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot12) {
                            result = (((workItemExtra) & 1) == 0) ? workItemTenth : Memory.readInt64(zombie, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemNinth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemTenth;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = Plant.processEntityStepFifth(workItemSeventh, workItemNinth.positionZ);
                            result = queryResultFifth;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemNinth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt < (Memory.readInt64(target, 16))) {
                                        Memory.writeInt64(workItemAlt, workItemNinth);
                                        Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                    } else {
                                        queryResultSixth = Plant.processEntityStepVariant20(target, computedMetric);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemNinth = workItemNinth + 144;
                } while (workItemNinth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

    static processTypeStepVariant10() {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = PlantType.processEscapeRootStepVariant21();
        let queryResultNext = Engine.executeHelperVariant697();
        workItem = Memory.readInt64(queryResultNext, 40);
        workItemNext = Memory.readInt64(queryResultNext, 48);
        workItemAlt = queryResult;
        if (workItem != workItemNext) {
            do {
                shouldJumpFirst = false;
                if ((workItem.positionZ) != (workItemAlt)) {
                    workItem = workItem + 144;
                    if (workItemNext != workItem) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem != 0) {
                result = Memory.readInt32(workItem, 136);
                return result;
            }
        }
        return 0;
    }

    static processTypeStepVariant11() {
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = PlantType.processEscapeRootStepVariant21();
        let queryResultNext = Engine.executeHelperVariant697();
        result = Memory.readInt64(queryResultNext, 40);
        workItem = Memory.readInt64(queryResultNext, 48);
        workItemNext = queryResult;
        if (result != workItem) {
            do {
                if ((result.positionZ) == (workItemNext)) {
                    return result;
                }
                result = result + 144;
            } while (workItem != result);
        }
        return 0;
    }

}
