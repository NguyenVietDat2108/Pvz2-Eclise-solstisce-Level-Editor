/**
 * ZombieInstantTargetAttackActionHandler extends ZombieProjectileLaunchActionHandler
 * Hierarchy: ZombieInstantTargetAttackActionHandler -> ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieInstantTargetAttackActionHandler extends ZombieProjectileLaunchActionHandler {
    constructor() {
        super();
        this.trackedEntityRef = null;
        this.trackedEntityRefSecondary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieInstantTargetAttackActionHandler.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRefSecondary);
        this.classDescriptor = ZombieProjectileLaunchActionHandler.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieInstantTargetAttackActionHandler.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRefSecondary);
        this.classDescriptor = ZombieProjectileLaunchActionHandler.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    applyActionTargetEffect() {
        let ownerZombie = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = this.processInstantTargetAttackLogicFifth();
        result = queryResult;
        workItem = this;
        workItemNext = queryResult;
        if (result != 0) {
            if ((Memory.readInt32(workItemNext, 200)) == 1) {
                ownerZombie = ZombieActionHandler.getOwnerZombie(this);
                queryResultNext = ZombieInstantTargetAttackActionHandler.processInstantTargetAttackLogicFourth(workItemNext, ownerZombie);
                result = queryResultNext;
                workItem = queryResultNext;
                if (result != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItem.isInstanceOf(rtClass);
                    result = isMatch;
                    if ((result & 1) != 0) {
                        ZombieInstantTargetAttackActionHandler.attachArmorByName(workItem, "HelmetDefault");
                        computedMetric = Zombie.applyCondition(workItem, "knighted", 0, 5.0, 0.0);
                        result = computedMetric;
                    }
                }
            }
        }
        return result;
    }

    static processDarkWizardZapDefLogic(actionHandler, target, context) {
        Memory.writeInt64(actionHandler, EntityFinder_BoardEntitySorter_Closest_WeightNewRows.ClassDescriptor);
        Memory.writeInt64(actionHandler, 8, Memory.readInt64(target));
        return ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicSecondary((actionHandler + 16), context);
    }

    static processDarkWizardZapDefLogicSecondary(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(actionHandler, allocatedBuffer);
                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(actionHandler, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processInstantTargetAttackLogic(actionHandler, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(actionHandler);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(actionHandler, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static attachArmorByName(actionHandler, target) {
        let allocatedBuffer = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        entityWeakRef = actionHandler;
        workItem = Memory.readInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary);
        workItemNext = target;
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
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
        Engine.executeHelperVariant153(target, entityWeakRefAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 4) : workItemAux));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localData);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localData);
        localDataNext = queryResultExtra;
        ZombieInstantTargetAttackActionHandler.processInstantTargetAttackLogic(workItem, 56, localData, localDataAlt);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombieInstantTargetAttackActionHandler.staticDescriptorSecondary;
        let isMatch = WeakRef.isValid(localDataAlt);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localDataAlt);
            queryResultSixth = Engine.invokeGetInstanceHelperVariant14(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, actionHandler);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (queryResultSixth + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            result = Memory.readInt64(actionHandler, 544);
            workItem = queryResultSixth;
            if (result >= (Memory.readInt64(actionHandler, 552))) {
                Engine.invokeCopyHandleHelperVariant6((actionHandler + 536), entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                entityWeakRef = localDataAlt;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 544, (Memory.readInt64(actionHandler, 544) + 8));
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRef = localDataAlt;
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        entityWeakRef = localDataAlt;
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processGridAreaScan(actionHandler, target) {
        let gridCoords = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, gridCoordsNext = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        let eatTarget = actionHandler.findTargetInAttackRect();
        entityWeakRef = target;
        workItemSixth = eatTarget;
        if (workItemSixth != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItemSixth.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) return workItemSixth;
        }
        let queryResultNext = ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicTertiary(actionHandler);
        localDataTenth = 0;
        localDataSlot11 = 0;
        actionHandler.getAttackOriginOffset(localDataEighth);
        workItemSixth = queryResultNext;
        if (localDataNinth != 0) {
            BoardEntity.getGridCoords(actionHandler, gridCoordsNext);
            computedMetric = simd_add_2s(Memory.readFloat64(localDataEighth), Memory.readFloat64(gridCoordsNext));
            Memory.writeFloat64(localDataEighth, computedMetric);
            Board.queryEntitiesInGridRect(localDataTenth, 32, localDataEighth, computedMetric, Memory.readFloat64(localDataEighth));
        } else {
            Engine.invokeInvokeGetCurrentHelperHelper(localDataTenth, 32);
        }
        gridCoordsNext = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        shouldJumpStep17 = false;
        shouldJumpStep19 = false;
        if (workItemEighth != workItemNinth) {
            shouldJumpFourth = false;
            shouldJumpStep10 = false;
            shouldJumpStep16 = false;
            do {
                workItemSeventh = Memory.readInt64(workItemEighth);
                shouldJumpThird = false;
                shouldJumpStep9 = false;
                shouldJumpStep15 = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    shouldJumpEighth = false;
                    shouldJumpStep14 = false;
                    if (workItemSeventh != 0) {
                        rtClassNext = PlantGroup.getStaticClass();
                        isMatchNext = workItemSeventh.isInstanceOf(rtClassNext);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep13 = false;
                        if ((isMatchNext & 1) != 0) {
                            queryResult = ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicTenth(workItemSeventh);
                            if ((queryResult & 1) == 0) break stepGuard;
                            if (workItemSixth != 0) {
                                if (workItemSixth != localDataFifth) break stepGuard;
                            }
                            actionHandler.getAttackRect(localDataNext);
                            if (workItemSeventh.positionX <= actionHandler.positionX) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep12 = false;
                            if (!shouldJumpFirst) {
                                if (((Memory.readUint8(workItemSeventh, 104)) & BitUtils.bitMask(2)) != 0) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    workItemSeventh.applyActionTargetEffect(localDataSlot13);
                                    Memory.writeInt32(workItemSeventh, 88, localDataSlot13);
                                    Memory.writeInt32(workItemSeventh, 92, localDataSlot14);
                                    Memory.writeInt32(workItemSeventh, 104, ((Memory.readInt32(workItemSeventh, 104)) | 4));
                                    Memory.writeInt32(workItemSeventh, 96, localDataSlot15);
                                    Memory.writeInt32(workItemSeventh, 100, localDataSlot16);
                                    workItem = localDataSlot14;
                                    workItemNext = localDataSlot13;
                                    workItemAlt = localDataSlot15;
                                    workItemAux = localDataSlot16;
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                localDataFifth = 0;
                            }
                        }
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                    break;
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                workItemEighth = workItemEighth + 8;
            } while (workItemNinth != workItemEighth);
            if (shouldJumpStep16) {
                shouldJumpStep17 = true;
            }
            if (!shouldJumpStep17) {
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
            }
        } else {
            result = localDataTenth;
            workItemSixth = 0;
            if (result == 0) {
            } else {
                localDataSlot11 = result;
                Memory.release(result);
            }
            return workItemSixth;
            workItem = Memory.readInt32(workItemSeventh, 92);
            workItemNext = workItemSeventh.renderScale;
            workItemAlt = workItemSeventh.facingDirection;
            workItemAux = workItemSeventh.teamFlags;
            workItemExtra = localDataNext;
            if ((localDataAux + workItemExtra) <= (workItemNext)) {
                shouldJumpStep19 = true;
            }
            if (!shouldJumpStep19) {
                workItemFifth = localDataAlt;
                if (workItemFifth >= ((workItem) + (workItemAux))) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    if ((workItemExtra) >= ((workItemNext) + (workItemAlt))) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        if ((localDataExtra + (workItemFifth)) <= (workItem)) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            workItem = localDataSixth;
                            shouldJumpStep18 = false;
                            if (workItem != localDataSeventh) {
                                Memory.writeInt64(workItem, localDataFifth);
                                localDataSixth = localDataSixth + 8;
                                shouldJumpStep18 = true;
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicFourth(gridCoordsNext, localDataFifth);
                                shouldJumpStep19 = true;
                            }
                        }
                    }
                }
            }
        }
        if (workItemSixth == workItemSeventh) {
            workItemSixth = 0;
            if (workItemSeventh != 0) {
                Memory.release(workItemSeventh);
            }
            result = localDataTenth;
            if (result == 0) return workItemSixth;
            localDataSlot11 = result;
            Memory.release(result);
            return workItemSixth;
        }
        BoardEntity.getGridCoords(actionHandler, gridCoords);
        ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogic(localDataSlot12, gridCoords, target);
        ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicFifth(workItemSeventh, workItemSixth, localDataSlot12);
        localDataSlot12 = EntityFinder_BoardEntitySorter_Closest_WeightNewRows.ClassDescriptor;
        if (actionHandler != 0) {
            if (target != actionHandler) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (actionHandler != entityWeakRef);
                result = localData;
            } else {
                result = actionHandler;
            }
            Memory.release(result);
        }
        workItemSixth = Memory.readInt64(workItemSeventh);
        if (workItemSeventh != 0) {
            Memory.release(workItemSeventh);
            result = localDataTenth;
            if (result == 0) return workItemSixth;
            localDataSlot11 = result;
            Memory.release(result);
            return workItemSixth;
        }
        result = localDataTenth;
        if (result == 0) return workItemSixth;
        localDataSlot11 = result;
        Memory.release(result);
        return workItemSixth;
    }

    static processDarkWizardZapDefLogicTertiary(actionHandler) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, (actionHandler + 488), entityWeakRef);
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
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processDarkWizardZapDefLogicFourth(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processDarkWizardZapDefLogicFifth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        result = actionHandler;
        workItemExtra = target;
        workItemSeventh = actionHandler;
        workItemNinth = 7993;
        do {
            workItemFifth = workItemSeventh;
            workItemSixth = workItemExtra - 8;
            workItemSlot11 = workItemExtra - 16;
            shouldJumpStep40 = false;
            do {
                workItemAlt = (workItemExtra - workItemFifth) >> 3;
                workItemAux = workItemExtra - workItemFifth;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemAlt > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAux <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItemFifth + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAux >= workItemNinth) {
                                        queryResult = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSeventh(workItemFifth, (workItemFifth + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSeventh, (workItemSeventh + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSixth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSixth(workItemFifth, workItemSeventh, workItemSixth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh));
                                }
                                if (!skipSectionStep23) {
                                    workItemEighth = result;
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemSlot12 = workItemSixth;
                                    } else {
                                        workItemSlot12 = workItemSlot11;
                                        if (workItemFifth == workItemSlot12) break stepGuardSecond;
                                        do {
                                            queryResultAux = context.destroy(Memory.readInt64(workItemSlot12), Memory.readInt64(workItemSeventh));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemSlot12 = workItemSlot12 - 8;
                                                if (workItemFifth != workItemSlot12) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                                        Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemFifth));
                                        workItemEighth = (workItemEighth) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemTenth = workItemFifth + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemTenth >= workItemSlot12) {
                                        if (workItemTenth != workItemSeventh) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemTenth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultExtra = context.destroy(Memory.readInt64(workItemNinth, 8), Memory.readInt64(workItemSeventh));
                                            workItemNinth = workItemNinth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = workItemNinth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultFifth = context.destroy(Memory.readInt64(workItemSlot12 - 8), Memory.readInt64(workItemSeventh));
                                            workItemSlot12 = workItemSlot12 - 8;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemNinth <= workItemSlot12) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItem = workItemNinth == workItemSeventh;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNext = workItemNinth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNinth = 7993;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemTenth = workItemNext;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (!workItem)) {
                                            queryResultSixth = context.destroy(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemTenth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemTenth));
                                                workItemEighth = (workItemEighth) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemEighth) == 0) {
                                        queryResultSeventh = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicEighth(workItemFifth, workItemTenth, context);
                                        queryResultEighth = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicEighth((workItemTenth + 8), workItemExtra, context);
                                        result = queryResultEighth;
                                        workItemSeventh = workItemTenth + 8;
                                        workItemEighth = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemAlt = (((workItemEighth) & 1) != 0) ? 1 : (1 + 1);
                                            workItemExtra = (((workItemEighth) & 1) != 0) ? workItemExtra : workItemTenth;
                                            workItemSeventh = workItemFifth;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemEighth) & 1) != 0) {
                                                workItemAlt = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemTenth - workItemFifth) < (workItemExtra - workItemTenth)) {
                                            queryResultNinth = ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicFifth(workItemFifth, workItemTenth, context);
                                            result = queryResultNinth;
                                            workItemFifth = workItemTenth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary + (workItemAlt << 2)) + ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicFifth((workItemTenth + 8), workItemExtra, context);
                                    result = queryResultTenth;
                                    workItemExtra = workItemTenth;
                                    workItemSeventh = workItemFifth;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSlot12));
                                    Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemNinth));
                                    workItemSeventh = (workItemSeventh == workItemNinth) ? workItemSlot12 : workItemSeventh;
                                    workItemEighth = (workItemEighth) + 1;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                workItemEighth = workItemFifth + 8;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemEighth == workItemSixth) {
                                        return result;
                                    }
                                    workItemEighth = workItemFifth + 16;
                                    do {
                                        queryResultSlot12 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemEighth - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemEighth = workItemEighth + 8;
                                            if (workItemExtra != workItemEighth) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemEighth - 8, Memory.readInt64(workItemSixth));
                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemEighth == workItemSixth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemEighth - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot13 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh, 8));
                                            workItemSeventh = workItemSeventh + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemEighth = workItemSeventh + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot14 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth - 8));
                                            result = queryResultSlot14;
                                            workItemSixth = workItemSixth - 8;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSeventh < workItemSixth) {
                                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemSixth));
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemAlt = 4;
                                }
                                skipSectionEighth = false;
                                workItemAlt = (workItemAlt) & 7;
                                shouldJumpStep36 = false;
                                if (workItemAlt <= 4) {
                                    if (((1 << ((workItemAlt) & 31)) & 21) != 0) {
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
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSixth(workItemFifth, (workItemFifth + 8), (workItemFifth + 16), context);
        result = queryResultSlot15;
        workItemAlt = workItemFifth + 24;
        workItemSixth = workItemFifth + 16;
        if (workItemAlt != workItemExtra) {
            workItemEighth = 0;
            do {
                queryResultSlot16 = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemSixth));
                result = queryResultSlot16;
                workItemSixth = workItemAlt;
                if ((result & 1) != 0) {
                    workItemSeventh = Memory.readInt64(workItemSixth);
                    workItemNinth = workItemEighth;
                    do {
                        Memory.writeInt64((workItemFifth + workItemNinth) + 24, Memory.readInt64((workItemFifth + workItemNinth) + 16));
                        workItemTenth = workItemFifth + workItemNinth;
                        shouldJumpFirst = false;
                        if (workItemNinth != -16) {
                            queryResultSlot17 = context.destroy(workItemSeventh, Memory.readInt64(workItemTenth, 8));
                            result = queryResultSlot17;
                            workItemNinth = workItemNinth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemTenth, 16, workItemSeventh);
                }
                workItemAlt = workItemSixth + 8;
                workItemEighth = workItemEighth + 8;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processInstantTargetAttackLogicSecondary(actionHandler, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = actionHandler;
        workItemNext = Memory.readInt64(actionHandler, 16);
        entityWeakRef = context;
        entityWeakRefNext = target;
        entityWeakRefAlt = Memory.readInt64(actionHandler);
        workItemAlt = (context - target) >> 3;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((entityWeakRef - entityWeakRefNext) >> 3) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
                if (entityWeakRefAlt == 0) break stepGuard;
                entityWeakRefAux = Memory.readInt64(actionHandler, 8);
                if (entityWeakRefAux == entityWeakRefAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRefAux - 8);
                        entityWeakRefAux = entityWeakRefAux - 8;
                    } while (entityWeakRefAlt != entityWeakRefAux);
                    result = Memory.readInt64(actionHandler);
                }
            } else {
                workItem = (workItemAlt > ((Memory.readInt64(actionHandler, 8) - entityWeakRefAlt) >> 3)) ? (target + (Memory.readInt64(actionHandler, 8) - entityWeakRefAlt)) : context;
                entityWeakRefAux = target + (Memory.readInt64(actionHandler, 8) - entityWeakRefAlt);
                workItemAux = workItem;
                workItemExtra = (Memory.readInt64(actionHandler, 8) - entityWeakRefAlt) >> 3;
                if (workItemAux != target) {
                    do {
                        queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                        result = queryResultNext;
                        entityWeakRefNext = entityWeakRefNext + 8;
                        entityWeakRefAlt = entityWeakRefAlt + 8;
                    } while (workItemAux != entityWeakRefNext);
                }
                if (workItemAlt > workItemExtra) {
                    if (workItemAux == context) {
                        return result;
                    }
                    entityWeakRefNext = Memory.readInt64(actionHandler, 8);
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        queryResultAlt = WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 8));
                        result = queryResultAlt;
                        entityWeakRefNext = Memory.readInt64(actionHandler, 8) + 8;
                        entityWeakRefAux = entityWeakRefAux + 8;
                    } while (context != entityWeakRefAux);
                    return result;
                }
                entityWeakRef = Memory.readInt64(actionHandler, 8);
                if (entityWeakRef != entityWeakRefAlt) {
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 8);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 8;
                    } while (entityWeakRefAlt != entityWeakRef);
                }
                Memory.writeInt64(actionHandler, 8, entityWeakRefAlt);
                return result;
                result = entityWeakRefAlt;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(actionHandler, 8, entityWeakRefAlt);
                Memory.release(result);
                Memory.writeInt64(actionHandler, 0);
                Memory.writeInt64(actionHandler, 8, 0);
                Memory.writeInt64(actionHandler, 16, 0);
                workItemNext = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemAlt >> 61) == 0) {
                    if ((workItemNext >> 3) > (1152921504606846974)) break stepGuardSecond;
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemAlt) break stepGuardThird;
                    workItemAlt = workItemNext;
                    if ((workItemAlt >> 61) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(actionHandler);
            }
            workItemAlt = 2305843009213693951;
        }
        let allocatedBuffer = Memory.allocate(workItemAlt << 3);
        Memory.writeInt64(actionHandler, allocatedBuffer);
        Memory.writeInt64(actionHandler, 8, allocatedBuffer);
        Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemAlt << 3)));
        result = allocatedBuffer;
        entityWeakRefAlt = allocatedBuffer;
        if (target != context) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultAux = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 8));
                result = queryResultAux;
                entityWeakRefNext = entityWeakRefNext + 8;
                entityWeakRefAlt = Memory.readInt64(actionHandler, 8) + 8;
            } while (context != entityWeakRefNext);
        }
        return result;
    }

    static processInstantTargetAttackLogicTertiary(actionHandler, target, context) {
        let entityWeakRef = {};
        WeakRef.copyAssign((actionHandler + 32), context);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeCopyAssignHelperVariant2(actionHandler, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let computedMetric = actionHandler.createActionHandler();
        return computedMetric;
    }

    static processDarkWizardZapDefLogicTenth(actionHandler) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(actionHandler, 136);
        workItemNext = Memory.readInt64(actionHandler, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicNinth(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    return 0;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieProjectileActionHandler", workItem, ZombieProjectileActionHandler.createInstance);
            ZombieInstantTargetAttackActionHandler.registerReflection();
            result = Memory.readInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieProjectileActionHandler", 40);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 56);
        }
    }

    static processInstantTargetAttackLogicFourth(actionHandler, target) {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        if ((Memory.readUint8(actionHandler, 194)) != 0) {
            if ((target + 1040) != ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary) {
                ZombieInstantTargetAttackActionHandler.processInstantTargetAttackLogicSecondary(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary, Memory.readInt64(target, 1040), Memory.readInt64(target, 1048));
            }
        }
        if ((Memory.readInt32(actionHandler, 196)) != 0) {
            ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicSecondary(localDataNext, ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary);
            queryResult = target.onBoardWaveConfigured(localDataNext);
            workItem = queryResult;
            entityWeakRef = Memory.readInt64((Memory.readInt64(target)) + 408);
            if (workItemNext == 0) {
                computedMetric = actionHandler.startAction(workItem);
                return ((computedMetric & 1) != 0) ? workItem : 0;
            }
            if (entityWeakRef == workItemNext) {
                result = workItemNext;
                Memory.release(result);
                computedMetric = actionHandler.startAction(workItem);
                return ((computedMetric & 1) != 0) ? workItem : 0;
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItemNext != entityWeakRef);
            result = localDataNext;
            Memory.release(result);
            computedMetric = actionHandler.startAction(workItem);
            return ((computedMetric & 1) != 0) ? workItem : 0;
        }
        ZombieInstantTargetAttackActionHandler.processDarkWizardZapDefLogicSecondary(localData, ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary);
        let queryResultNext = ZombieInstantTargetAttackActionHandler.processGridAreaScan(target, localData);
        workItem = queryResultNext;
        if (workItemNext != 0) {
            if (entityWeakRef == workItemNext) {
                result = workItemNext;
                Memory.release(result);
                computedMetric = actionHandler.startAction(workItem);
                return ((computedMetric & 1) != 0) ? workItem : 0;
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItemNext != entityWeakRef);
            result = localData;
            Memory.release(result);
        }
        computedMetric = actionHandler.startAction(workItem);
        return ((computedMetric & 1) != 0) ? workItem : 0;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3344, rtClassNext);
                rtClassAlt = ZombieInstantTargetAttackActionHandler.getStaticClass();
                rtClassNext.initializeRtClass("ZombieProjectileLaunchActionHandler", rtClassAlt, ZombieProjectileLaunchActionHandler.createInstance);
                ZombieInstantTargetAttackActionHandler.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 3344);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieInstantTargetAttackActionHandler", workItem, ZombieInstantTargetAttackActionHandler.createInstance);
            ZombieInstantTargetAttackActionHandler.registerReflectionVariant3();
            result = Memory.readInt64(ZombieInstantTargetAttackActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 80);
        }
    }

    processInstantTargetAttackLogicFifth() {
        return WeakRef.resolve(this.definition);
    }

}
