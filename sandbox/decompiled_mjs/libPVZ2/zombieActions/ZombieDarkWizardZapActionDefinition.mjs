/**
 * ZombieDarkWizardZapActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieDarkWizardZapActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieDarkWizardZapActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.SoundOnActivate = "Play_RaZombie_WandActivate";
        this.TimeBeforeFirst = {"Min": 0.0, "Max": 0.0};
        this.TimeBetween = {"Min": 0.0, "Max": 0.0};
        this.ProjectilePopAnim = "";
        this.SheepPopAnim = "";
        this.SheepOffset = {"mX": 0, "mY": 0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!ZombieDarkWizardZapActionDefinition._cachedRtClass) {
            ZombieDarkWizardZapActionDefinition._cachedRtClass = RtClass.create("ZombieDarkWizardZapActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombieDarkWizardZapActionDefinition.registerReflection();
        }
        return ZombieDarkWizardZapActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieDarkWizardZapActionDefinition.ClassDescriptor;
        if ((this.SheepPopAnim & 1) == 0) {
            if ((this.ProjectilePopAnim & 1) != 0) {
                Memory.release(this.cachedHandleFourth);
                if ((this.SoundOnActivate & 1) != 0) {
                Memory.release(this.cachedHandleTertiary);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.SoundOnActivate & 1) != 0) {
                Memory.release(this.cachedHandleTertiary);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleFifth);
        if ((this.ProjectilePopAnim & 1) == 0) {
            if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleFourth);
        if ((this.SoundOnActivate & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieDarkWizardZapActionDefinition.ClassDescriptor;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            enterBranchFifth = false;
            while (true) {
                enterBranchStep10 = false;
                while (true) {
                    if (enterBranchStep10 || (enterBranchFifth || (enterBranchSecond || ((this.SheepPopAnim & 1) == 0)))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                enterBranchThird = Boolean(enterBranchSecond);
                                if (!enterBranchThird) {
                                    if ((this.ProjectilePopAnim & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep11 || (enterBranchSixth || (enterBranchThird || (!shouldJumpFirst)))) {
                            if (!enterBranchStep11) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    skipSectionFourth = Boolean(enterBranchThird);
                                }
                            }
                            enterBranchStep10 = false;
                            if (enterBranchSeventh || (!skipSectionFourth)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (enterBranchEighth || ((this.SoundOnActivate & 1) != 0)) {
                                    enterBranchFifth = false;
                                    Memory.release(this.cachedHandleTertiary);
                                }
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
                            if ((this.SoundOnStart & 1) != 0) {
                                Memory.release(this.cachedHandleSecondary);
                            }
                            this.classDescriptor = PropertySheetBase.ClassDescriptor;
                            workItemNext = this.ScaledProps;
                            if (workItemNext == 0) {
                                super.destroy();
                                return Memory.release(this);
                            }
                            workItem = this.cachedHandle;
                            if (workItem == workItemNext) {
                                result = workItemNext;
                                this.cachedHandle = workItemNext;
                                Memory.release(result);
                                super.destroy();
                                return Memory.release(this);
                            }
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 40;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 24));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = this.ScaledProps;
                            this.cachedHandle = workItemNext;
                            Memory.release(result);
                            super.destroy();
                            return Memory.release(this);
                        }
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpFirst) {
                        Memory.release(this.cachedHandleFifth);
                        if ((this.ProjectilePopAnim & 1) == 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                Memory.release(this.cachedHandleFourth);
                if ((this.SoundOnActivate & 1) != 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            enterBranchSecond = true; continue;
            break;
        }
    }

    createActionHandler(target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let localData = 0, entityWeakRefNext = 0;
        let queryResult = ZombieDarkWizardZapActionDefinition.process_HealerStaffLogicTertiary(context);
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        if ((queryResult & 1) != 0) {
            localData = 0;
            queryResultNext = ZombieDarkWizardZapActionDefinition.processGridAreaScan(context, localData);
            workItem = queryResultNext;
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            if (workItemNext != 0) {
                if (entityWeakRef == workItemNext) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemNext != entityWeakRef);
                    result = localData;
                    shouldJumpFirst = true;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    if (workItem != 0) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, target);
                        ZombieDarkWizardZapActionDefinition.processZombieDarkWizardZapActionHandler(context, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        return 1;
                    }
                }
            }
        }
        enterBranchSeventh = Boolean(shouldJumpSixth);
        if (!enterBranchSeventh) {
            enterBranchThird = Boolean(shouldJumpSecond);
        }
        do {
            if (!enterBranchSeventh) {
                skipSectionFourth = Boolean(enterBranchThird);
                if (!skipSectionFourth) {
                    result = 0;
                }
                if (!skipSectionFourth) {
                    return result;
                }
            }
            if (!skipSectionFourth) {
                result = workItemNext;
            }
            skipSectionFourth = false;
            Memory.release(result);
        } while (workItem == 0);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieDarkWizardZapActionDefinition.processZombieDarkWizardZapActionHandler(context, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        return 1;
    }

    static processDarkWizardZapDefLogic(actionHandler, target, context) {
        Memory.writeInt64(actionHandler, EntityFinder_BoardEntitySorter_Closest_WeightNewRows.ClassDescriptor);
        Memory.writeInt64(actionHandler, 8, Memory.readInt64(target));
        return ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSecondary((actionHandler + 16), context);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 184);
        }
    }

    static processZombieDarkWizardZapActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombieDarkWizardZapActionHandler", rtClassNext, ZombieDarkWizardZapActionHandler.createInstance);
            ZombieDarkWizardZapActionDefinition.registerReflection();
            workItem = Memory.readInt64(ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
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
        let queryResultNext = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicTertiary(actionHandler);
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
                            queryResult = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicTenth(workItemSeventh);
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
                                ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicFourth(gridCoordsNext, localDataFifth);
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
        ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogic(localDataSlot12, gridCoords, target);
        ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicFifth(workItemSeventh, workItemSixth, localDataSlot12);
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

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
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
                                            queryResultNinth = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicFifth(workItemFifth, workItemTenth, context);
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
                                return (Memory.readInt32(ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary + (workItemAlt << 2)) + ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary)(result);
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
                                    queryResultTenth = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicFifth((workItemTenth + 8), workItemExtra, context);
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

    static processDarkWizardZapDefLogicSixth(actionHandler, target, context, options) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = options.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
        let queryResultNext = options.destroy(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(actionHandler);
                if (((result) & 1) == 0) break stepGuard;
                Memory.writeInt64(actionHandler, Memory.readInt64(context));
                Memory.writeInt64(context, workItem);
                return 1;
            }
            if (((result) & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultAlt = options.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(actionHandler, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(actionHandler));
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        Memory.writeInt64(actionHandler, Memory.readInt64(target));
        Memory.writeInt64(target, workItem);
        let queryResultAux = options.destroy(Memory.readInt64(context));
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(target, Memory.readInt64(context));
            Memory.writeInt64(context, Memory.readInt64(target));
            return 2;
        }
        return 1;
    }

    static processDarkWizardZapDefLogicSeventh(actionHandler, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSixth(actionHandler, target, context, workItemNext);
        let queryResultNext = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
        workItem = queryResult;
        stepGuard: {
            if ((queryResultNext & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAlt = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAux = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                    if ((queryResultAux & 1) == 0) {
                        workItem = (workItem) + 2;
                        break stepGuard;
                    }
                    Memory.writeInt64(actionHandler, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(actionHandler));
                    workItem = (workItem) + 3;
                    break stepGuard;
                }
                workItem = (workItem) + 1;
            }
        }
        let queryResultExtra = workItemNext.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        if ((queryResultExtra & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultFifth = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultFifth & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultSixth = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultSixth & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultSeventh = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(actionHandler));
                if ((queryResultSeventh & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(actionHandler, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(actionHandler));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processDarkWizardZapDefLogicEighth(actionHandler, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = (target - actionHandler) >> 3;
        stepGuard: {
            if (workItem <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary + (workItem << 2)) + ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) {
                    queryResult = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(actionHandler));
                    if ((queryResult & 1) != 0) {
                        Memory.writeInt64(actionHandler, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(actionHandler));
                    }
                    return 1;
                }
                if (computedMetric == 3) {
                    ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSixth(actionHandler, (actionHandler + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) break stepGuard;
                if (computedMetric == 5) {
                    ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSeventh(actionHandler, (actionHandler + 8), (actionHandler + 16), (actionHandler + 24), (target - 8), context);
                    return 1;
                }
            }
            ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSixth(actionHandler, (actionHandler + 8), (actionHandler + 16), context);
            workItem = actionHandler + 24;
            workItemNext = actionHandler + 16;
            if (workItem != target) {
                workItemAux = 0;
                workItemExtra = 0;
                do {
                    queryResultNext = context.destroy(Memory.readInt64(workItem), Memory.readInt64(workItemNext));
                    workItemNext = workItem;
                    if ((queryResultNext & 1) != 0) {
                        workItemAlt = Memory.readInt64(workItemNext);
                        workItemSixth = workItemAux;
                        do {
                            Memory.writeInt64((actionHandler + workItemSixth) + 24, Memory.readInt64((actionHandler + workItemSixth) + 16));
                            workItemFifth = actionHandler + workItemSixth;
                            shouldJumpFirst = false;
                            if (workItemSixth != -16) {
                                queryResultAlt = context.destroy(workItemAlt, Memory.readInt64(workItemFifth, 8));
                                workItemSixth = workItemSixth - 8;
                                if ((queryResultAlt & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemFifth, 16, workItemAlt);
                        result = (workItemNext + 8) == target;
                        workItemExtra = (workItemExtra) + 1;
                        if (workItemExtra == 8) return result;
                    }
                    workItem = workItemNext + 8;
                    workItemAux = workItemAux + 8;
                } while (workItem != target);
            }
            return 1;
            if ((queryResult & 1) != 0) {
                Memory.writeInt64(actionHandler, Memory.readInt64(target - 8));
                Memory.writeInt64(target - 8, Memory.readInt64(actionHandler));
            }
            return 1;
        }
        ZombieDarkWizardZapActionDefinition.processDarkWizardZapDefLogicSixth(actionHandler, (actionHandler + 8), (actionHandler + 16), context);
        let queryResultAux = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(actionHandler, 16));
        workItemNext = actionHandler + 8;
        workItemAlt = actionHandler + 16;
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(workItemAlt, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, Memory.readInt64(workItemAlt));
            queryResultExtra = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemNext));
            if ((queryResultExtra & 1) != 0) {
                Memory.writeInt64(actionHandler, 8, Memory.readInt64(actionHandler, 16));
                Memory.writeInt64(actionHandler, 16, Memory.readInt64(actionHandler, 8));
                queryResultFifth = context.destroy(Memory.readInt64(actionHandler, 16), Memory.readInt64(actionHandler));
                if ((queryResultFifth & 1) != 0) {
                    Memory.writeInt64(actionHandler, Memory.readInt64(actionHandler, 8));
                    Memory.writeInt64(actionHandler, 8, Memory.readInt64(actionHandler));
                }
            }
        }
        return 1;
    }

    static processDarkWizardZapDefLogicNinth(actionHandler) {
        let enterBranchFirst = false;
        let eatTarget = 0, queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        if ((actionHandler.gridItemPropsRef) == 0) {
            eatTarget = (Memory.readInt64(actionHandler, 128)).findEatTarget();
            if ((eatTarget & 1) == 0) {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (Memory.readInt64(ZombieDarkWizardZapActionDefinition.staticDescriptorPrimary) != 0)) {
                        if (!enterBranchFirst) {
                            if ((actionHandler.zombieRuntimeFlags) != 0) {
                                return 0;
                            }
                        }
                        enterBranchFirst = false;
                        if (((actionHandler.gridCol) & BitUtils.bitMask(2)) != 0) return 0;
                        workItem = Memory.readInt64(actionHandler, 480);
                        workItemNext = actionHandler + 400;
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(actionHandler, 480), 0);
                            workItem = Memory.readInt64(actionHandler, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        queryResult = (Memory.readInt64(actionHandler, 128)).requestIdleState();
                        if ((queryResult & 1) == 0) return 0;
                        workItem = Memory.readInt64(actionHandler, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(actionHandler, 480), 0);
                            workItem = Memory.readInt64(actionHandler, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        return (Memory.readInt64(actionHandler, 128)).requestWarpingInState();
                    }
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64((allocatedBuffer + 40), 0);
                    Memory.writeInt64(workItemNext, 208, allocatedBuffer);
                    Memory.writeInt32(allocatedBuffer, 56, 1);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                    Memory.writeUint8(allocatedBuffer, 60, 0);
                    if ((actionHandler.zombieRuntimeFlags) == 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
        }
        return 0;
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

}
