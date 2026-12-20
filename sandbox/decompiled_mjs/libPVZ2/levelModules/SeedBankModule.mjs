/**
 * SeedBankModule extends LevelModule
 * Hierarchy: SeedBankModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SeedBankModule extends LevelModule {
    constructor() {
        super();
        this.seedBank = null;
        this.seedChooser = null;
        this.resourcesLoaded = null;
        this.mUsesSeedChooser = null;
        this.selectionMethod = null;
        this.boostsApplied = [];
        this.hasAppliedCombatBoosts = null;
        this.stagedPurchases = {"PurchasedSeedSlot": false};
        this.completedPurchases = {"PurchasedSeedSlot": false};
        this.availableSeeds = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
    }

    getRtClass() {
        if (!SeedBankModule._cachedRtClass) {
            SeedBankModule._cachedRtClass = RtClass.create("SeedBankModule", LevelModule.getStaticClass());
            SeedBankModule.registerReflection();
        }
        return SeedBankModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = SeedBankModule.ClassDescriptor;
        result = this.cachedHandleSeventh;
        if (result != 0) {
            this.cachedHandleEighth = result;
            Memory.release(result);
        }
        result = this.cachedHandleFourth;
        if (result != 0) {
            this.cachedHandleFifth = result;
            Memory.release(result);
        }
        workItemNext = this.availableSeeds;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.availableSeeds;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(this.completedPurchases);
        Sexy_RtObject.prototype.destroy.call(this.stagedPurchases);
        result = this.boostsApplied;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        WeakRef.clear(this.seedChooser);
        WeakRef.clear(this.seedBank);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAlt = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(computedMetricAlt + 8, simd_insert_u64(0.0, 0, SeedBankModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 136);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = computedMetricAlt;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemNext + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            Memory.writeInt64(result, 136, (Memory.readInt64(result, 136) + 48));
        } else {
            Engine.executeHelperVariant45((result + 128), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, SeedBankModule.staticDescriptorSecondary));
        localDataFifth = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 168);
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataEighth);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), localDataFifth);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, SeedBankModule.staticDescriptorTertiary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataAlt);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, SeedBankModule.staticDescriptorFourth));
        localDataSeventh = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataSeventh);
        }
        let workItemAlt = Sexy_Delegate1_std_set_Sexy_RtWeakPtr_PlantType_const_std_less_Sexy_RtWeakPtr_PlantType_const_std_allocator_Sexy_RtWeakPtr_PlantType_const.ClassDescriptor;
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, SeedBankModule.staticDescriptorFifth));
        localDataTenth = workItemAlt + 16;
        let queryResultExtra = MessageRouter.registerListener(engine.messageRouter, SeedBankModule.staticDescriptorEntry6, localDataTenth);
        return queryResultExtra;
    }

    drawModuleBackground(target) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, enterBranchSeventh = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, resolvedEntity = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, resolvedEntityNext = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, typeDirectory = 0, typeDirectoryNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResultSeventh = this.processSeedBankModuleStepFifth();
        this.mUsesSeedChooser = queryResultSeventh & 1;
        result = queryResultSeventh;
        workItemNext = target;
        resolvedEntityAlt = this;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || ((result & 1) == 0)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    workItemAlt = this.availableSeeds;
                    shouldJumpFirst = false;
                }
                enterBranchSeventh = false;
                while (true) {
                    if (enterBranchSeventh || (enterBranchFourth || (this.cachedHandleSecondary == workItemAlt))) {
                        if (!enterBranchSeventh) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                        }
                        enterBranchSeventh = false;
                        if (!enterBranchFifth) {
                            if (this.selectionMethod != 2) return result;
                        }
                        if (!enterBranchFifth) {
                            queryResult = Engine.executeHelperVariant64(this);
                        }
                        if (!enterBranchFifth) {
                            queryResultEighth = Engine.executeHelperVariant66(entityWeakRefAlt, (queryResult + 184));
                        }
                        if (!enterBranchFifth) {
                            result = queryResultEighth;
                        }
                        if (!enterBranchFifth) {
                            if (workItem != resolvedEntityAux) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            enterBranchThird = false;
                            if (resolvedEntityAux == 0) return result;
                            if (resolvedEntityAux == workItem) {
                                result = resolvedEntityAux;
                                queryResultNext = Memory.release(result);
                                return queryResultNext;
                            }
                            workItemNext = workItem;
                            do {
                                workItemNext = workItemNext - 24;
                                if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemNext;
                            } while (resolvedEntityAux != workItem);
                            result = entityWeakRefAlt;
                            queryResultNext = Memory.release(result);
                            return queryResultNext;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpSecond) {
                        workItemAux = 0;
                        workItemExtra = 0;
                        typeDirectory = 12297829382473034411;
                        typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                        do {
                            resolvedEntityAux = workItemFifth.positionX;
                            if (resolvedEntityAux == 0) {
                                allocatedBuffer = Memory.allocate(64);
                                Memory.writeInt64(allocatedBuffer, 24, 0);
                                Memory.writeInt64(allocatedBuffer, 32, 0);
                                Memory.writeInt64((allocatedBuffer + 16), 0);
                                Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                Memory.writeInt64(workItemFifth, 24, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, 40, 0);
                                Memory.writeInt64(allocatedBuffer, 48, 0);
                                Memory.writeUint8(allocatedBuffer, 56, 0);
                                Memory.writeInt32(allocatedBuffer, 60, -1);
                                resolvedEntityAux = allocatedBuffer;
                            }
                            queryResultNinth = Engine.executeHelperVariant28((resolvedEntityAux + 8), (workItemAlt + workItemAux));
                            workItemAlt = queryResultNinth;
                            if ((resolvedEntityAux + 16) != workItemAlt) {
                                WeakRef.initEmpty();
                                WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                            } else {
                                WeakRef.initEmpty();
                            }
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            stepGuard: {
                                if ((resolvedEntity & 1) != 0) {
                                    resolvedEntityAux = WeakRef.resolve(entityWeakRefNext);
                                    if (resolvedEntityAux != 0) {
                                        queryResultAlt = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                                        resolvedEntityAux = queryResultAlt;
                                        if ((isMatch & 1) != 0) {
                                            resolvedEntityAux = 0;
                                            WeakRef.clear(entityWeakRefAlt);
                                            resolvedEntityAux.handleVirtualGameObjectStep(target);
                                            break stepGuard;
                                        }
                                        queryResultAux = WeakRef.getTableId(entityWeakRefAlt);
                                        queryResultTenth = ObjectIdManager.getTable(resolvedEntityAux, queryResultAux);
                                        result = queryResultTenth;
                                        if (result == 0) {
                                            resolvedEntityAux = 0;
                                            WeakRef.clear(entityWeakRefAlt);
                                            resolvedEntityAux.handleVirtualGameObjectStep(target);
                                            break stepGuard;
                                        }
                                        queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                        resolvedEntityAux = queryResultSlot11;
                                        WeakRef.clear(entityWeakRefAlt);
                                        resolvedEntityAux.handleVirtualGameObjectStep(target);
                                        break stepGuard;
                                    }
                                }
                                queryResultExtra = SeedBankModule.processModifyConveyorWaveActionStepFourth(this.availableSeeds + workItemAux);
                                queryResultExtra.handleVirtualGameObjectStepTertiary(target);
                                queryResultExtra.destroyAndFree();
                                resolvedEntityAux = queryResultExtra;
                            }
                            queryResultFifth = WeakRef.clear(entityWeakRefNext);
                            result = queryResultFifth;
                            workItemAlt = this.availableSeeds;
                            workItemAux = workItemAux + 24;
                            workItemExtra = workItemExtra + 1;
                        } while ((((this.cachedHandleSecondary - workItemAlt) >> 3) * typeDirectory) > workItemExtra);
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        enterBranchSeventh = true;
                        continue;
                    }
                    break;
                }
            }
            if (!shouldJumpSecond) {
                return result;
            }
            workItemAlt = 0;
            workItemAux = 0;
            workItemFifth = -1;
            typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
            typeDirectoryNext = 12297829382473034411;
            do {
                resolvedEntityAlt = workItemExtra.positionX;
                if (resolvedEntityAlt == 0) {
                    allocatedBufferNext = Memory.allocate(64);
                    Memory.writeInt64(allocatedBufferNext, 24, 0);
                    Memory.writeInt64(allocatedBufferNext, 32, 0);
                    Memory.writeInt64((allocatedBufferNext + 16), 0);
                    Memory.writeInt64(workItemExtra, 24, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, 40, 0);
                    Memory.writeInt64(allocatedBufferNext, 48, 0);
                    Memory.writeUint8(allocatedBufferNext, 56, 0);
                    Memory.writeInt64(allocatedBufferNext, typeDirectory);
                    Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                    Memory.writeInt32(allocatedBufferNext, 60, (workItemFifth));
                    resolvedEntityAlt = allocatedBufferNext;
                }
                queryResultSlot12 = Engine.executeHelperVariant28((resolvedEntityAlt + 8), (resolvedEntityAux + workItemAlt));
                resolvedEntityAux = queryResultSlot12;
                if ((resolvedEntityAlt + 16) != resolvedEntityAux) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntityAux + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                if ((resolvedEntityNext & 1) != 0) {
                    resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntityAlt != 0) {
                        resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
                        resolvedEntityAlt.handleVirtualGameObjectStep(target);
                    }
                }
                queryResultSixth = WeakRef.clear(entityWeakRef);
                result = queryResultSixth;
                workItemAlt = workItemAlt + 24;
                workItemAux = workItemAux + 1;
            } while ((((workItem - resolvedEntityAux) >> 3) * typeDirectoryNext) > workItemAux);
            enterBranchThird = true; continue;
            break;
        }
    }

    drawModuleForeground() {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.resourcesLoaded = 0;
        this.hasAppliedCombatBoosts = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        this.selectionMethod = Memory.readInt32(queryResult, 124);
        let queryResultNext = Engine.executeHelperVariant64(this);
        workItem = Memory.readInt64(queryResultNext, 160);
        workItemNext = queryResultNext;
        if (Memory.readInt64(workItemNext, 168) != workItem) {
            workItemAlt = 0;
            workItemAux = 24;
            do {
                SeedBankModule.processSeedBankModuleStepVariant13(Memory.readInt32(workItem + workItemAux));
                workItem = Memory.readInt64(workItemNext, 160);
                workItemAlt = workItemAlt + 1;
                workItemAux = workItemAux + 32;
            } while (((Memory.readInt64(workItemNext, 168) - workItem) >> 5) > workItemAlt);
        }
        return this.processSeedBankModuleStepFourth();
    }

    static processSeedBankModuleStep(zombie, target, context) {
        let shouldJumpFirst = false, enterBranchSecond = false;
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, workItemFifth = 0;
        workItem = context;
        if (target != workItem) {
            workItemNext = target + (workItem - target);
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemAux = workItem - target;
            shouldJumpFirst = false;
            if (workItemNext != workItemAlt) {
                computedMetric = (((workItemAux >> 3) * 12297829382473034411) + (((workItemAux >> 3) * 12297829382473034411) << 1)) << 3;
                workItemExtra = target;
                computedMetricNext = workItemAlt + (-(((workItemAux >> 3) * 12297829382473034411) * 24));
                workItemFifth = computedMetric;
                do {
                    if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                        Memory.writeUint16(workItemExtra, 0);
                    } else {
                        Memory.writeUint8(Memory.readInt64(workItemExtra, 16), 0);
                        Memory.writeInt64(workItemExtra, 8, 0);
                    }
                    Engine.executeHelperVariant46(workItemExtra, 0);
                    Memory.writeInt64(workItemExtra, 16, Memory.readInt64((workItemFifth + workItemExtra) + 16));
                    Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemFifth + workItemExtra));
                    Memory.writeInt64((workItemFifth + workItemExtra), 0);
                    Memory.writeInt64((workItemFifth + workItemExtra) + 8, 0);
                    Memory.writeInt64((workItemFifth + workItemExtra) + 16, 0);
                    workItemExtra = workItemExtra + 24;
                } while (computedMetricNext != workItemExtra);
                workItemNext = Memory.readInt64(zombie, 8);
                if (workItemNext != workItemExtra) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.writeInt64(zombie, 8, workItemExtra);
                    return target;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            if (!enterBranchSecond) {
                workItemExtra = target;
            }
            if (enterBranchSecond || (workItemNext != workItemExtra)) {
                computedMetricNext = workItemNext;
                do {
                    computedMetricNext = computedMetricNext - 24;
                    if (((Memory.readUint8(computedMetricNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    workItemNext = computedMetricNext;
                } while (workItemExtra != workItemNext);
            }
            Memory.writeInt64(zombie, 8, workItemExtra);
        }
        return target;
    }

    static processDangerRoomLevelIntroStepSecondary() {
        let queryResult = Engine.executeHelperVariant64();
        return queryResult + 176;
    }

    static processSeedBankModuleStepSecondary(zombie, target, context) {
        let workItemSlot14 = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let computedMetric = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        workItemSixth = zombie;
        workItemSeventh = target;
        workItemEighth = context;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) >> 2) < workItemSeventh) {
                            workItemSlot14 = workItem;
                            workItem = ((workItem - Memory.readInt64(zombie)) >> 2) + target;
                            workItemNinth = Memory.readInt64(zombie);
                            workItemTenth = workItemSlot14 - Memory.readInt64(zombie);
                            workItemSlot13 = (workItemSlot14 - Memory.readInt64(zombie)) >> 2;
                            if ((workItem >> 62) != 0) break stepGuard;
                            workItemNext = workItemNext - workItemNinth;
                            if ((workItemNext >> 2) > (2305843009213693950)) break stepGuardSecond;
                            workItemSlot12 = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                            if (workItemSlot12 == 0) {
                                workItemSlot11 = 0;
                                break stepGuardThird;
                            }
                            if ((workItemSlot12 >> 62) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        workItemNext = workItem;
                        workItemAlt = target;
                        stepGuardFifth: {
                            if (workItemAlt >= 8) {
                                if ((context + 1) > workItem) {
                                    workItemNext = workItem;
                                    workItemAlt = target;
                                    if ((workItemNext + (workItemAlt << 2)) > context) break stepGuardFifth;
                                }
                                workItemNext = workItem + ((target & 18446744073709551608) << 2);
                                workItemAlt = target - (target & 18446744073709551608);
                                workItemAux = target & 18446744073709551608;
                                workItemExtra = workItem + 16;
                                workItemFifth = target & 18446744073709551608;
                                computedMetric = simd_splat(Memory.readFloat32(context, 0));
                                do {
                                    Memory.writeBlock128(workItemExtra - 16, computedMetric);
                                    Memory.writeBlock128(workItemExtra, computedMetric);
                                    workItemExtra = workItemExtra + 32;
                                    workItemFifth = workItemFifth - 8;
                                } while (workItemFifth != 0);
                                if (workItemAux == target) {
                                    Memory.writeInt64(zombie, 8, (workItem + (target << 2)));
                                    return result;
                                }
                            }
                        }
                        do {
                            Memory.writeInt32(workItemNext, (Memory.readInt32(context)));
                            workItemNext = workItemNext + 4;
                            workItemAlt = workItemAlt - 1;
                        } while (workItemAlt != 0);
                        Memory.writeInt64(zombie, 8, (workItem + (target << 2)));
                        return result;
                    }
                    workItemSlot12 = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemSlot12 << 2);
                result = allocatedBuffer;
                workItemSlot11 = allocatedBuffer;
            }
            workItem = workItemSlot11 + (workItemSlot13 << 2);
            stepGuardSeventh: {
                stepGuardSixth: {
                    if (target < 8) {
                        workItemNext = workItem;
                        workItemAlt = target;
                    } else {
                        if ((context + 1) > workItem) {
                            workItemNext = workItem;
                            workItemAlt = target;
                            if ((workItemSlot11 + ((workItemSlot13 + workItemAlt) << 2)) > context) break stepGuardSixth;
                        }
                        workItemNext = workItem + ((target & 18446744073709551608) << 2);
                        workItemAlt = target - (target & 18446744073709551608);
                        workItemAux = target & 18446744073709551608;
                        workItemExtra = (workItemSlot11 + (workItemSlot13 << 2)) + 16;
                        workItemFifth = target & 18446744073709551608;
                        computedMetric = simd_splat(Memory.readFloat32(context, 0));
                        do {
                            Memory.writeBlock128(workItemExtra - 16, computedMetric);
                            Memory.writeBlock128(workItemExtra, computedMetric);
                            workItemExtra = workItemExtra + 32;
                            workItemFifth = workItemFifth - 8;
                        } while (workItemFifth != 0);
                        if (workItemAux == target) break stepGuardSeventh;
                    }
                }
                do {
                    Memory.writeInt32(workItemNext, (Memory.readInt32(context)));
                    workItemNext = workItemNext + 4;
                    workItemAlt = workItemAlt - 1;
                } while (workItemAlt != 0);
            }
            workItemSeventh = workItem + (target << 2);
            workItemEighth = workItemSlot11 + (workItemSlot12 << 2);
            if (workItemTenth >= 1) {
                queryResultNext = Memory.copy(workItemSlot11, workItemNinth, workItemTenth);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSlot11);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemEighth);
            if (workItemNinth != 0) {
                return Memory.release(workItemNinth);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processSeedBankModuleStepTertiary(zombie) {
        let computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, workItemAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant27(zombie);
        workItem = zombie;
        if ((queryResult & 1) != 0) {
            result = Memory.readInt32(zombie);
        } else {
            result = Memory.readInt64(SeedBankModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemNext, 4008);
            }
            computedMetric = result.destroyAndFree();
            queryResultNext = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 11);
            queryResultAlt = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 12);
            workItemAlt = ((Memory.readInt32(zombie)) + (queryResultNext & 1)) + (queryResultAlt & 1);
            queryResultAux = SeedBankModule.processSeedBankModuleStepVariant9(computedMetric);
            result = (queryResultAux < workItemAlt) ? queryResultAux : workItemAlt;
        }
        return result;
    }

    static processModifyConveyorWaveActionStepFourth(zombie) {
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, typeDirectory = 0;
        let entityWeakRefNext = 0;
        resolvedEntity = zombie;
        typeDirectory = Memory.readInt64(SeedBankModule.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getToolPacketPropsDirectory();
        let queryResult = SeedBankModule.processModifyConveyorWaveActionStepFifth((typeDirectory + 8), zombie);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = queryResultNext.destroyAndFree();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResultAlt.handleVirtualGameObjectStep(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processModifyConveyorWaveActionStepFifth(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processDangerRoomLevelIntroStepVariant30(zombie, target) {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = SeedBankModule.processDangerRoomLevelIntroStepVariant31(zombie);
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            queryResultNext = Engine.executeHelperVariant403(zombie, -1, -1, 0);
            if (Memory.readInt64(queryResultNext, 360) != Memory.readInt64(queryResultNext, 352)) return zombie.drawModuleForeground(target);
            result = 1;
        }
        return result;
    }

    static processDangerRoomLevelIntroStepVariant31(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 104), entityWeakRef);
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
                return (workItem.gridItemTypeRef) != 0;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return (workItem.gridItemTypeRef) != 0;
    }

    processSeedBankModuleStepFourth() {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, workItemNinth = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, workItemTenth = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0;
        let queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot35 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, skipSectionStep73 = false, shouldJumpStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, skipSectionStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, skipSectionStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, shouldJumpStep121 = false, skipSectionStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, enterBranchStep137 = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, resolvedEntity = 0, queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, allocatedBufferExtra = 0, resolvedEntityNext = 0, queryResultSixth = 0, isMatchNext = 0, queryResultSeventh = 0, queryResultEighth = 0, allocatedBufferFifth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, typeDirectory = 0, workItemSeventh = 0, workItemEighth = 0, typeDirectoryNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0;
        localDataExtra = this.availableSeeds;
        workItemNext = Memory.readInt64(this.availableSeeds + 8);
        workItemExtra = Memory.readInt64(this.availableSeeds);
        if (workItemNext != workItemExtra) {
            workItemFifth = workItemNext;
            do {
                workItemFifth = workItemFifth - 24;
                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemNext - 8));
                }
                workItemNext = workItemFifth;
            } while (workItemExtra != workItemNext);
        }
        this.cachedHandleSecondary = workItemExtra;
        let queryResultTenth = Engine.executeHelperVariant64(this);
        let queryResultSlot11 = queryResultTenth.onWaveStarted();
        result = queryResultSlot11;
        workItemFifth = queryResultTenth;
        shouldJumpStep121 = false;
        if (result != 0) {
            queryResult = workItemFifth.onWaveStarted();
            result = queryResult;
            if (result != 1) {
                shouldJumpStep121 = true;
            }
        }
        skipSectionStep122 = Boolean(shouldJumpStep121);
        if (!skipSectionStep122) {
            workItemNext = this.selectionMethod;
        }
        if (!skipSectionStep122) {
            shouldJumpStep105 = false;
        }
        if (!skipSectionStep122) {
            if (workItemNext != 2) {
                if ((workItemNext) == 1) {
                    shouldJumpStep105 = true;
                }
                if (!shouldJumpStep105) {
                    if ((workItemNext) != 0) return result;
                }
            }
        }
        if (!skipSectionStep122) {
            skipSectionStep106 = Boolean(shouldJumpStep105);
        }
        if (!skipSectionStep122) {
            if (!skipSectionStep106) {
                workItemNext = Memory.readInt64(workItemFifth, 136);
            }
        }
        shouldJumpStep128 = false;
        enterBranchStep134 = false;
        while (true) {
            if (enterBranchStep134 || (!skipSectionStep122)) {
                enterBranchStep135 = Boolean(enterBranchStep134);
                if (!enterBranchStep135) {
                    shouldJumpStep127 = false;
                }
                if (enterBranchStep135 || (!skipSectionStep106)) {
                    enterBranchStep136 = Boolean(enterBranchStep135);
                    if (!enterBranchStep136) {
                        shouldJumpStep126 = false;
                    }
                    if (enterBranchStep136 || (Memory.readInt64(workItemFifth, 144) != workItemNext)) {
                        enterBranchStep137 = Boolean(enterBranchStep136);
                        if (!enterBranchStep137) {
                            workItemExtra = 0;
                            workItemSixth = this.cachedHandleFourth;
                            resolvedEntityAlt = this.cachedHandleSeventh;
                            typeDirectoryNext = 0;
                            shouldJumpStep125 = false;
                        }
                        do {
                            if (!enterBranchStep137) {
                                workItem = workItemNext + typeDirectoryNext;
                                resolvedEntityAux = this.cachedHandleSecondary;
                                shouldJumpStep124 = false;
                                if (resolvedEntityAux != this.cachedHandleTertiary) {
                                    Memory.writeInt64(resolvedEntityAux, 8, 0);
                                    Memory.writeInt64(resolvedEntityAux, 16, 0);
                                    Memory.writeInt64(resolvedEntityAux, 0);
                                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                                        shouldJumpStep124 = true;
                                    }
                                    if (!shouldJumpStep124) {
                                        Memory.writeInt64(resolvedEntityAux, 16, Memory.readInt64(workItem, 16));
                                        Memory.writeBlock128(resolvedEntityAux, Memory.readBlock128(workItem));
                                        this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                                    }
                                } else {
                                    queryResultNext = Engine.executeHelperVariant3(localDataExtra);
                                    result = queryResultNext;
                                }
                                if (shouldJumpStep124) {
                                    shouldJumpStep125 = true;
                                    break;
                                }
                            }
                            enterBranchStep134 = false;
                            workItemNext = Memory.readInt64(workItemFifth, 136);
                            workItemAlt = this.cachedHandleFifth;
                            workItemAux = Memory.readInt64(workItemFifth, 136) + typeDirectoryNext;
                            if (workItemAlt != this.cachedHandleSixth) {
                                Memory.writeInt32(workItemAlt, (workItemAux.positionX));
                                this.cachedHandleFifth = workItemAlt + 4;
                            } else {
                                queryResultSlot12 = IntVector.pushBackSlowPath(workItemSixth, (workItemAux + 24));
                                result = queryResultSlot12;
                                workItemNext = Memory.readInt64(workItemFifth, 136);
                            }
                            workItemAlt = this.cachedHandleEighth;
                            workItemAux = workItemNext + typeDirectoryNext;
                            if (workItemAlt != this.cachedHandleSlot9) {
                                Memory.writeInt32(workItemAlt, (workItemAux.positionY));
                                this.cachedHandleEighth = workItemAlt + 4;
                            } else {
                                queryResultSlot13 = IntVector.pushBackSlowPath(resolvedEntityAlt, (workItemAux + 28));
                                result = queryResultSlot13;
                                workItemNext = Memory.readInt64(workItemFifth, 136);
                            }
                            workItemExtra = workItemExtra + 1;
                            typeDirectoryNext = typeDirectoryNext + 32;
                        } while (((Memory.readInt64(workItemFifth, 144) - workItemNext) >> 5) > workItemExtra);
                        if (shouldJumpStep125) {
                            shouldJumpStep126 = true;
                        }
                    }
                    if (shouldJumpStep126) {
                        shouldJumpStep127 = true;
                    }
                }
                if (shouldJumpStep127) {
                    shouldJumpStep128 = true;
                }
            }
            if (!shouldJumpStep128) {
                if (!skipSectionStep122) {
                    if (!skipSectionStep106) {
                        return result;
                    }
                }
            }
            if (!skipSectionStep122) {
                if (!skipSectionStep106) {
                    workItemNinth = workItemNext;
                }
            }
            if (!skipSectionStep122) {
                if (!skipSectionStep106) {
                    workItemNext = workItemNext + typeDirectoryNext;
                }
            }
            if (!skipSectionStep122) {
                if (!skipSectionStep106) {
                    typeDirectory = Memory.readInt64((workItemNinth + typeDirectoryNext) + 8);
                }
            }
            shouldJumpStep133 = false;
            if (!skipSectionStep122) {
                shouldJumpStep132 = false;
                if (!skipSectionStep106) {
                    shouldJumpStep131 = false;
                    if ((Memory.readInt64(workItemNext, 8)) < -16) {
                        workItemSeventh = Memory.readInt64(workItemNext, 16);
                        shouldJumpStep123 = false;
                        shouldJumpStep130 = false;
                        if (typeDirectory < 23) {
                            Memory.writeUint8(resolvedEntityAux, (typeDirectory << 1));
                            resolvedEntityAux = resolvedEntityAux + 1;
                            if (typeDirectory != 0) {
                                shouldJumpStep123 = true;
                            }
                            shouldJumpStep129 = false;
                            if (!shouldJumpStep123) {
                                Memory.writeUint8(resolvedEntityAux + typeDirectory, 0);
                                this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                                shouldJumpStep129 = true;
                            }
                            if (shouldJumpStep129) {
                                shouldJumpStep130 = true;
                            }
                        }
                        if (shouldJumpStep130) {
                            shouldJumpStep131 = true;
                        }
                        if (!shouldJumpStep131) {
                            if (!shouldJumpStep123) {
                                allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                                Memory.writeInt64(resolvedEntityAux, 8, typeDirectory);
                                Memory.writeInt64(resolvedEntityAux, 16, allocatedBuffer);
                                Memory.writeInt64(resolvedEntityAux, (((typeDirectory + 16) & 18446744073709551600) | 1));
                                resolvedEntityAux = allocatedBuffer;
                            }
                            queryResultSlot14 = Memory.copy(resolvedEntityAux, workItemSeventh, typeDirectory);
                            result = queryResultSlot14;
                            Memory.writeUint8(resolvedEntityAux + typeDirectory, 0);
                            this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                            shouldJumpStep131 = true;
                        }
                    }
                    if (shouldJumpStep131) {
                        shouldJumpStep132 = true;
                    }
                }
                if (shouldJumpStep132) {
                    shouldJumpStep133 = true;
                }
            }
            if (shouldJumpStep133) {
                enterBranchStep134 = true;
                continue;
            }
            break;
        }
        if (!skipSectionStep122) {
            if (!skipSectionStep106) {
                RuntimeError.throwLengthError(resolvedEntityAux);
            }
        }
        skipSectionStep122 = false;
        if (!skipSectionStep106) {
            queryResultSlot15 = workItemFifth.onWaveStarted();
        }
        if (!skipSectionStep106) {
            result = queryResultSlot15;
        }
        shouldJumpStep112 = false;
        enterBranchStep117 = false;
        while (true) {
            if (enterBranchStep117 || (!skipSectionStep106)) {
                enterBranchStep118 = Boolean(enterBranchStep117);
                if (!enterBranchStep118) {
                    shouldJumpStep111 = false;
                }
                if (enterBranchStep118 || (result == 2)) {
                    enterBranchStep119 = Boolean(enterBranchStep118);
                    if (!enterBranchStep119) {
                        workItemNext = Memory.readInt64(workItemFifth, 320);
                        shouldJumpStep110 = false;
                    }
                    if (enterBranchStep119 || (workItemFifth.zombieRuntimeFlags != workItemNext)) {
                        enterBranchStep120 = Boolean(enterBranchStep119);
                        if (!enterBranchStep120) {
                            workItemExtra = 0;
                            workItemSeventh = 0;
                            workItemEighth = 10248191152060862009;
                            shouldJumpStep109 = false;
                        }
                        do {
                            if (!enterBranchStep120) {
                                workItem = workItemNext + workItemExtra;
                                workItemSixth = this.cachedHandleSecondary;
                                shouldJumpStep108 = false;
                                if (workItemSixth != this.cachedHandleTertiary) {
                                    Memory.writeInt64(workItemSixth, 8, 0);
                                    Memory.writeInt64(workItemSixth, 16, 0);
                                    Memory.writeInt64(workItemSixth, 0);
                                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                                        shouldJumpStep108 = true;
                                    }
                                    if (!shouldJumpStep108) {
                                        Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItem, 16));
                                        Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItem));
                                        this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                                    }
                                } else {
                                    queryResultAlt = Engine.executeHelperVariant3(localDataExtra);
                                    result = queryResultAlt;
                                }
                                if (shouldJumpStep108) {
                                    shouldJumpStep109 = true;
                                    break;
                                }
                            }
                            enterBranchStep117 = false;
                            workItemNext = Memory.readInt64(workItemFifth, 320);
                            workItemExtra = workItemExtra + 72;
                            workItemSeventh = workItemSeventh + 1;
                        } while ((((workItemFifth.zombieRuntimeFlags - workItemNext) >> 3) * workItemEighth) > workItemSeventh);
                        if (shouldJumpStep109) {
                            shouldJumpStep110 = true;
                        }
                    }
                    if (shouldJumpStep110) {
                        shouldJumpStep111 = true;
                    }
                }
                if (shouldJumpStep111) {
                    shouldJumpStep112 = true;
                }
            }
            if (!shouldJumpStep112) {
                if (!skipSectionStep106) {
                    return result;
                }
            }
            if (!skipSectionStep106) {
                workItemTenth = workItemNext;
            }
            if (!skipSectionStep106) {
                workItemNext = workItemNext + workItemExtra;
            }
            if (!skipSectionStep106) {
                resolvedEntityAlt = Memory.readInt64((workItemTenth + workItemExtra) + 8);
            }
            shouldJumpStep116 = false;
            if (!skipSectionStep106) {
                shouldJumpStep115 = false;
                if ((Memory.readInt64(workItemNext, 8)) < -16) {
                    resolvedEntityAux = Memory.readInt64(workItemNext, 16);
                    shouldJumpStep107 = false;
                    shouldJumpStep114 = false;
                    if (resolvedEntityAlt < 23) {
                        Memory.writeUint8(workItemSixth, (resolvedEntityAlt << 1));
                        workItemSixth = workItemSixth + 1;
                        if (resolvedEntityAlt != 0) {
                            shouldJumpStep107 = true;
                        }
                        shouldJumpStep113 = false;
                        if (!shouldJumpStep107) {
                            Memory.writeUint8(workItemSixth + resolvedEntityAlt, 0);
                            this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                            shouldJumpStep113 = true;
                        }
                        if (shouldJumpStep113) {
                            shouldJumpStep114 = true;
                        }
                    }
                    if (shouldJumpStep114) {
                        shouldJumpStep115 = true;
                    }
                    if (!shouldJumpStep115) {
                        if (!shouldJumpStep107) {
                            allocatedBufferNext = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                            Memory.writeInt64(workItemSixth, 8, resolvedEntityAlt);
                            Memory.writeInt64(workItemSixth, 16, allocatedBufferNext);
                            Memory.writeInt64(workItemSixth, (((resolvedEntityAlt + 16) & 18446744073709551600) | 1));
                            workItemSixth = allocatedBufferNext;
                        }
                        queryResultSlot16 = Memory.copy(workItemSixth, resolvedEntityAux, resolvedEntityAlt);
                        result = queryResultSlot16;
                        Memory.writeUint8(workItemSixth + resolvedEntityAlt, 0);
                        this.cachedHandleSecondary = this.cachedHandleSecondary + 24;
                        shouldJumpStep115 = true;
                    }
                }
                if (shouldJumpStep115) {
                    shouldJumpStep116 = true;
                }
            }
            if (shouldJumpStep116) {
                enterBranchStep117 = true;
                continue;
            }
            break;
        }
        if (!skipSectionStep106) {
            RuntimeError.throwLengthError(workItemSixth);
        }
        skipSectionStep106 = false;
        localDataAux = 0;
        localDataAlt = 0;
        workItemNext = workItemFifth + 232;
        shouldJumpStep104 = false;
        if (Memory.readInt64(workItemNext, 8) == Memory.readInt64(workItemNext)) {
            result = Memory.readInt64(SeedBankModule.staticDescriptorPrimary);
            if (result == 0) {
                allocatedBufferAlt = Memory.allocate(232);
                Engine.executeHelperVariant309(allocatedBufferAlt);
                result = Memory.readInt64(workItemExtra, 4008);
            }
            result.destroyAndFree();
            SeedBankModule.processSeedBankModuleStepEighth(entityWeakRef);
            Engine.executeHelperVariant85(localDataAlt, entityWeakRef, localData);
            if (workItemExtra == 0) {
                shouldJumpStep104 = true;
            }
            if (!shouldJumpStep104) {
                workItemNext = localData;
                shouldJumpStep103 = false;
                if (workItemNext == workItemExtra) {
                    result = workItemExtra;
                    Memory.release(result);
                    shouldJumpStep103 = true;
                }
                if (shouldJumpStep103) {
                    shouldJumpStep104 = true;
                }
                if (!shouldJumpStep104) {
                    workItemSixth = workItemNext;
                    do {
                        workItemSixth = workItemSixth - 24;
                        if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemNext - 8));
                        }
                        workItemNext = workItemSixth;
                    } while (workItemExtra != workItemNext);
                    result = entityWeakRef;
                    Memory.release(result);
                }
            }
        } else if (localDataAlt != workItemNext) {
            Engine.executeHelperVariant85(localDataAlt);
        }
        workItemNext = workItemFifth.currentHealth;
        workItemSixth = workItemFifth + 280;
        shouldJumpStep99 = false;
        shouldJumpStep102 = false;
        if ((workItemNext & 1) == 0) {
            if ((workItemNext >> 1) != 0) {
                shouldJumpStep102 = true;
            }
        } else {
            shouldJumpStep98 = false;
            if (Memory.readInt64(workItemSixth, 8) != 0) {
                queryResultAux = Engine.executeHelperVariant212();
                queryResultSlot17 = Engine.executeHelperVariant549(queryResultAux, workItemSixth);
                if ((queryResultSlot17 & 1) != 0) {
                    shouldJumpStep98 = true;
                }
            }
            if (shouldJumpStep98) {
                shouldJumpStep99 = true;
            }
        }
        skipSectionStep100 = Boolean(shouldJumpStep99);
        if (!skipSectionStep100) {
            if (workItemExtra != workItemSixth) {
                do {
                    queryResultSlot18 = SeedBankModule.processSeedBankModuleStepSixth(entityWeakRef, workItemSixth);
                    shouldJumpStep101 = false;
                    if ((queryResultSlot18 & 1) == 0) {
                        workItemSixth = workItemSixth + 24;
                        if (workItemExtra != workItemSixth) {
                            shouldJumpStep101 = true;
                        }
                    }
                } while (shouldJumpStep101);
                if (workItemExtra != workItemSixth) {
                    resolvedEntityAlt = workItemSixth + 24;
                    if (resolvedEntityAlt != workItemExtra) {
                        do {
                            queryResultSlot19 = SeedBankModule.processSeedBankModuleStepSixth(entityWeakRef, resolvedEntityAlt);
                            if ((queryResultSlot19 & 1) == 0) {
                                if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                    Memory.writeUint16(workItemSixth, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(workItemSixth, 16), 0);
                                    Memory.writeInt64(workItemSixth, 8, 0);
                                }
                                Engine.executeHelperVariant46(workItemSixth, 0);
                                Memory.writeInt64(workItemSixth, 16, Memory.readInt64(resolvedEntityAlt, 16));
                                Memory.writeBlock128(workItemSixth, Memory.readBlock128(resolvedEntityAlt));
                                Memory.writeInt64(resolvedEntityAlt, 0);
                                Memory.writeInt64(resolvedEntityAlt, 8, 0);
                                Memory.writeInt64(resolvedEntityAlt, 16, 0);
                                workItemSixth = workItemSixth + 24;
                            }
                            resolvedEntityAlt = resolvedEntityAlt + 24;
                        } while (workItemExtra != resolvedEntityAlt);
                    }
                }
            }
        }
        if (!skipSectionStep100) {
            SeedBankModule.processSeedBankModuleStep(localDataAlt, workItemSixth, localDataAux);
        }
        skipSectionStep100 = false;
        if (workItemExtra != workItemSixth) {
            do {
                queryResultSlot20 = SeedBankModule.processSeedBankModuleStepSeventh(entityWeakRef, workItemSixth);
                shouldJumpStep97 = false;
                if ((queryResultSlot20 & 1) == 0) {
                    workItemSixth = workItemSixth + 24;
                    if (workItemExtra != workItemSixth) {
                        shouldJumpStep97 = true;
                    }
                }
            } while (shouldJumpStep97);
            if (workItemExtra != workItemSixth) {
                workItemFifth = workItemSixth + 24;
                if (workItemFifth != workItemExtra) {
                    do {
                        queryResultSlot21 = SeedBankModule.processSeedBankModuleStepSeventh(entityWeakRef, workItemFifth);
                        if ((queryResultSlot21 & 1) == 0) {
                            if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                Memory.writeUint16(workItemSixth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(workItemSixth, 16), 0);
                                Memory.writeInt64(workItemSixth, 8, 0);
                            }
                            Engine.executeHelperVariant46(workItemSixth, 0);
                            Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemFifth, 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemFifth));
                            Memory.writeInt64(workItemFifth, 0);
                            Memory.writeInt64(workItemFifth, 8, 0);
                            Memory.writeInt64(workItemFifth, 16, 0);
                            workItemSixth = workItemSixth + 24;
                        }
                        workItemFifth = workItemFifth + 24;
                    } while (workItemExtra != workItemFifth);
                }
            }
        }
        SeedBankModule.processSeedBankModuleStep(localDataAlt, workItemSixth, localDataAux);
        Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        let queryResultSlot22 = SeedBankModule.processDangerRoomLevelIntroStepSecondary();
        workItemExtra = queryResultSlot22;
        shouldJumpEighth = false;
        shouldJumpStep15 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        enterBranchStep67 = false;
        enterBranchStep75 = false;
        while (true) {
            while (enterBranchStep75 || true) {
                enterBranchStep76 = Boolean(enterBranchStep75);
                enterBranchStep85 = false;
                enterBranchStep91 = false;
                while (true) {
                    while (enterBranchStep91 || true) {
                        enterBranchStep92 = Boolean(enterBranchStep91);
                        if (enterBranchStep92 || (enterBranchStep85 || (enterBranchStep76 || (enterBranchStep67 || (workItemSeventh != workItemFifth))))) {
                            enterBranchStep93 = Boolean(enterBranchStep92);
                            if (!enterBranchStep93) {
                                enterBranchStep86 = Boolean(enterBranchStep85);
                                if (!enterBranchStep86) {
                                    enterBranchStep77 = Boolean(enterBranchStep76);
                                }
                                if (!enterBranchStep86) {
                                    if (!enterBranchStep77) {
                                        enterBranchStep68 = Boolean(enterBranchStep67);
                                    }
                                }
                                if (!enterBranchStep86) {
                                    if (!enterBranchStep77) {
                                        if (!enterBranchStep68) {
                                            workItemSixth = -1;
                                        }
                                    }
                                }
                                if (!enterBranchStep86) {
                                    if (!enterBranchStep77) {
                                        if (!enterBranchStep68) {
                                            typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                        }
                                    }
                                }
                                if (!enterBranchStep86) {
                                    if (!enterBranchStep77) {
                                        if (!enterBranchStep68) {
                                            typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                        }
                                    }
                                }
                                if (!enterBranchStep86) {
                                    if (!enterBranchStep77) {
                                        if (!enterBranchStep68) {
                                            shouldJumpStep19 = false;
                                        }
                                    }
                                }
                                if (!enterBranchStep86) {
                                    if (!enterBranchStep77) {
                                        if (!enterBranchStep68) {
                                            shouldJumpStep24 = false;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep93 || (!enterBranchStep86)) {
                                enterBranchStep94 = Boolean(enterBranchStep93);
                                if (enterBranchStep94 || (!enterBranchStep77)) {
                                    enterBranchStep95 = Boolean(enterBranchStep94);
                                    if (enterBranchStep95 || (!enterBranchStep68)) {
                                        enterBranchStep96 = Boolean(enterBranchStep95);
                                        do {
                                            if (!enterBranchStep96) {
                                                resolvedEntityAlt = workItemEighth.positionX;
                                                if (resolvedEntityAlt == 0) {
                                                    allocatedBufferAux = Memory.allocate(64);
                                                    Memory.writeInt64(allocatedBufferAux, 24, 0);
                                                    Memory.writeInt64(allocatedBufferAux, 32, 0);
                                                    Memory.writeInt64((allocatedBufferAux + 16), 0);
                                                    Memory.writeInt64(workItemEighth, 24, allocatedBufferAux);
                                                    Memory.writeInt64(allocatedBufferAux, 40, 0);
                                                    Memory.writeInt64(allocatedBufferAux, 48, 0);
                                                    Memory.writeUint8(allocatedBufferAux, 56, 0);
                                                    Memory.writeInt64(allocatedBufferAux, typeDirectory);
                                                    Memory.writeInt64(allocatedBufferAux, 8, (allocatedBufferAux + 16));
                                                    Memory.writeInt32(allocatedBufferAux, 60, (workItemSixth));
                                                    resolvedEntityAlt = allocatedBufferAux;
                                                }
                                                queryResultSlot23 = Engine.executeHelperVariant28((resolvedEntityAlt + 8), workItemFifth);
                                                resolvedEntityAux = queryResultSlot23;
                                                if ((resolvedEntityAlt + 16) != resolvedEntityAux) {
                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityAux + 56));
                                                } else {
                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                }
                                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                                shouldJumpStep18 = false;
                                                shouldJumpStep23 = false;
                                                if ((resolvedEntity & 1) != 0) {
                                                    resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
                                                    shouldJumpStep17 = false;
                                                    shouldJumpStep22 = false;
                                                    if (resolvedEntityAlt != 0) {
                                                        queryResultExtra = ObjectIdManager.getInstance();
                                                        ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefNext, entityWeakRef);
                                                        isMatch = WeakRef.isNull(entityWeakRef);
                                                        resolvedEntityAlt = queryResultExtra;
                                                        if ((isMatch & 1) != 0) {
                                                            shouldJumpStep22 = true;
                                                        }
                                                        if (!shouldJumpStep22) {
                                                            queryResultFifth = WeakRef.getTableId(entityWeakRef);
                                                            queryResultSlot24 = ObjectIdManager.getTable(resolvedEntityAlt, queryResultFifth);
                                                            result = queryResultSlot24;
                                                            if (result == 0) {
                                                                shouldJumpStep22 = true;
                                                            }
                                                            if (!shouldJumpStep22) {
                                                                queryResultSlot25 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                                                resolvedEntityAlt = queryResultSlot25;
                                                                shouldJumpStep17 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep22) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (!shouldJumpStep23) {
                                                        if (shouldJumpStep17) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep23) {
                                                    shouldJumpStep24 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep18) {
                                                    shouldJumpStep19 = true;
                                                    break;
                                                }
                                                WeakRef.clear(entityWeakRefNext);
                                            }
                                            enterBranchStep91 = false;
                                            workItemFifth = workItemFifth + 24;
                                        } while (workItemSeventh != workItemFifth);
                                    }
                                }
                            }
                            if (!enterBranchStep86) {
                                if (!enterBranchStep77) {
                                    if (!enterBranchStep68) {
                                        if (shouldJumpStep24) {
                                            shouldJumpStep25 = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep86 || (enterBranchStep77 || (enterBranchStep68 || (!shouldJumpStep25)))) {
                                enterBranchStep87 = Boolean(enterBranchStep86);
                                if (!enterBranchStep87) {
                                    enterBranchStep78 = Boolean(enterBranchStep77);
                                    if (!enterBranchStep78) {
                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                        if (!enterBranchStep69) {
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                        }
                                    }
                                }
                                if (enterBranchStep87 || (enterBranchStep78 || (enterBranchStep69 || (!shouldJumpStep20)))) {
                                    if (!enterBranchStep87) {
                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                        if (!enterBranchStep79) {
                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                        }
                                    }
                                    enterBranchStep85 = false;
                                    if (!enterBranchStep79) {
                                        if (!enterBranchStep70) {
                                            shouldJumpSeventh = false;
                                        }
                                    }
                                    if (!enterBranchStep79) {
                                        if (!enterBranchStep70) {
                                            shouldJumpStep14 = false;
                                        }
                                    }
                                    if (enterBranchStep79 || (enterBranchStep70 || (workItemSeventh != workItemFifth))) {
                                        enterBranchStep80 = Boolean(enterBranchStep79);
                                        if (!enterBranchStep80) {
                                            enterBranchStep71 = Boolean(enterBranchStep70);
                                            if (!enterBranchStep71) {
                                                resolvedEntityAlt = workItemFifth + 24;
                                                shouldJumpSixth = false;
                                                shouldJumpStep13 = false;
                                            }
                                        }
                                        if (enterBranchStep80 || (enterBranchStep71 || (resolvedEntityAlt != workItemSeventh))) {
                                            enterBranchStep81 = Boolean(enterBranchStep80);
                                            if (!enterBranchStep81) {
                                                enterBranchStep72 = Boolean(enterBranchStep71);
                                                if (!enterBranchStep72) {
                                                    workItemSixth = typeDirectoryNext + 16;
                                                    typeDirectoryNext = -1;
                                                    shouldJumpFifth = false;
                                                    shouldJumpStep12 = false;
                                                }
                                            }
                                            do {
                                                if (!enterBranchStep81) {
                                                    skipSectionStep73 = Boolean(enterBranchStep72);
                                                    if (!skipSectionStep73) {
                                                        resolvedEntityAux = workItemEighth.positionX;
                                                    }
                                                    if (!skipSectionStep73) {
                                                        if (resolvedEntityAux == 0) {
                                                            allocatedBufferExtra = Memory.allocate(64);
                                                            Memory.writeInt64(allocatedBufferExtra, 24, 0);
                                                            Memory.writeInt64(allocatedBufferExtra, 32, 0);
                                                            Memory.writeInt64((allocatedBufferExtra + 16), 0);
                                                            Memory.writeInt64(workItemEighth, 24, allocatedBufferExtra);
                                                            Memory.writeInt64(allocatedBufferExtra, 40, 0);
                                                            Memory.writeInt64(allocatedBufferExtra, 48, 0);
                                                            Memory.writeUint8(allocatedBufferExtra, 56, 0);
                                                            Memory.writeInt64(allocatedBufferExtra, workItemSixth);
                                                            Memory.writeInt64(allocatedBufferExtra, 8, (allocatedBufferExtra + 16));
                                                            Memory.writeInt32(allocatedBufferExtra, 60, (typeDirectoryNext));
                                                            resolvedEntityAux = allocatedBufferExtra;
                                                        }
                                                    }
                                                    if (!skipSectionStep73) {
                                                        queryResultSlot26 = Engine.executeHelperVariant28((resolvedEntityAux + 8), resolvedEntityAlt);
                                                    }
                                                    if (!skipSectionStep73) {
                                                        typeDirectory = queryResultSlot26;
                                                    }
                                                    if (!skipSectionStep73) {
                                                        if ((resolvedEntityAux + 16) != typeDirectory) {
                                                            WeakRef.initEmpty(entityWeakRefNext);
                                                            WeakRef.copyAssign(entityWeakRefNext, (typeDirectory + 56));
                                                        } else {
                                                            WeakRef.initEmpty(entityWeakRefNext);
                                                        }
                                                    }
                                                    if (!skipSectionStep73) {
                                                        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                                    }
                                                    if (!skipSectionStep73) {
                                                        shouldJumpFourth = false;
                                                    }
                                                    if (!skipSectionStep73) {
                                                        shouldJumpStep11 = false;
                                                    }
                                                    if (!skipSectionStep73) {
                                                        if ((resolvedEntityNext & 1) != 0) {
                                                            resolvedEntityAux = WeakRef.resolve(entityWeakRefNext);
                                                            shouldJumpThird = false;
                                                            shouldJumpStep10 = false;
                                                            if (resolvedEntityAux != 0) {
                                                                queryResultSixth = ObjectIdManager.getInstance();
                                                                ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRefNext, entityWeakRef);
                                                                isMatchNext = WeakRef.isNull(entityWeakRef);
                                                                resolvedEntityAux = queryResultSixth;
                                                                if ((isMatchNext & 1) != 0) {
                                                                    shouldJumpStep10 = true;
                                                                }
                                                                if (!shouldJumpStep10) {
                                                                    queryResultSeventh = WeakRef.getTableId(entityWeakRef);
                                                                    queryResultSlot27 = ObjectIdManager.getTable(resolvedEntityAux, queryResultSeventh);
                                                                    result = queryResultSlot27;
                                                                    if (result == 0) {
                                                                        shouldJumpStep10 = true;
                                                                    }
                                                                    if (!shouldJumpStep10) {
                                                                        queryResultSlot28 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                                                        resolvedEntityAux = queryResultSlot28;
                                                                        shouldJumpThird = true;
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
                                                    }
                                                    if (!skipSectionStep73) {
                                                        if (shouldJumpStep11) {
                                                            shouldJumpStep12 = true;
                                                            break;
                                                        }
                                                    }
                                                    if (!skipSectionStep73) {
                                                        if (shouldJumpFourth) {
                                                            shouldJumpFifth = true;
                                                            break;
                                                        }
                                                    }
                                                    if (!skipSectionStep73) {
                                                        WeakRef.clear(entityWeakRefNext);
                                                    }
                                                }
                                                enterBranchStep75 = false;
                                                if (!skipSectionStep73) {
                                                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                                                        Memory.writeUint16(workItemFifth, 0);
                                                    } else {
                                                        Memory.writeUint8(Memory.readInt64(workItemFifth, 16), 0);
                                                        Memory.writeInt64(workItemFifth, 8, 0);
                                                    }
                                                }
                                                if (!skipSectionStep73) {
                                                    Engine.executeHelperVariant46(workItemFifth, 0);
                                                }
                                                if (!skipSectionStep73) {
                                                    Memory.writeInt64(workItemFifth, 16, Memory.readInt64(resolvedEntityAlt, 16));
                                                }
                                                if (!skipSectionStep73) {
                                                    Memory.writeBlock128(workItemFifth, Memory.readBlock128(resolvedEntityAlt));
                                                }
                                                if (!skipSectionStep73) {
                                                    Memory.writeInt64(resolvedEntityAlt, 0);
                                                }
                                                if (!skipSectionStep73) {
                                                    Memory.writeInt64(resolvedEntityAlt, 8, 0);
                                                }
                                                if (!skipSectionStep73) {
                                                    Memory.writeInt64(resolvedEntityAlt, 16, 0);
                                                }
                                                if (!skipSectionStep73) {
                                                    workItemFifth = workItemFifth + 24;
                                                }
                                                skipSectionStep73 = false;
                                                enterBranchStep67 = false;
                                                resolvedEntityAlt = resolvedEntityAlt + 24;
                                            } while (workItemSeventh != resolvedEntityAlt);
                                            if (shouldJumpStep12) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                if (shouldJumpFifth) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            if (shouldJumpSixth) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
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
                            }
                        }
                        skipSectionStep26 = Boolean(shouldJumpStep25);
                        if (!skipSectionStep26) {
                            skipSectionStep21 = Boolean(shouldJumpStep20);
                        }
                        if (!skipSectionStep26) {
                            if (!skipSectionStep21) {
                                skipSectionStep16 = Boolean(shouldJumpStep15);
                            }
                        }
                        if (!skipSectionStep26) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep16) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                        }
                        if (!skipSectionStep26) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep16) {
                                    if (!skipSectionStep9) {
                                        queryResultSlot29 = SeedBankModule.processSeedBankModuleStep(localDataAlt, workItemFifth, localDataAux);
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep26) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep16) {
                                    if (!skipSectionStep9) {
                                        result = queryResultSlot29;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep26) {
                            if (!skipSectionStep21) {
                                if (!skipSectionStep16) {
                                    if (!skipSectionStep9) {
                                        if (localDataExtra != localDataAlt) {
                                            queryResultSlot30 = Engine.executeHelperVariant85(localDataExtra, localDataAlt, localDataAux);
                                            result = queryResultSlot30;
                                        }
                                    }
                                }
                            }
                        }
                        enterBranchStep54 = false;
                        enterBranchStep55 = false;
                        shouldJumpStep64 = false;
                        while (true) {
                            shouldJumpStep63 = false;
                            while (enterBranchStep55 || true) {
                                enterBranchStep56 = Boolean(enterBranchStep55);
                                shouldJumpStep62 = false;
                                if (enterBranchStep56 || (enterBranchStep54 || (!skipSectionStep26))) {
                                    enterBranchStep57 = Boolean(enterBranchStep56);
                                    shouldJumpStep61 = false;
                                    if (!enterBranchStep57) {
                                        if (enterBranchStep54) {
                                            shouldJumpStep61 = true;
                                        }
                                    }
                                    if (shouldJumpStep61) {
                                        shouldJumpStep62 = true;
                                    }
                                    if (!shouldJumpStep62) {
                                        if (enterBranchStep57 || (!skipSectionStep21)) {
                                            enterBranchStep58 = Boolean(enterBranchStep57);
                                            if (enterBranchStep58 || (!skipSectionStep16)) {
                                                enterBranchStep59 = Boolean(enterBranchStep58);
                                                if (enterBranchStep59 || (!skipSectionStep9)) {
                                                    enterBranchStep60 = Boolean(enterBranchStep59);
                                                    if (enterBranchStep60 || (this.mUsesSeedChooser != 0)) {
                                                        enterBranchStep55 = false;
                                                        enterBranchStep54 = false;
                                                        if (this == 0) return result;
                                                        workItemNext = localDataAux;
                                                        if (workItemNext == this) {
                                                            result = this;
                                                            queryResultEighth = Memory.release(result);
                                                            return queryResultEighth;
                                                        }
                                                        workItemExtra = workItemNext;
                                                        do {
                                                            workItemExtra = workItemExtra - 24;
                                                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItemNext - 8));
                                                            }
                                                            workItemNext = workItemExtra;
                                                        } while (this != workItemNext);
                                                        result = localDataAlt;
                                                        queryResultEighth = Memory.release(result);
                                                        return queryResultEighth;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep62) {
                                    shouldJumpStep63 = true;
                                    break;
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                Memory.writeInt64(this.cachedHandleFourth + 8, Memory.readInt64(this.cachedHandleFourth));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                Memory.writeInt64(this.cachedHandleFourth + 32, Memory.readInt64(this.cachedHandleFourth + 24));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                workItemExtra = this.cachedHandleFourth;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                workItemFifth = this.cachedHandleFourth + 24;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                workItemSeventh = Memory.readInt64(this.cachedHandleFourth - 24);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                workItemEighth = Memory.readInt64(this.cachedHandleFourth - 16);
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep48 = false;
                                if (!skipSectionStep26) {
                                    shouldJumpStep47 = false;
                                    if (!skipSectionStep21) {
                                        shouldJumpStep46 = false;
                                        if (!skipSectionStep16) {
                                            shouldJumpStep45 = false;
                                            if (!skipSectionStep9) {
                                                if (Memory.readInt64(workItemExtra - 24) == Memory.readInt64(workItemExtra - 16)) {
                                                    shouldJumpStep45 = true;
                                                }
                                            }
                                            if (shouldJumpStep45) {
                                                shouldJumpStep46 = true;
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
                                    enterBranchStep54 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep63) {
                                shouldJumpStep64 = true;
                                break;
                            }
                            if (!skipSectionStep26) {
                                if (!skipSectionStep21) {
                                    if (!skipSectionStep16) {
                                        if (!skipSectionStep9) {
                                            typeDirectoryNext = entityWeakRef | 1;
                                        }
                                    }
                                }
                            }
                            do {
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                localData = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                localDataNext = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                entityWeakRef = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                shouldJumpFirst = false;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep39 = false;
                                if (!skipSectionStep26) {
                                    shouldJumpStep38 = false;
                                    if (!skipSectionStep21) {
                                        shouldJumpStep37 = false;
                                        if (!skipSectionStep16) {
                                            shouldJumpStep36 = false;
                                            if (!skipSectionStep9) {
                                                shouldJumpStep35 = false;
                                                if (((Memory.readUint8(workItemSeventh)) & 1) == 0) {
                                                    localDataNext = Memory.readInt64(workItemSeventh, 16);
                                                    Memory.writeBlock128(entityWeakRef, Memory.readBlock128(workItemSeventh));
                                                } else {
                                                    workItemSixth = Memory.readInt64(workItemSeventh, 8);
                                                    if (workItemSixth >= -16) {
                                                        shouldJumpFirst = true;
                                                    }
                                                    shouldJumpStep34 = false;
                                                    if (!shouldJumpFirst) {
                                                        resolvedEntityAlt = Memory.readInt64(workItemSeventh, 16);
                                                        shouldJumpStep33 = false;
                                                        if (workItemSixth < 23) {
                                                            entityWeakRef = workItemSixth << 1;
                                                            resolvedEntityAux = typeDirectoryNext;
                                                            if (workItemSixth != 0) {
                                                                shouldJumpStep33 = true;
                                                            }
                                                        } else {
                                                            allocatedBufferFifth = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                            entityWeakRef = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                            resolvedEntityAux = allocatedBufferFifth;
                                                            Memory.copy(resolvedEntityAux, resolvedEntityAlt, workItemSixth);
                                                        }
                                                        if (shouldJumpStep33) {
                                                            shouldJumpStep34 = true;
                                                        }
                                                        if (!shouldJumpStep34) {
                                                            Memory.writeUint8(resolvedEntityAux + workItemSixth, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep34) {
                                                        shouldJumpStep35 = true;
                                                    }
                                                }
                                                if (shouldJumpStep35) {
                                                    shouldJumpStep36 = true;
                                                }
                                            }
                                            if (shouldJumpStep36) {
                                                shouldJumpStep37 = true;
                                            }
                                        }
                                        if (shouldJumpStep37) {
                                            shouldJumpStep38 = true;
                                        }
                                    }
                                    if (shouldJumpStep38) {
                                        shouldJumpStep39 = true;
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                skipSectionSecond = Boolean(shouldJumpFirst);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    queryResultSlot31 = Engine.executeHelperVariant682();
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    queryResultSlot32 = Engine.executeHelperVariant688(queryResultSlot31, entityWeakRef);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    entityWeakRefNext = queryResultSlot32;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    result = queryResultSlot32;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    workItemNext = this.cachedHandleFifth;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    if (workItemNext < this.cachedHandleSixth) {
                                                        Memory.writeInt32(workItemNext, (result));
                                                        this.cachedHandleFifth = workItemNext + 4;
                                                    } else {
                                                        Engine.executeHelperVariant164(workItemExtra, entityWeakRefNext);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    queryResultSlot33 = Engine.executeHelperVariant682();
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    queryResultSlot34 = Engine.executeHelperVariant691(queryResultSlot33, entityWeakRef);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    entityWeakRefNext = queryResultSlot34;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    result = queryResultSlot34;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    workItemNext = this.cachedHandleEighth;
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep32 = false;
                                if (!skipSectionStep26) {
                                    shouldJumpStep31 = false;
                                    if (!skipSectionStep21) {
                                        shouldJumpStep30 = false;
                                        if (!skipSectionStep16) {
                                            shouldJumpStep29 = false;
                                            if (!skipSectionStep9) {
                                                shouldJumpStep28 = false;
                                                if (!skipSectionSecond) {
                                                    shouldJumpStep27 = false;
                                                    if (workItemNext < this.cachedHandleSlot9) {
                                                        Memory.writeInt32(workItemNext, (result));
                                                        this.cachedHandleEighth = workItemNext + 4;
                                                        if ((entityWeakRef & 1) != 0) {
                                                            shouldJumpStep27 = true;
                                                        }
                                                    } else {
                                                        queryResultSlot35 = Engine.executeHelperVariant164(workItemFifth, entityWeakRefNext);
                                                        result = queryResultSlot35;
                                                        if ((entityWeakRef & 1) != 0) {
                                                            queryResultNinth = Memory.release(localDataNext);
                                                            result = queryResultNinth;
                                                        }
                                                    }
                                                    if (shouldJumpStep27) {
                                                        shouldJumpStep28 = true;
                                                    }
                                                }
                                                if (shouldJumpStep28) {
                                                    shouldJumpStep29 = true;
                                                }
                                            }
                                            if (shouldJumpStep29) {
                                                shouldJumpStep30 = true;
                                            }
                                        }
                                        if (shouldJumpStep30) {
                                            shouldJumpStep31 = true;
                                        }
                                    }
                                    if (shouldJumpStep31) {
                                        shouldJumpStep32 = true;
                                    }
                                }
                                if (!skipSectionStep26) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep16) {
                                            if (!skipSectionStep9) {
                                                if (!skipSectionSecond) {
                                                    workItemSeventh = workItemSeventh + 24;
                                                }
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep44 = false;
                                if (!skipSectionStep26) {
                                    shouldJumpStep43 = false;
                                    if (!skipSectionStep21) {
                                        shouldJumpStep42 = false;
                                        if (!skipSectionStep16) {
                                            shouldJumpStep41 = false;
                                            if (!skipSectionStep9) {
                                                shouldJumpStep40 = false;
                                                if (!skipSectionSecond) {
                                                    if (workItemEighth != workItemSeventh) {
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
                            } while (shouldJumpStep44);
                            shouldJumpStep53 = false;
                            if (!skipSectionStep26) {
                                shouldJumpStep52 = false;
                                if (!skipSectionStep21) {
                                    shouldJumpStep51 = false;
                                    if (!skipSectionStep16) {
                                        shouldJumpStep50 = false;
                                        if (!skipSectionStep9) {
                                            shouldJumpStep49 = false;
                                            if (!skipSectionSecond) {
                                                shouldJumpStep49 = true;
                                            }
                                            if (shouldJumpStep49) {
                                                shouldJumpStep50 = true;
                                            }
                                        }
                                        if (shouldJumpStep50) {
                                            shouldJumpStep51 = true;
                                        }
                                    }
                                    if (shouldJumpStep51) {
                                        shouldJumpStep52 = true;
                                    }
                                }
                                if (shouldJumpStep52) {
                                    shouldJumpStep53 = true;
                                }
                            }
                            if (shouldJumpStep53) {
                                enterBranchStep55 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionStep26 = false;
                        if (!skipSectionStep21) {
                            if (!skipSectionStep16) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSecond) {
                                        resolvedEntityAlt = 0;
                                    }
                                }
                            }
                        }
                        skipSectionStep21 = false;
                        if (!skipSectionStep16) {
                            if (!skipSectionStep9) {
                                if (!skipSectionSecond) {
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                        if (!skipSectionStep16) {
                            if (!skipSectionStep9) {
                                if (!skipSectionSecond) {
                                    queryResultSlot36 = SeedBankModule.processDangerRoomLevelIntroStepVariant30(resolvedEntityAlt, workItemExtra);
                                }
                            }
                        }
                        if (!skipSectionStep16) {
                            if (!skipSectionStep9) {
                                if (!skipSectionSecond) {
                                    WeakRef.clear(entityWeakRefNext);
                                }
                            }
                        }
                        shouldJumpStep84 = false;
                        if (!skipSectionStep16) {
                            shouldJumpStep83 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep82 = false;
                                if (!skipSectionSecond) {
                                    if ((queryResultSlot36 & 1) == 0) {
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
                            enterBranchStep85 = true;
                            continue;
                        }
                        break;
                    }
                    shouldJumpStep90 = false;
                    if (!skipSectionStep16) {
                        shouldJumpStep89 = false;
                        if (!skipSectionStep9) {
                            shouldJumpStep88 = false;
                            if (!skipSectionSecond) {
                                shouldJumpStep88 = true;
                            }
                            if (shouldJumpStep88) {
                                shouldJumpStep89 = true;
                            }
                        }
                        if (shouldJumpStep89) {
                            shouldJumpStep90 = true;
                        }
                    }
                    if (shouldJumpStep90) {
                        enterBranchStep91 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep16 = false;
                if (!skipSectionStep9) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = 0;
                    }
                }
                skipSectionStep9 = false;
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRef);
                }
                if (!skipSectionSecond) {
                    queryResultSlot37 = SeedBankModule.processDangerRoomLevelIntroStepVariant30(resolvedEntityAux, workItemExtra);
                }
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefNext);
                }
                shouldJumpStep66 = false;
                if (!skipSectionSecond) {
                    shouldJumpStep65 = false;
                    if ((queryResultSlot37 & 1) == 0) {
                        shouldJumpStep65 = true;
                    }
                    if (shouldJumpStep65) {
                        shouldJumpStep66 = true;
                    }
                }
                if (shouldJumpStep66) {
                    enterBranchStep67 = true;
                    continue;
                }
                break;
            }
            shouldJumpStep74 = false;
            if (!skipSectionSecond) {
                shouldJumpStep74 = true;
            }
            if (shouldJumpStep74) {
                enterBranchStep75 = true;
                continue;
            }
            break;
        }
        skipSectionSecond = false;
        RuntimeError.throwLengthError(entityWeakRef);
    }

    processSeedBankModuleStepFifth() {
        let workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        let queryResultNext = queryResult.onWaveStarted();
        workItemExtra = queryResult;
        if (!(queryResultNext == 0) || !((this.selectionMethod | 2) != 2)) {
            return 0;
        }
        if ((Memory.readUint8(workItemExtra, 128)) != 0) {
            return 1;
        }
        workItemNext = this.availableSeeds;
        computedMetric = ((this.cachedHandleSecondary - this.availableSeeds) >> 3) * 12297829382473034411;
        if ((this.cachedHandleSecondary - workItemNext) != 0) {
            workItem = 0;
            workItemNext = workItemNext + 16;
            workItemAlt = StringUtils.packAscii("imitater");
            do {
                workItemFifth = (((Memory.readUint8(workItemNext - 16)) & 1) == 0) ? ((Memory.readUint8(workItemNext - 16)) >> 1) : Memory.readInt64(workItemNext - 8);
                workItemAux = Memory.readUint8(workItemNext - 16);
                if (workItemFifth == 8) {
                    if (Memory.readInt64((((workItemAux) & 1) == 0) ? (workItemNext - 15) : Memory.readInt64(workItemNext)) == workItemAlt) {
                        return 1;
                    }
                }
                workItem = workItem + 1;
                workItemNext = workItemNext + 24;
            } while (computedMetric > workItem);
        }
        if (Memory.readInt64(workItemExtra, 144) != Memory.readInt64(workItemExtra, 136)) {
            return 1;
        }
        let queryResultAlt = this.processDangerRoomLevelIntroStepVariant58();
        return computedMetric > queryResultAlt;
    }

    static processDangerRoomLevelIntroStepVariant58() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant64();
        let queryResultNext = SeedBankModule.processSeedBankModuleStepVariant11(Memory.readInt32(queryResult, 308));
        workItem = queryResultNext;
        if (workItem != 0) {
            result = Memory.readInt64(SeedBankModule.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
                result = Memory.readInt64(workItemNext, 4008);
            }
            result.destroyAndFree();
            queryResultAlt = SeedBankModule.processSeedBankModuleStepVariant9();
            return (queryResultAlt < (workItem)) ? queryResultAlt : (workItem);
        }
        return SeedBankModule.processSeedBankModuleStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2992));
    }

    static processSeedBankModuleStepSixth(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNinth = Memory.readInt64((Memory.readInt64(zombie)) + 136);
        workItemTenth = Memory.readInt64((Memory.readInt64(zombie)) + 144);
        shouldJumpStep25 = false;
        shouldJumpStep35 = false;
        stepGuard: {
            shouldJumpThird = false;
            enterBranchStep13 = false;
            enterBranchStep14 = false;
            shouldJumpStep24 = false;
            shouldJumpStep34 = false;
            while (true) {
                shouldJumpStep23 = false;
                shouldJumpStep33 = false;
                while (enterBranchStep14 || true) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    shouldJumpStep22 = false;
                    shouldJumpStep32 = false;
                    if (enterBranchStep15 || (enterBranchStep13 || (workItemNinth != workItemTenth))) {
                        enterBranchStep16 = Boolean(enterBranchStep15);
                        shouldJumpStep19 = false;
                        if (!enterBranchStep16) {
                            if (enterBranchStep13) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                workItemSlot11 = computedMetric | 1;
                                workItemSlot12 = target + 1;
                                shouldJumpSecond = false;
                            }
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep22 = true;
                        }
                        shouldJumpStep31 = false;
                        if (!shouldJumpStep22) {
                            shouldJumpStep21 = false;
                            shouldJumpStep30 = false;
                            do {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17) {
                                    localDataAlt = 0;
                                }
                                if (!enterBranchStep17) {
                                    localDataNext = 0;
                                }
                                if (!enterBranchStep17) {
                                    localData = 0;
                                }
                                shouldJumpStep29 = false;
                                if (!enterBranchStep17) {
                                    shouldJumpStep28 = false;
                                    if (((Memory.readUint8(workItemNinth)) & 1) == 0) {
                                        localDataNext = Memory.readInt64(workItemNinth, 16);
                                        Memory.writeBlock128(localData, Memory.readBlock128(workItemNinth));
                                    } else {
                                        workItemSixth = Memory.readInt64(workItemNinth, 8);
                                        if (workItemSixth >= -16) break stepGuard;
                                        workItemSeventh = Memory.readInt64(workItemNinth, 16);
                                        shouldJumpStep27 = false;
                                        if (workItemSixth < 23) {
                                            localData = workItemSixth << 1;
                                            workItemEighth = workItemSlot11;
                                            if (workItemSixth != 0) {
                                                shouldJumpStep27 = true;
                                            }
                                        } else {
                                            allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                            localData = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                            workItemEighth = allocatedBuffer;
                                            Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (!shouldJumpStep28) {
                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                        }
                                    }
                                    if (shouldJumpStep28) {
                                        shouldJumpStep29 = true;
                                    }
                                }
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                    break;
                                }
                                if (!enterBranchStep17) {
                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                }
                                if (!enterBranchStep17) {
                                    workItemAlt = ((localData & 1) == 0) ? (localData >> 1) : localDataAlt;
                                }
                                if (!enterBranchStep17) {
                                    workItemAux = localData;
                                }
                                if (!enterBranchStep17) {
                                    workItemExtra = localData >> 1;
                                }
                                if (!enterBranchStep17) {
                                    workItemFifth = Memory.readUint8(target);
                                }
                                if (!enterBranchStep17) {
                                    shouldJumpFirst = false;
                                }
                                if (!enterBranchStep17) {
                                    shouldJumpSixth = false;
                                }
                                if (!enterBranchStep17) {
                                    shouldJumpStep10 = false;
                                }
                                if (!enterBranchStep17) {
                                    if (workItemAlt == workItem) {
                                        workItemNext = (((workItemFifth) & 1) == 0) ? workItemSlot12 : Memory.readInt64(target, 16);
                                        if (((workItemAux) & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpFifth = false;
                                        shouldJumpStep9 = false;
                                        if (!shouldJumpFirst) {
                                            if (workItemAlt == 0) {
                                                return 1;
                                            }
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSlot11;
                                            do {
                                                shouldJumpFourth = false;
                                                shouldJumpEighth = false;
                                                shouldJumpStep26 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                    if (!shouldJumpStep26) {
                                                        workItemSixth = 1;
                                                        if (((workItemAux) & 1) != 0) {
                                                            shouldJumpEighth = true;
                                                        }
                                                        if (!shouldJumpEighth) {
                                                            shouldJumpFourth = true;
                                                        }
                                                    }
                                                }
                                            } while (shouldJumpStep26);
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                        if (!shouldJumpStep10) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep20 = false;
                                if (!enterBranchStep17) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep20 = true;
                                    }
                                }
                                if (shouldJumpStep20) {
                                    shouldJumpStep21 = true;
                                    break;
                                }
                                if (!enterBranchStep17) {
                                    skipSectionSeventh = Boolean(shouldJumpSixth);
                                }
                                if (!enterBranchStep17) {
                                    if (!skipSectionSeventh) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                            break;
                                        }
                                    }
                                }
                                if (!enterBranchStep17) {
                                    if (!skipSectionSeventh) {
                                        workItemSixth = 0;
                                    }
                                }
                                if (enterBranchStep17 || (!skipSectionSeventh)) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                        enterBranchStep14 = false;
                                        enterBranchStep13 = false;
                                        Memory.release(localDataNext);
                                    }
                                }
                                skipSectionSeventh = false;
                                if ((workItemSixth) != 0) {
                                    return 1;
                                }
                                workItemNinth = workItemNinth + 32;
                            } while (workItemNinth != workItemTenth);
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                    }
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                        break;
                    }
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                        break;
                    }
                    if (!shouldJumpThird) {
                        return 0;
                    }
                    shouldJumpStep12 = false;
                    if (workItemAlt != 0) {
                        queryResult = Memory.compare();
                        shouldJumpStep11 = false;
                        if (queryResult != 0) {
                            workItemSixth = 0;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        enterBranchStep13 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                    break;
                }
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                    break;
                }
                workItemSixth = 1;
                enterBranchStep14 = true; continue;
                break;
            }
            if (shouldJumpStep34) {
                shouldJumpStep35 = true;
            }
            if (!shouldJumpStep35) {
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processSeedBankModuleStepSeventh(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemNinth = Memory.readInt64((Memory.readInt64(zombie)) + 136);
        workItemTenth = Memory.readInt64((Memory.readInt64(zombie)) + 144);
        shouldJumpStep25 = false;
        shouldJumpStep35 = false;
        stepGuard: {
            shouldJumpThird = false;
            enterBranchStep13 = false;
            enterBranchStep14 = false;
            shouldJumpStep24 = false;
            shouldJumpStep34 = false;
            while (true) {
                shouldJumpStep23 = false;
                shouldJumpStep33 = false;
                while (enterBranchStep14 || true) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    shouldJumpStep22 = false;
                    shouldJumpStep32 = false;
                    if (enterBranchStep15 || (enterBranchStep13 || (workItemNinth != workItemTenth))) {
                        enterBranchStep16 = Boolean(enterBranchStep15);
                        shouldJumpStep19 = false;
                        if (!enterBranchStep16) {
                            if (enterBranchStep13) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                workItemSlot11 = computedMetric | 1;
                                workItemSlot12 = target + 1;
                                shouldJumpSecond = false;
                            }
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep22 = true;
                        }
                        shouldJumpStep31 = false;
                        if (!shouldJumpStep22) {
                            shouldJumpStep21 = false;
                            shouldJumpStep30 = false;
                            do {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17) {
                                    localDataAlt = 0;
                                }
                                if (!enterBranchStep17) {
                                    localDataNext = 0;
                                }
                                if (!enterBranchStep17) {
                                    localData = 0;
                                }
                                shouldJumpStep29 = false;
                                if (!enterBranchStep17) {
                                    shouldJumpStep28 = false;
                                    if (((Memory.readUint8(workItemNinth)) & 1) == 0) {
                                        localDataNext = Memory.readInt64(workItemNinth, 16);
                                        Memory.writeBlock128(localData, Memory.readBlock128(workItemNinth));
                                    } else {
                                        workItemSixth = Memory.readInt64(workItemNinth, 8);
                                        if (workItemSixth >= -16) break stepGuard;
                                        workItemSeventh = Memory.readInt64(workItemNinth, 16);
                                        shouldJumpStep27 = false;
                                        if (workItemSixth < 23) {
                                            localData = workItemSixth << 1;
                                            workItemEighth = workItemSlot11;
                                            if (workItemSixth != 0) {
                                                shouldJumpStep27 = true;
                                            }
                                        } else {
                                            allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                            localData = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                            workItemEighth = allocatedBuffer;
                                            Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (!shouldJumpStep28) {
                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                        }
                                    }
                                    if (shouldJumpStep28) {
                                        shouldJumpStep29 = true;
                                    }
                                }
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                    break;
                                }
                                if (!enterBranchStep17) {
                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                }
                                if (!enterBranchStep17) {
                                    workItemAlt = ((localData & 1) == 0) ? (localData >> 1) : localDataAlt;
                                }
                                if (!enterBranchStep17) {
                                    workItemAux = localData;
                                }
                                if (!enterBranchStep17) {
                                    workItemExtra = localData >> 1;
                                }
                                if (!enterBranchStep17) {
                                    workItemFifth = Memory.readUint8(target);
                                }
                                if (!enterBranchStep17) {
                                    shouldJumpFirst = false;
                                }
                                if (!enterBranchStep17) {
                                    shouldJumpSixth = false;
                                }
                                if (!enterBranchStep17) {
                                    shouldJumpStep10 = false;
                                }
                                if (!enterBranchStep17) {
                                    if (workItemAlt == workItem) {
                                        workItemNext = (((workItemFifth) & 1) == 0) ? workItemSlot12 : Memory.readInt64(target, 16);
                                        if (((workItemAux) & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpFifth = false;
                                        shouldJumpStep9 = false;
                                        if (!shouldJumpFirst) {
                                            if (workItemAlt == 0) {
                                                return 1;
                                            }
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSlot11;
                                            do {
                                                shouldJumpFourth = false;
                                                shouldJumpEighth = false;
                                                shouldJumpStep26 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                    if (!shouldJumpStep26) {
                                                        workItemSixth = 1;
                                                        if (((workItemAux) & 1) != 0) {
                                                            shouldJumpEighth = true;
                                                        }
                                                        if (!shouldJumpEighth) {
                                                            shouldJumpFourth = true;
                                                        }
                                                    }
                                                }
                                            } while (shouldJumpStep26);
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                        if (!shouldJumpStep10) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep20 = false;
                                if (!enterBranchStep17) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep20 = true;
                                    }
                                }
                                if (shouldJumpStep20) {
                                    shouldJumpStep21 = true;
                                    break;
                                }
                                if (!enterBranchStep17) {
                                    skipSectionSeventh = Boolean(shouldJumpSixth);
                                }
                                if (!enterBranchStep17) {
                                    if (!skipSectionSeventh) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                            break;
                                        }
                                    }
                                }
                                if (!enterBranchStep17) {
                                    if (!skipSectionSeventh) {
                                        workItemSixth = 0;
                                    }
                                }
                                if (enterBranchStep17 || (!skipSectionSeventh)) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                        enterBranchStep14 = false;
                                        enterBranchStep13 = false;
                                        Memory.release(localDataNext);
                                    }
                                }
                                skipSectionSeventh = false;
                                if ((workItemSixth) != 0) {
                                    return 1;
                                }
                                workItemNinth = workItemNinth + 32;
                            } while (workItemNinth != workItemTenth);
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                    }
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                        break;
                    }
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                        break;
                    }
                    if (!shouldJumpThird) {
                        return 0;
                    }
                    shouldJumpStep12 = false;
                    if (workItemAlt != 0) {
                        queryResult = Memory.compare();
                        shouldJumpStep11 = false;
                        if (queryResult != 0) {
                            workItemSixth = 0;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        enterBranchStep13 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                    break;
                }
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                    break;
                }
                workItemSixth = 1;
                enterBranchStep14 = true; continue;
                break;
            }
            if (shouldJumpStep34) {
                shouldJumpStep35 = true;
            }
            if (!shouldJumpStep35) {
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processConveyorSeedBankPropertiesStep(zombie, target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, computedMetricNext = 0;
        result = zombie;
        workItemAux = target;
        workItemFifth = zombie + 16;
        workItemSixth = Memory.readInt64(zombie, 8);
        workItemEighth = outResult;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (Memory.readInt64(result, 8) != (result + 16)) {
                        repeatStep4: while (true) {
                            if ((workItemSixth.velocityX) == (workItemAux)) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemSixth, 8);
                            shouldJumpFirst = false;
                            if (workItemExtra != 0) {
                                do {
                                    workItem = workItemExtra;
                                    workItemExtra = Memory.readInt64(workItemExtra);
                                    workItemSixth = workItem;
                                } while (workItemSixth != 0);
                                shouldJumpFirst = true;
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (!enterBranchSecond) {
                                workItemExtra = workItemSixth + 16;
                                workItemSeventh = Memory.readInt64(workItemSixth, 16);
                            }
                            shouldJumpThird = false;
                            if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemExtra)) != workItemSixth)) {
                                if (!enterBranchSecond) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemExtra) + 16)) != Memory.readInt64(workItemExtra);
                                        workItemAlt = workItemExtra;
                                        workItemExtra = Memory.readInt64(workItemExtra) + 16;
                                        workItemSixth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                }
                                if (workItemSixth != workItemFifth) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpThird) {
                                continue repeatStep4;
                            }
                            workItemSixth = workItemSeventh;
                            if (workItemSixth != workItemFifth) {
                                continue repeatStep4;
                            }
                            break;
                        }
                    }
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(SeedBankModule.staticDescriptorPrimary)) & 1) == 0) {
                    Memory.writeInt64(outResult, 16, Memory.readInt64(SeedBankModule.staticDescriptorPrimary + 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(SeedBankModule.staticDescriptorPrimary));
                } else {
                    workItemExtra = SeedBankModule.staticDescriptorPrimary;
                    computedMetric = Memory.readInt64(SeedBankModule.staticDescriptorPrimary + 8);
                    if ((Memory.readInt64(workItemExtra, 8)) >= -16) break stepGuardThird;
                    computedMetricNext = Memory.readInt64(workItemExtra, 16);
                    if (computedMetric < 23) {
                        Memory.writeUint8(outResult, (computedMetric << 1));
                        workItemEighth = outResult + 1;
                        if (computedMetric != 0) {
                            queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                            result = queryResult;
                            Memory.writeUint8(workItemEighth + computedMetric, 0);
                            return result;
                        }
                        Memory.writeUint8(workItemEighth + computedMetric, 0);
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                    Memory.writeInt64(outResult, 8, computedMetric);
                    Memory.writeInt64(outResult, 16, allocatedBuffer);
                    Memory.writeInt64(outResult, (((computedMetric + 16) & 18446744073709551600) | 1));
                    workItemEighth = allocatedBuffer;
                    queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                    result = queryResult;
                    Memory.writeUint8(workItemEighth + computedMetric, 0);
                }
                return result;
            }
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            workItemExtra = workItemSixth + 32;
            if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItemExtra, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItemExtra));
            } else {
                computedMetric = workItemSixth.gridCol;
                if (computedMetric >= -16) break stepGuardThird;
                computedMetricNext = workItemSixth.prevPositionX;
                if (computedMetric < 23) {
                    Memory.writeUint8(outResult, (computedMetric << 1));
                    workItemEighth = outResult + 1;
                    if (computedMetric != 0) {
                        queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                        result = queryResult;
                        Memory.writeUint8(workItemEighth + computedMetric, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemEighth + computedMetric, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, computedMetric);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((computedMetric + 16) & 18446744073709551600) | 1));
                workItemEighth = allocatedBuffer;
                queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                result = queryResult;
                Memory.writeUint8(workItemEighth + computedMetric, 0);
                return result;
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processSeedBankModuleStepEighth(zombie, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        computedMetric = zombie.chillTimer;
        shouldJumpSecond = false;
        enterBranchFourth = false;
        while (true) {
            if (!enterBranchFourth && ((result.chillTimer) >= (result.freezeTimer))) {
            } else {
                enterBranchFourth = false;
                queryResult = Engine.executeHelperVariant513();
                queryResultAlt = SeedBankModule.processConveyorSeedBankPropertiesStep(queryResult, Memory.readInt32(computedMetric), computedMetricNext);
                result = queryResultAlt;
                workItem = Memory.readInt64(outResult, 8);
                shouldJumpFirst = false;
                if (workItem < (Memory.readInt64(outResult, 16))) {
                    Memory.writeInt64(workItem, 16, localDataNext);
                    Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                    localDataNext = 0;
                    localData = 0;
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    queryResultAux = ReflectionBuilder.registerField(outResult, computedMetricNext);
                    result = queryResultAux;
                    if ((localData & 1) == 0) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        shouldJumpSecond = true;
                    }
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    return result;
                }
                computedMetric = computedMetric + 4;
            } while (computedMetric >= (zombie.freezeTimer));
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processSeedBankModuleStepVariant9(zombie) {
        return (zombie.freezeTimer - zombie.chillTimer) >> 2;
    }

    static processSeedBankModuleStepVariant10(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        localData = target;
        result = zombie;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 632);
        workItemAlt = Memory.readInt64(zombie, 632);
        workItemAux = Memory.readInt64(zombie, 624);
        if (Memory.readInt64(result, 632) != Memory.readInt64(result, 624)) {
            workItemAlt = workItemAux;
            do {
                shouldJumpFirst = false;
                if ((Memory.readInt32(workItemAlt)) != (workItem)) {
                    workItemAlt = workItemAlt + 4;
                    if (workItemNext != workItemAlt) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        if (workItemNext == workItemAlt) {
            if (workItemNext != Memory.readInt64(result, 640)) {
                Memory.writeInt32(workItemNext, (workItem));
                Memory.writeInt64(result, 632, (workItemNext + 4));
            } else {
                IntVector.pushBackSlowPath((result + 624), localData);
            }
            if (Memory.readInt64(SeedBankModule.staticDescriptorPrimary) == 0) {
                Memory.allocate(232);
                Engine.executeHelperVariant309();
            }
            queryResult = Engine.executeHelperVariant310();
            result = queryResult;
        }
        return result;
    }

    static processSeedBankModuleStepVariant11(zombie) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = LevelMutatorSeedSlotCountModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        workItem = zombie;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            queryResultNext = Engine.executeHelperVariant131(workItemNext);
            if (queryResultNext >= 1) {
                return Engine.executeHelperVariant131(workItemNext);
            }
        }
        return workItem;
    }

    static processSeedBankModuleStepVariant12(zombie, target, context) {
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant513(zombie);
        let queryResultNext = Engine.executeHelperVariant512(queryResult, target);
        let queryResultAlt = Engine.executeHelperVariant666(zombie);
        result = queryResultAlt;
        computedMetric = Memory.readInt64(queryResultAlt, 272);
        workItem = (Memory.readInt64(queryResultAlt, 280) - Memory.readInt64(queryResultAlt, 272)) >> 2;
        workItemNext = queryResultNext + 1;
        workItemAlt = context;
        workItemAux = queryResultNext;
        if (((result.currentHealth - result.gridItemTypeRef) >> 2) < workItemNext) {
            localData = -100;
            SeedBankModule.processSeedBankModuleStepSecondary((result + 272), (workItemNext - workItem), localData);
            computedMetric = result.gridItemTypeRef;
        }
        Memory.writeInt32(computedMetric + (workItemAux << 2), (workItemAlt));
        let queryResultAux = Engine.executeHelperVariant665();
        return queryResultAux;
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
        localDataNext = SeedBankModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processSeedBankModuleStepVariant13(zombie) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = Engine.executeHelperVariant212(zombie);
        SeedBankModule.processSeedBankModuleStepVariant10(queryResult, zombie);
        let queryResultNext = Engine.executeHelperVariant697();
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 40);
        workItemNext = Memory.readInt64(queryResultNext, 48);
        workItemAlt = zombie;
        workItemAux = queryResult;
        if (result.gridCol != result.prevPositionX) {
            do {
                shouldJumpFirst = false;
                if ((workItem.positionZ) != (workItemAlt)) {
                    workItem = workItem + 144;
                    if (workItemNext != workItem) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem != 0) {
                return SeedBankModule.processSeedBankModuleStepVariant12(workItemAux, (workItem + 40), (workItemAlt));
            }
        }
        return result;
    }

}
