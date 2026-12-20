/**
 * ZombieDarkWizardZapActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieDarkWizardZapActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieDarkWizardZapActionHandler extends ZombieActionHandler {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieDarkWizardZapActionHandler._cachedRtClass) {
            ZombieDarkWizardZapActionHandler._cachedRtClass = RtClass.create("ZombieDarkWizardZapActionHandler", ZombieActionHandler.getStaticClass());
            ZombieDarkWizardZapActionHandler.registerReflection();
        }
        return ZombieDarkWizardZapActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(context) {
        let queryResultFifth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, targetX = 0.0, targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAux = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, entityWeakRefSixth = 0;
        let workItemEighth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItemNext = context;
        workItemAlt = Memory.readUint8(context);
        stepGuard: {
            if (workItemEighth == 10) {
                queryResultFifth = Memory.compare(((((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), "use_action", 10);
                result = queryResultFifth;
                if (result == 0) break stepGuard;
            }
            return result;
        }
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItemAux = ownerZombie;
        if (workItemAux != 0) {
            workItemAux = rt_dynamic_cast<ZombieDarkWizard>workItemAux;
        }
        let queryResultSixth = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicFifth(workItemAux);
        result = queryResultSixth;
        workItemExtra = queryResultSixth;
        if (result == 0) return result;
        localDataSlot11 = 0;
        localDataSlot13 = 0;
        let animRig = Zombie.getAnimRig(workItemAux);
        ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicTertiary(animRig, "wizard_staff_ball", localDataSlot11);
        Zombie.getTypeRefPtr(workItemAux);
        let queryResultSeventh = Zombie.getFacingMultiplier();
        let workItemNinth = localDataSlot11 + (((localDataSlot13 >= 0) ? localDataSlot13 : (localDataSlot13 + 1)) >> 1);
        let queryResultEighth = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), workItemNinth);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (workItemAux + 1088));
        let queryResultNinth = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultNinth, entityWeakRefFifth, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItemFifth = queryResultEighth;
        resolvedEntity = workItemAux + 1088;
        workItemSixth = queryResultNinth;
        workItemSeventh = EngineGlobals.sexyAppInstance;
        computedMetricAux = queryResultSeventh;
        targetX = workItemAux.positionX;
        targetY = workItemAux.positionY;
        computedMetricNext = workItemAux.positionZ;
        stepGuardSecond: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefAlt);
                queryResultTenth = ObjectIdManager.getTable(workItemSixth, queryResult);
                result = queryResultTenth;
                if (result != 0) {
                    queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItemSixth = queryResultSlot11;
                    break stepGuardSecond;
                }
            }
            workItemSixth = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefFifth);
        let workItemTenth = localDataSlot12 + (((localDataSlot14 >= 0) ? localDataSlot14 : (localDataSlot14 + 1)) >> 1);
        let queryResultSlot12 = Coords.unscaleFloatFromScreen(Memory.readInt64(workItemSeventh), workItemTenth);
        let workItemSlot11 = workItemSixth;
        workItemSixth = queryResultSlot12;
        computedMetricAlt = Memory.readFloat32(workItemSlot11, 228);
        resolvedEntity = WeakRef.resolve(resolvedEntity);
        let computedMetricExtra = (targetY - computedMetricNext) + (computedMetric * (workItemSixth - Memory.readFloat32(resolvedEntity, 232)));
        WeakRef.clear(entityWeakRefExtra, ((targetY - computedMetricNext) + (computedMetric * (workItemSixth - Memory.readFloat32(resolvedEntity, 232)))), (targetX + (computedMetric * (workItemFifth - computedMetricAlt))), Memory.readFloat32(resolvedEntity, 232));
        let computedMetricFifth = targetX + (computedMetric * (workItemFifth - computedMetricAlt));
        Memory.writeFloat32(localDataNinth, computedMetricFifth);
        Memory.writeFloat32(localDataTenth, computedMetricExtra);
        ZombieDarkWizardZapActionHandler.processIdle(entityWeakRefAlt);
        let queryResultSlot13 = this.processDarkWizardZapLogicSixth();
        result = queryResultSlot13;
        workItemAlt = queryResultSlot13 + 128;
        if (entityWeakRefAlt != (result + 128)) {
            workItem = (((Memory.readUint8(result, 128)) & 1) == 0) ? ((Memory.readUint8(result, 128)) >> 1) : Memory.readInt64(result, 136);
            StringUtils.assign(entityWeakRefAlt, ((((Memory.readUint8(result, 128)) & 1) != 0) ? Memory.readInt64(result, 144) : (workItemAlt + 1)), workItem);
        }
        StringUtils.assign((entityWeakRefAlt + 24), "POPANIM_EFFECTS_ZOMBIE_DARK_WIZARD_PROJECTILE_HIT", 49);
        StringUtils.assign((entityWeakRefAlt + 48), "idle", 4);
        let rtClass = ZombieDarkWizardZapActionHandler.getStaticClass();
        let queryResultSlot14 = Board.createBoardEffect(rtClass, 66, 1);
        BoardEntity.setPosition3D(queryResultSlot14, localDataNinth);
        let ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, (ownerZombieNext + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefSixth);
        ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicVariant11(queryResultSlot14, entityWeakRefAlt, entityWeakRefNext, 0.45);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (workItemExtra + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, entityWeakRef);
        queryResultSlot14.calculateScaledMaxHealth(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let queryResultSlot15 = this.processDarkWizardZapLogicSixth();
        BoardEntity.playSound(workItemAux, (queryResultSlot15 + 88), 0.0);
        let queryResultSlot16 = this.processAnimation(workItemExtra);
        result = queryResultSlot16;
        stepGuardThird: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchSecond || ((localDataSeventh & 1) == 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (!enterBranchThird) {
                                if ((localDataFifth & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchSeventh || (enterBranchThird || (!shouldJumpFirst))) {
                            if (!enterBranchSeventh) {
                                skipSectionFourth = Boolean(enterBranchThird);
                            }
                            enterBranchSixth = false;
                            if (!skipSectionFourth) {
                                if ((localDataAux & 1) != 0) break stepGuardThird;
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            if ((localDataNext & 1) != 0) {
                                queryResultNext = Memory.release(localDataAlt);
                                result = queryResultNext;
                                if ((entityWeakRefAlt & 1) == 0) return result;
                                queryResultAlt = Memory.release(localData);
                                return queryResultAlt;
                            }
                            if ((entityWeakRefAlt & 1) == 0) return result;
                            queryResultAlt = Memory.release(localData);
                            return queryResultAlt;
                        }
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpFirst) {
                        queryResultAux = Memory.release(localDataEighth);
                        result = queryResultAux;
                        if ((localDataFifth & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                queryResultExtra = Memory.release(localDataSixth);
                result = queryResultExtra;
                if ((localDataAux & 1) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        let queryResultSlot17 = Memory.release(localDataExtra);
        result = queryResultSlot17;
        if ((localDataNext & 1) == 0) {
            if ((entityWeakRefAlt & 1) == 0) return result;
            queryResultAlt = Memory.release(localData);
            return queryResultAlt;
        }
        queryResultNext = Memory.release(localDataAlt);
        result = queryResultNext;
        if ((entityWeakRefAlt & 1) == 0) return result;
        queryResultAlt = Memory.release(localData);
        return queryResultAlt;
    }

    startAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let isMatch = Zombie.hasCondition(ownerZombie, "hypnotized");
        workItem = ownerZombie;
        if ((isMatch & 1) != 0) {
            queryResult = ZombieActionHandler.markCompleted(this);
            result = queryResult;
        } else {
            animRig = Zombie.getAnimRig(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
            ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicFourth(animRig, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    updateAction() {
        return;
    }

    finishAction() {
        return;
    }

    static processDarkWizardZapLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRefNext = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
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
            entityWeakRefAlt = Memory.readInt64(actionHandler);
            workItemAux = Memory.readInt64(actionHandler, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(actionHandler, 8);
                workItemAux = Memory.readInt64(actionHandler);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(actionHandler, entityWeakRefNext);
            Memory.writeInt64(actionHandler, 8, workItemAlt);
            Memory.writeInt64(actionHandler, 16, (entityWeakRef + (workItemExtra << 3)));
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
        RuntimeError.throwLengthError(actionHandler);
    }

    static processDarkWizardZapDefLogic(actionHandler, target, context) {
        Memory.writeInt64(actionHandler, EntityFinder_BoardEntitySorter_Closest_WeightNewRows.ClassDescriptor);
        Memory.writeInt64(actionHandler, 8, Memory.readInt64(target));
        return ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicSecondary((actionHandler + 16), context);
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

    static processDarkWizardZapLogicSecondary(actionHandler, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = actionHandler;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant184();
            Memory.writeUint8((actionHandler.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(ZombieDarkWizardZapActionHandler.staticDescriptorPrimary));
        let targetXSixth = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        localDataSeventh = targetXSixth + 8;
        workItemSlot21 = targetXSixth;
        shouldJumpThird = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep18 = false;
        while (true) {
            shouldJumpStep17 = false;
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                shouldJumpStep16 = false;
                if (enterBranchStep13 || (enterBranchStep11 || (((Memory.readInt64(workItemSlot21, 8) - Memory.readInt64(workItemSlot21)) >> 2) >= 1))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    shouldJumpStep15 = false;
                    if (!enterBranchStep14) {
                        if (enterBranchStep11) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localData = localDataEighth + 1;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = 0;
                            workItemSlot27 = 36;
                            computedMetricSlot17 = 0.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        do {
                            if (!enterBranchStep14) {
                                targetX = Memory.readInt64((workItemSlot22.positionX) + 112) + (Memory.readInt32(targetXNext + (workItemSlot20 << 2)) * workItemSlot27);
                                targetXAux = Memory.readInt32(targetXNext + (workItemSlot20 << 2));
                                workItemSlot24 = targetX;
                                workItemSlot28 = targetX + 6;
                                targetXFifth = Memory.readInt64((workItemSlot22.positionX) + 112);
                                if ((Memory.readUint8(workItemSlot24, 6)) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 64);
                                    computedMetricSlot19 = workItem;
                                    healthThreshold = Memory.readBlock128((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 48);
                                    computedMetricSlot18 = healthThreshold;
                                } else {
                                    computedMetricSlot19 = Memory.readInt64((targetXFifth + (targetXAux * workItemSlot27)) + 28);
                                    computedMetricSlot18 = Memory.readBlock128((targetXFifth + (targetXAux * workItemSlot27)) + 12);
                                }
                                Memory.writeBlock128(localDataSixth, computedMetricSlot18);
                                localDataSlot11 = targetXAux;
                                stepGuard: {
                                    if (workItemSlot26 != 0) {
                                        if ((Memory.readUint8(workItemSlot28)) == 0) {
                                            ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicVariant13(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant148(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant148(localDataSlot21);
                                    vl10_3_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_4_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_5_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_6_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_7_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_8_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_9_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_10_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_11_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_12_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_13_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_14_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_15_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_16_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_17_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_18_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_19_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    vl10_20_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    computedMetric = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128) * Memory.readFloat32(localDataSlot35));
                                    computedMetricNext = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAux = computedMetric + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132) * Memory.readFloat32(localDataSlot38));
                                    computedMetricExtra = computedMetricNext + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144) * Memory.readFloat32(localDataSlot38));
                                    computedMetricFifth = computedMetricAlt + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156) * Memory.readFloat32(localDataSlot38));
                                    Memory.writeFloat32(localDataSlot21, ((vl10_3_x + vl10_5_x) + vl10_15_x));
                                    Memory.writeFloat32(localDataSlot22, ((vl10_4_y + vl10_6_y) + vl10_16_y));
                                    Memory.writeFloat32(localDataSlot23, computedMetricAux);
                                    Memory.writeFloat32(localDataSlot24, ((vl10_7_x + vl10_9_x) + vl10_17_x));
                                    Memory.writeFloat32(localDataSlot25, ((vl10_8_y + vl10_10_y) + vl10_18_y));
                                    Memory.writeFloat32(localDataSlot26, computedMetricExtra);
                                    Memory.writeFloat32(localDataSlot27, ((vl10_11_x + vl10_13_x) + vl10_19_x));
                                    Memory.writeFloat32(localDataSlot28, ((vl10_12_y + vl10_14_y) + vl10_20_y));
                                    Memory.writeFloat32(localDataSlot29, computedMetricFifth);
                                    Engine.executeHelperVariant148(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant148(localDataSlot39);
                                    computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)));
                                    computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22)));
                                    computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)));
                                    computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25)));
                                    computedMetricSlot24 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23)));
                                    computedMetricSlot25 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26)));
                                    vl10_35_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22));
                                    vl10_36_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22));
                                    vl10_37_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25));
                                    vl10_38_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25));
                                    computedMetricSlot26 = simd_pack_f32x2((vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))), (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    computedMetricSixth = ((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot20));
                                    computedMetricSlot27 = simd_pack_f32x2((vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))), (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    computedMetricSeventh = ((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot20));
                                    Memory.writeFloat32(localDataNext, (vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAlt, (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAux, computedMetricSixth);
                                    Memory.writeFloat32(localDataSlot39, 60, (vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataSlot39, 64, (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataFifth, computedMetricSeventh);
                                    workItemSlot21 = 1.0;
                                    workItemSlot25 = workItemSlot25;
                                    workItemSlot27 = 36;
                                }
                                targetXAux = localDataSlot11;
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemSlot28)) != 0) {
                                    workItemSlot27 = Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8);
                                    if (((workItemSlot25) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                        localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                        workItemSlot27 = 36;
                                    }
                                } else if (((workItemSlot25) & 1) != 0) {
                                    computedMetricEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(localDataNinth, 32)) + 104)) + 56) + (Memory.readInt16((targetXFifth + (targetXAux * workItemSlot27)) + 4) * 80);
                                    localDataSlot41 = Memory.readInt64(computedMetricEighth, 68);
                                    Memory.writeBlock128(localDataSlot39, Memory.readBlock128(computedMetricEighth + 52));
                                    vl15_2_x = Memory.readFloat32(localDataSlot39) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_3_y = Memory.readFloat32(localDataSlot40) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, vl15_2_x);
                                    Memory.writeFloat32(localDataSlot40, vl15_3_y);
                                    vl15_4_x = Memory.readFloat32(localDataSlot39, 12) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_5_y = Memory.readFloat32(localDataSlot39, 16) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, 12, vl15_4_x);
                                    Memory.writeFloat32(localDataSlot39, 16, vl15_5_y);
                                    ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicVariant13(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
                                    computedMetricTenth = simd_scvtf(Memory.readFloat32(computedMetricEighth, 8));
                                    computedMetricSlot11 = simd_scvtf(Memory.readFloat32(computedMetricEighth, 12));
                                    workItemNext = ((Memory.readInt32(workItemSlot23)) | (Memory.readInt32(workItemSlot23, 4))) | (Memory.readInt32(workItemSlot23, 8));
                                    targetXNext = Memory.readInt32(workItemSlot23, 4);
                                    targetXAux = Memory.readInt32(workItemSlot23);
                                    targetXExtra = Memory.readInt32(workItemSlot23, 12);
                                    workItemSlot19 = Memory.readInt32(workItemSlot23, 8);
                                    computedMetricNinth = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    workItemSlot21 = computedMetricEighth;
                                    workItemAlt = computedMetricTenth;
                                    computedMetricTenth = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot35);
                                    workItemAux = computedMetricSlot11;
                                    computedMetricSlot11 = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot12 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * workItemAux)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot13 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * workItemAux)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot14 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot15 = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot16 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    if ((workItemNext | targetXExtra) != 0) {
                                        targetXAlt = computedMetricSlot16;
                                    } else {
                                        Memory.writeInt32(workItemSlot23, (computedMetricNinth));
                                        Memory.writeInt32(workItemSlot23, 4, computedMetricSlot16);
                                        targetXNext = computedMetricSlot16;
                                        targetXAlt = computedMetricSlot16;
                                        targetXAux = computedMetricNinth;
                                    }
                                    workItemExtra = (((workItemSlot19) + (targetXAux)) < (computedMetricNinth)) ? (computedMetricNinth) : ((workItemSlot19) + (targetXAux));
                                    workItemFifth = (((targetXExtra) + (targetXNext)) < computedMetricSlot15) ? computedMetricSlot15 : ((targetXExtra) + (targetXNext));
                                    workItemSixth = ((((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux)) > computedMetricSlot14) ? computedMetricSlot14 : (((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux));
                                    workItemSeventh = (workItemExtra < computedMetricSlot14) ? computedMetricSlot14 : workItemExtra;
                                    workItemEighth = ((((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext)) > (targetXAlt)) ? (targetXAlt) : (((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext));
                                    workItemNinth = (workItemSixth > computedMetricSlot13) ? computedMetricSlot13 : workItemSixth;
                                    workItemTenth = (workItemSeventh < computedMetricSlot13) ? computedMetricSlot13 : workItemSeventh;
                                    workItemSlot11 = (workItemEighth > computedMetricSlot12) ? computedMetricSlot12 : workItemEighth;
                                    workItemSlot12 = (((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth) < computedMetricSlot12) ? computedMetricSlot12 : ((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth);
                                    workItemSlot13 = (workItemNinth > computedMetricSlot11) ? computedMetricSlot11 : workItemNinth;
                                    workItemSlot14 = (workItemTenth < computedMetricSlot11) ? computedMetricSlot11 : workItemTenth;
                                    workItemSlot15 = (workItemSlot11 > computedMetricTenth) ? computedMetricTenth : workItemSlot11;
                                    workItemSlot16 = (workItemSlot12 < computedMetricTenth) ? computedMetricTenth : workItemSlot12;
                                    Memory.writeInt32(workItemSlot23, workItemSlot13);
                                    Memory.writeInt32(workItemSlot23, 4, workItemSlot15);
                                    Memory.writeInt32(workItemSlot23, 8, (workItemSlot14 - workItemSlot13));
                                    Memory.writeInt32(workItemSlot23, 12, (workItemSlot16 - workItemSlot15));
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = workItemSlot20 + 1;
                        } while (workItemSlot20 < ((Memory.readInt64(localDataSeventh) - targetXNext) >> 2));
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return localDataTenth;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return 0;
                }
                targetXSeventh = (((Memory.readUint8(workItemSlot27.positionX + 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot27.positionX + 8)) >> 1) : Memory.readInt64((workItemSlot27.positionX) + 16);
                workItemSlot31 = (((Memory.readUint8(localDataEighth)) & 1) == 0) ? ((Memory.readUint8(localDataEighth)) >> 1) : Memory.readInt64(localDataEighth, 8);
                workItemSlot18 = targetXSeventh;
                targetXNext = workItemSlot27.positionX + 8;
                targetXAlt = Memory.readUint8(workItemSlot27.positionX + 8);
                targetXAux = (Memory.readUint8(workItemSlot27.positionX + 8)) >> 1;
                targetXExtra = workItemSlot27.positionX;
                workItemSlot19 = Memory.readUint8(localDataEighth);
                shouldJumpStep10 = false;
                if (workItemSlot18 == workItemSlot31) {
                    workItemSlot17 = (((workItemSlot19) & 1) == 0) ? localData : Memory.readInt64(localDataEighth, 16);
                    shouldJumpSeventh = false;
                    if (((targetXAlt) & 1) == 0) {
                        shouldJumpFourth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            targetXNext = targetXNext + 1;
                            targetXAlt = -targetXAux;
                            shouldJumpSixth = false;
                            do {
                                shouldJumpFifth = false;
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemSlot17))) {
                                    queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                    localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                    workItemSlot27 = 36;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItemSlot17 = workItemSlot17 + 1;
                                targetXNext = targetXNext + 1;
                                targetXAlt = targetXAlt + 1;
                            } while (targetXAlt != 0);
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        shouldJumpEighth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = Memory.compare();
                            shouldJumpStep9 = false;
                            if (queryResult == 0) {
                                queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processDarkWizardZapLogicTertiary(actionHandler, target, context) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, localDataExtra = 0;
        computedMetric = Memory.readInt32((actionHandler.positionZ) + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128((actionHandler.positionZ) + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((actionHandler.positionZ) + 124));
        Engine.executeHelperVariant148(localDataExtra);
        Engine.executeHelperVariant149(localDataExtra);
        Memory.writeInt32((actionHandler.positionZ) + 156, localDataNext);
        Memory.writeBlock128((actionHandler.positionZ) + 140, Memory.readBlock128(localData));
        Memory.writeBlock128((actionHandler.positionZ) + 124, Memory.readBlock128(localDataExtra));
        if ((Memory.readUint8(actionHandler, 129)) != 0) {
            Memory.writeFloat32((actionHandler.positionZ) + 124, (-Memory.readFloat32((actionHandler.positionZ) + 124)));
        }
        Memory.writeUint8((actionHandler.positionZ) + 177, 1);
        let computedMetricNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSecondary(actionHandler, target, context, Memory.readInt64((actionHandler.positionZ) + 96), 0, 0);
        Memory.writeInt32((actionHandler.positionZ) + 156, computedMetric);
        Memory.writeBlock128((actionHandler.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((actionHandler.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((actionHandler.positionZ) + 177, 1);
        return computedMetricNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDarkWizard", 1208);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static processDarkWizardZapLogicFourth(actionHandler, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 10;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(actionHandler, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processDarkWizardZapLogicFifth(actionHandler) {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let localData = 0;
        let isMatch = Zombie.hasCondition(actionHandler, "hypnotized");
        workItem = actionHandler;
        if ((isMatch & 1) != 0) {
            workItem = 0;
        } else {
            ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicSecondary(computedMetric, (actionHandler + 1160));
            queryResult = ZombieDarkWizardZapActionHandler.processGridAreaScan(actionHandler, computedMetric);
            workItem = queryResult;
            if (workItemNext != 0) {
                if (entityWeakRef != workItemNext) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemNext != entityWeakRef);
                    result = localData;
                    Memory.release(result);
                    return workItem;
                }
                result = workItemNext;
                Memory.release(result);
            }
        }
        return workItem;
    }

    static processIdle(actionHandler) {
        Memory.fill(actionHandler, 0, 120);
        StringUtils.assign(actionHandler, ZombieDarkWizardZapActionHandler.staticDescriptorPrimary, 0);
        StringUtils.assign((actionHandler + 24), ZombieDarkWizardZapActionHandler.staticDescriptorPrimary, 0);
        StringUtils.assign((actionHandler + 48), "idle", 4);
        StringUtils.assign((actionHandler + 72), "lightningreed_bolt_start", 24);
        let queryResult = StringUtils.assign((actionHandler + 96), "lightningreed_bolt_middle", 25);
        Memory.writeFloat32(actionHandler, 120, 10.0);
        Memory.writeFloat32(actionHandler, 124, 10.0);
        return queryResult;
    }

    processDarkWizardZapLogicSixth() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    processAnimation(target) {
        let ownerZombie = 0, queryResult = 0, queryResultNext = 0, ownerZombieNext = 0, board = 0, rtClass = 0, queryResultAux = 0, boardNext = 0, queryResultExtra = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0;
        result = this;
        resolvedEntity = this;
        if (target != 0) {
            ownerZombie = ZombieActionHandler.getOwnerZombie(this);
            queryResult = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicSeventh(ownerZombie, target);
            result = queryResult;
            if ((result & 1) != 0) {
                queryResultNext = this.processDarkWizardZapLogicSixth();
                ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
                resolvedEntity = ownerZombieNext;
                workItemNext = queryResultNext;
                if (resolvedEntity != 0) {
                    workItemAlt = rt_dynamic_cast<ZombieDarkWizard>resolvedEntity;
                } else {
                    workItemAlt = 0;
                }
                computedMetricNext = simd_scvtf(Memory.readFloat32(workItemNext, 176));
                Memory.writeFloat32(localDataExtra, (target.positionX + computedMetricNext));
                computedMetric = simd_scvtf(Memory.readFloat32(workItemNext, 180));
                Memory.writeFloat32(localDataFifth, (target.positionZ + computedMetric));
                board = Board.getCurrent((target.positionZ + computedMetric), target.positionZ, computedMetricNext);
                rtClass = Effect_PopAnim.getStaticClass();
                Board.spawnEffectPopAnim(board, rtClass);
                Engine.invokeIsValidHelperVariant2((workItemNext + 152), entityWeakRefNext);
                workItemNext = queryResultAlt;
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
                WeakRef.clear(entityWeakRefNext);
                queryResultAux = target.isTargetableOnBoard();
                EffectPopAnim.setPosition3D(resolvedEntity, localDataExtra, (queryResultAux + 2));
                EffectPopAnim.setCentered(resolvedEntity, 1);
                Engine.executeHelperVariant95(resolvedEntity, 1);
                entityWeakRefNext = 0;
                localData = 0;
                entityWeakRefNext = 18;
                localDataAlt = 0;
                localDataAux = 0;
                Engine.executeHelperVariant120(localDataAlt, "animation", 0);
                entityWeakRefNext = 0;
                localData = 0;
                localDataNext = 0;
                entityWeakRefNext = 8;
                Engine.executeHelperVariant121(localDataAlt, entityWeakRefNext, 3, Number.MAX_VALUE);
                computedMetricAlt = Number.MAX_VALUE;
                Engine.executeHelperVariant123(resolvedEntity, localDataAlt);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                resolvedEntity = Memory.readInt64(workItemAlt, 1192);
                if (resolvedEntity != Memory.readInt64(workItemAlt, 1200)) {
                    WeakRef.initEmpty(resolvedEntity);
                    WeakRef.copyAssign(resolvedEntity, entityWeakRef);
                    Memory.writeInt64(workItemAlt, 1192, (Memory.readInt64(workItemAlt, 1192) + 8));
                } else {
                    ZombieDarkWizardZapActionHandler.processDarkWizardZapLogic((workItemAlt + 1184), entityWeakRef);
                }
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicVariant10(target, 2, computedMetricAux, 0.0);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (target + 8));
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                resolvedEntity = Memory.readInt64(workItemAlt, 1168);
                if (resolvedEntity != Memory.readInt64(workItemAlt, 1176)) {
                    WeakRef.initEmpty(resolvedEntity);
                    WeakRef.copyAssign(resolvedEntity, entityWeakRefAlt);
                    Memory.writeInt64(workItemAlt, 1168, (Memory.readInt64(workItemAlt, 1168) + 8));
                } else {
                    Engine.invokeInitEmptyHelperVariant15((workItemAlt + 1160), entityWeakRefAlt);
                }
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                boardNext = Board.getCurrent();
                Memory.writeUint8(boardNext, 1307, 1);
                result = boardNext;
                if (target != 0) {
                    workItem = localDataAux;
                    if (workItem != target) {
                        resolvedEntity = workItem;
                        do {
                            resolvedEntity = resolvedEntity - 32;
                            if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = resolvedEntity;
                        } while (target != workItem);
                        result = localDataAlt;
                        queryResultExtra = Memory.release(result);
                        return queryResultExtra;
                    }
                    result = target;
                    queryResultExtra = Memory.release(result);
                    result = queryResultExtra;
                }
            }
        }
        return result;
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
        let queryResultNext = ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicTertiary(actionHandler);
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
                            queryResult = ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicTenth(workItemSeventh);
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
                                ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicFourth(gridCoordsNext, localDataFifth);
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
        ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogic(localDataSlot12, gridCoords, target);
        ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicFifth(workItemSeventh, workItemSixth, localDataSlot12);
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

    static processDarkWizardZapLogicSeventh(target) {
        let workItem = 0;
        workItem = target;
        if (workItem != 0) {
            return ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicTenth(workItem);
        }
        return 0;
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
                                            queryResultNinth = ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicFifth(workItemFifth, workItemTenth, context);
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
                                return (Memory.readInt32(ZombieDarkWizardZapActionHandler.staticDescriptorPrimary + (workItemAlt << 2)) + ZombieDarkWizardZapActionHandler.staticDescriptorPrimary)(result);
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
                                    queryResultTenth = ZombieDarkWizardZapActionHandler.processDarkWizardZapDefLogicFifth((workItemTenth + 8), workItemExtra, context);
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

    static processDarkWizardZapLogicEighth(actionHandler, target, duration, targetX, targetY) {
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = target;
        computedMetric = targetY;
        if (computedMetric != 0.0) {
            ZombieEightiesBoombox.onEightiesBoomboxHook((actionHandler + 400), (workItem), computedMetricNext);
        }
        return ZombieEightiesBoombox.processEightiesBoomboxLogicSixth((actionHandler + 400), actionHandler, (workItem), duration, targetX);
    }

    static processDarkWizardZapLogicNinth(actionHandler) {
        return (Memory.readInt64(actionHandler, 128)).onProjectileBlocked();
    }

    static processDarkWizardZapLogicTenth(actionHandler, target, duration, targetX) {
        let computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = actionHandler;
        workItem = target;
        workItemAux = Memory.readInt64(actionHandler, 136);
        if (((Memory.readInt64(result, 144) - Memory.readInt64(result, 136)) >> 3) >= 2) {
            workItemNext = 1;
            workItemAlt = 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemAux + workItemAlt);
                computedMetric = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicEighth(resolvedEntity, (workItem), duration, targetX, 0.0);
                result = computedMetric;
                workItemNext = workItemNext + 1;
                workItemAlt = workItemAlt + 8;
                workItemAux = Memory.readInt64(actionHandler, 136);
            } while (((Memory.readInt64(actionHandler, 144) - workItemAux) >> 3) > workItemNext);
        }
        return result;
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

    static processDarkWizardZapLogicVariant10(actionHandler, target, duration, targetX) {
        let queryResult = 0, computedMetric = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let entityWeakRef = 0;
        result = actionHandler;
        workItemNext = target;
        workItemAlt = Memory.readInt64(actionHandler, 136);
        workItemAux = Memory.readInt64(actionHandler, 144);
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicNinth(resolvedEntity);
                result = queryResult;
                if ((result & 1) == 0) return result;
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        workItem = (workItemNext) - 1;
        if (workItem <= 15) {
            workItemAlt = 22;
            computedMetric = Memory.readInt32(ZombieDarkWizardZapActionHandler.staticDescriptorPrimary + (workItem << 2)) + ZombieDarkWizardZapActionHandler.staticDescriptorPrimary;
            stepGuard: {
                if (!(computedMetric == 0)) {
                    if (computedMetric == 1) break stepGuard;
                    if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13)) return result;
                    if (computedMetric == 5) {
                        workItemAlt = 20;
                        break stepGuard;
                    }
                    if (computedMetric == 14) {
                        workItemAlt = 23;
                        break stepGuard;
                    }
                    if (computedMetric == 15) {
                        workItemAlt = 24;
                        break stepGuard;
                    }
                    return result;
                }
                workItemAlt = 21;
            }
            resolvedEntity = Memory.readInt64(actionHandler, 136);
            if (Memory.readInt64(actionHandler, 144) == resolvedEntity) {
                WeakRef.initEmpty();
            } else {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
            }
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicEighth(resolvedEntity, (workItemNext), duration, targetX, 0.0);
            }
            ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicTenth(actionHandler, (workItemAlt), duration, targetX);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", ZombieActionHandler.getStaticClass());
            RayEntity.registerReflection();
        }
        return RayEntity._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RayEntityData", 128);
        }
    }

    static processDarkWizardZapLogicVariant11(actionHandler, context, duration) {
        ZombieDarkWizardZapActionHandler.processDarkWizardZapLogicVariant12(actionHandler + 128);
        let queryResult = WeakRef.copyAssign((actionHandler + 256), context);
        Memory.writeFloat32(actionHandler, 268, duration);
        return queryResult;
    }

    static processDarkWizardZapLogicVariant12(actionHandler, target) {
        let workItem = 0, targetX = 0, targetXNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        if (actionHandler != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(actionHandler, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            targetX = (((target.positionX) & 1) == 0) ? (target + 25) : target.gridCol;
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((actionHandler + 24), targetX, targetXNext);
            workItemNext = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemAlt = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((actionHandler + 48), workItemNext, workItemAlt);
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemExtra = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((actionHandler + 72), workItemAux, workItemExtra);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemSixth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((actionHandler + 96), workItemFifth, workItemSixth);
        }
        Memory.writeInt64(actionHandler, 120, Memory.readInt64(target, 120));
        return actionHandler;
    }

    static processDarkWizardZapLogicVariant13(actionHandler, target, outResult) {
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(actionHandler)), (Memory.readFloat32(target, 4) * Memory.readFloat32(actionHandler)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(actionHandler, 12)), (Memory.readFloat32(target, 4) * Memory.readFloat32(actionHandler, 12)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(actionHandler, 4)), (Memory.readFloat32(target, 16) * Memory.readFloat32(actionHandler, 4)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(actionHandler, 16)), (Memory.readFloat32(target, 16) * Memory.readFloat32(actionHandler, 16)));
        let computedMetricExtra = (Memory.readFloat32(actionHandler) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(actionHandler, 4) * Memory.readFloat32(target, 20));
        let computedMetricFifth = (Memory.readFloat32(actionHandler, 12) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(actionHandler, 16) * Memory.readFloat32(target, 20));
        let vl0_7_x = (Memory.readFloat32(target) * Memory.readFloat32(actionHandler)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(actionHandler, 4));
        let vl0_8_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(actionHandler)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(actionHandler, 4));
        let vl0_9_x = (Memory.readFloat32(target) * Memory.readFloat32(actionHandler, 12)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(actionHandler, 16));
        let vl0_10_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(actionHandler, 12)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(actionHandler, 16));
        Memory.writeFloat32(outResult, vl0_7_x);
        Memory.writeFloat32(outResult, 4, vl0_8_y);
        Memory.writeFloat32(outResult, 12, vl0_9_x);
        Memory.writeFloat32(outResult, 16, vl0_10_y);
        Memory.writeFloat32(outResult, 8, (Memory.readFloat32(actionHandler, 8) + computedMetricExtra));
        Memory.writeFloat32(outResult, 20, (computedMetricFifth + Memory.readFloat32(actionHandler, 20)));
        return;
    }

}
