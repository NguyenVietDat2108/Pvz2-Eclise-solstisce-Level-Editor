/**
 * ZombieAnimRig_Basic extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Basic extends ZombieAnimRig {
    constructor() {
        super();
        this.flagType = "noflag";
        this.helmType = "none";
        this.helmDamageIndex = 0;
        this.helmFlashStart = 3.4028235e+38;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Basic._cachedRtClass) {
            ZombieAnimRig_Basic._cachedRtClass = RtClass.create("ZombieAnimRig_Basic", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Basic.registerReflection();
        }
        return ZombieAnimRig_Basic._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        return super.setupVisualLayers();
    }

    onRigDetached(target) {
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        if (result.helmType != 0) {
            computedMetricNext = this.helmFlashStart;
            if (computedMetricNext < Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                workItem = ((timeMgr.curTime - computedMetricNext) / 1.5) <= 0.0;
                computedMetric = (timeMgr.curTime - computedMetricNext) / 1.5;
                computedMetricNext = 1.0;
                if (!workItem) {
                    if (computedMetric >= computedMetricNext) return result;
                    queryResult = DamageInfo.setDamageFlags(2);
                    result = queryResult;
                    computedMetricNext = computedMetricNext - queryResult;
                    if ((computedMetricNext - result) <= 0.0) return result;
                }
                Engine.executeHelperVariant776(localDataAlt, 1);
                this.processBasicStep(localDataAlt, (computedMetricNext * 255.0));
                this.playSpecialLoopAnim(this.helmType, localData);
                queryResultNext = this.processGraveBusterStepFifth(localData, computedMetricAlt);
                this.processGraveBusterStepSecondary(target, queryResultNext, (this.popAnimPtr + 124));
                queryResultAlt = Engine.executeHelperVariant302(this);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataNext);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

    onConditionVisualApplied(conditionId) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionId;
        if (result.flagType == workItem) {
            return result;
        }
        Memory.writeInt32(result, 664, (workItem));
        return result.updateDamageStageVisuals();
    }

    hasCustomConditionVisual() {
        return this.flagType;
    }

    onConditionVisualRemoved(conditionId) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        localDataAlt = Memory.readInt64(conditionId, 8);
        result = this;
        workItem = Memory.readInt64(conditionId);
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            if (workItem != Memory.readInt64(conditionId, 8)) {
                workItemFifth = localData | 1;
                shouldJumpFifth = false;
                do {
                    resolvedEntity = WeakRef.resolve(workItem);
                    workItemAux = Memory.readInt64(resolvedEntity, 104);
                    workItemSixth = resolvedEntity.facingDirection;
                    shouldJumpFourth = false;
                    if (workItemSixth != workItemAux) {
                        workItemExtra = 1;
                        shouldJumpThird = false;
                        do {
                            localDataNext = 0;
                            localData = 0;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                localDataNext = Memory.readInt64(workItemSixth, 16);
                                Memory.writeBlock128(localData, Memory.readBlock128(workItemSixth));
                            } else {
                                resolvedEntity = Memory.readInt64(workItemSixth, 8);
                                if (resolvedEntity >= -16) break stepGuard;
                                workItemNext = Memory.readInt64(workItemSixth, 16);
                                shouldJumpFirst = false;
                                if (resolvedEntity < 23) {
                                    localData = resolvedEntity << 1;
                                    workItemAlt = workItemFifth;
                                    if (resolvedEntity != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                    localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                    workItemAlt = allocatedBuffer;
                                    Memory.copy(workItemAlt, workItemNext, resolvedEntity);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            PopAnimRig.setLayerVisible(this, localData, ((workItemExtra) & 1));
                            workItemExtra = 0;
                            workItemSixth = workItemSixth + 24;
                        } while (workItemAux != workItemSixth);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                        break;
                    }
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    workItem = workItem + 8;
                } while (workItem != localDataAlt);
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    updateDamageStageVisuals() {
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let queryResult = this.onSpecialAnimFinished();
        let queryResultNext = this.setCustomAccessoryVisible();
        let queryResultAlt = this.syncRiderVisualState();
        workItem = this.flagType;
        workItemAux = queryResultAlt;
        workItemExtra = queryResultNext;
        workItemFifth = queryResult;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItem != 1) {
                if ((workItem) != 2) {
                    workItemSixth = 0;
                    break stepGuard;
                }
                workItem = Memory.readInt64(workItemExtra);
                workItemAlt = Memory.readInt64(workItemExtra, 8);
                if (workItemAlt != workItem) {
                    shouldJumpFirst = true;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemSixth = 1;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
            workItem = Memory.readInt64(workItemExtra);
        }
        if (!skipSectionThird) {
            workItemSeventh = 2863311531;
        }
        if (!skipSectionThird) {
            if ((((Memory.readInt64(workItemExtra, 8) - workItem) >> 3) * workItemSeventh) >= 1) {
                workItemEighth = 0;
                workItemNinth = 0;
                do {
                    PopAnimRig.setLayerVisible(this, (workItem + workItemEighth), 0);
                    workItem = Memory.readInt64(workItemExtra);
                    workItemEighth = workItemEighth + 24;
                    workItemNinth = workItemNinth + 1;
                } while (workItemNinth < (((Memory.readInt64(workItemExtra, 8) - workItem) >> 3) * (workItemSeventh)));
            }
        }
        if (!skipSectionThird) {
            workItem = Memory.readInt64(workItemFifth);
        }
        if (!skipSectionThird) {
            if ((((Memory.readInt64(workItemFifth, 8) - workItem) >> 3) * (workItemSeventh)) >= 1) {
                workItemExtra = 0;
                workItemSeventh = 0;
                workItemEighth = 2863311531;
                do {
                    PopAnimRig.setLayerVisible(this, (workItem + workItemExtra), (workItemSixth));
                    workItem = Memory.readInt64(workItemFifth);
                    workItemExtra = workItemExtra + 24;
                    workItemSeventh = workItemSeventh + 1;
                } while (workItemSeventh < (((Memory.readInt64(workItemFifth, 8) - workItem) >> 3) * (workItemEighth)));
            }
        }
        repeatStep4: while (true) {
            if (!skipSectionThird) {
                workItem = Memory.readInt64(workItemAux);
            }
            if (!skipSectionThird) {
                workItemExtra = 2863311531;
            }
            if (!skipSectionThird) {
                if ((((Memory.readInt64(workItemAux, 8) - workItem) >> 3) * workItemExtra) >= 1) {
                    workItemFifth = 0;
                    workItemSixth = 0;
                    do {
                        PopAnimRig.setLayerVisible(this, (workItem + workItemFifth), (this.flagType == 0));
                        workItem = Memory.readInt64(workItemAux);
                        workItemFifth = workItemFifth + 24;
                        workItemSixth = workItemSixth + 1;
                    } while (workItemSixth < (((Memory.readInt64(workItemAux, 8) - workItem) >> 3) * (workItemExtra)));
                }
            }
            if (!skipSectionThird) {
                return super.updateDamageStageVisuals();
            }
            skipSectionThird = false;
            workItemNext = Memory.readInt64(workItemFifth);
            workItemSixth = 2863311531;
            if ((((Memory.readInt64(workItemFifth, 8) - workItemNext) >> 3) * workItemSixth) >= 1) {
                workItemSeventh = 0;
                workItemEighth = 0;
                do {
                    PopAnimRig.setLayerVisible(this, (workItemNext + workItemSeventh), 0);
                    workItemNext = Memory.readInt64(workItemFifth);
                    workItemSeventh = workItemSeventh + 24;
                    workItemEighth = workItemEighth + 1;
                } while (workItemEighth < (((Memory.readInt64(workItemFifth, 8) - workItemNext) >> 3) * (workItemSixth)));
                workItem = Memory.readInt64(workItemExtra);
                workItemAlt = Memory.readInt64(workItemExtra, 8);
            }
            if ((((workItemAlt - workItem) >> 3) * (workItemSixth)) < 1) {
                continue repeatStep4;
            }
            workItemFifth = 0;
            workItemSixth = 0;
            workItemSeventh = 2863311531;
            do {
                PopAnimRig.setLayerVisible(this, (workItem + workItemFifth), 1);
                workItem = Memory.readInt64(workItemExtra);
                workItemFifth = workItemFifth + 24;
                workItemSixth = workItemSixth + 1;
            } while (workItemSixth < (((Memory.readInt64(workItemExtra, 8) - workItem) >> 3) * (workItemSeventh)));
            continue repeatStep4;
            break;
        }
    }

    updateCustomVisualStage(target) {
        this.helmType = target;
        return;
    }

    playSpecialActivateAnim(target) {
        this.helmDamageIndex = target;
        return;
    }

    playSpecialDeactivateAnim() {
        return this.helmDamageIndex;
    }

    playSpecialLoopAnim(outResult) {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResultNext = this.handleVirtualBasicStepSixth();
        Engine.executeHelperVariant66(computedMetric, queryResultNext);
        let queryResultAlt = this.playSpecialDeactivateAnim();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResultAlt;
        computedMetricNext = workItemNext + (queryResultAlt * 24);
        workItem = outResult;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext + (result * 24))) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(computedMetricNext, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(computedMetricNext));
            } else {
                computedMetricNext = workItemNext + (result * 24);
                computedMetricAlt = Memory.readInt64((workItemNext + (result * 24)) + 8);
                if ((Memory.readInt64(computedMetricNext, 8)) >= -16) break stepGuard;
                workItemNext = Memory.readInt64(computedMetricNext, 16);
                shouldJumpFirst = false;
                if (computedMetricAlt < 23) {
                    Memory.writeUint8(outResult, (computedMetricAlt << 1));
                    workItem = outResult + 1;
                    if (computedMetricAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(outResult, 8, computedMetricAlt);
                    Memory.writeInt64(outResult, 16, allocatedBuffer);
                    Memory.writeInt64(outResult, (((computedMetricAlt + 16) & 18446744073709551600) | 1));
                    workItem = allocatedBuffer;
                    queryResultAux = Memory.copy(workItem, workItemNext, computedMetricAlt);
                    result = queryResultAux;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItem + computedMetricAlt, 0);
                    if (workItemNext == 0) return result;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricNext = localDataNext;
                if (computedMetricNext != workItemNext) {
                    workItem = computedMetricNext;
                    do {
                        workItem = workItem - 24;
                        if (((Memory.readUint8(workItem)) & 1) != 0) {
                            Memory.release(Memory.readInt64(computedMetricNext - 8));
                        }
                        computedMetricNext = workItem;
                    } while (workItemNext != computedMetricNext);
                    result = localData;
                    queryResult = Memory.release(result);
                    return queryResult;
                }
                result = workItemNext;
                queryResult = Memory.release(result);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

    updateCustomPropVisibility(target, context) {
        let queryResult = this.handleVirtualBasicStepSixth();
        this.playSpecialLoopAnim(target, computedMetric);
        let computedMetricNext = ZombieAnimRig_Basic.playFrameLabel(context, queryResult, computedMetric, 0.75);
        return computedMetricNext;
    }

    playSecondarySpecialAnim() {
        let computedMetric = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = this.helmType;
        if (result.helmType <= 2) {
            computedMetric = result.handleVirtualBasicStepSixth(Memory.readInt32(ZombieAnimRig_Basic.staticDescriptorPrimary + (workItem << 2)));
            return Memory.readInt64(computedMetric, 8) != Memory.readInt64(computedMetric);
        }
        return 0;
    }

    onSpecialAnimFinished() {
        return Engine.executeHelperVariant219(this);
    }

    setCustomAccessoryVisible() {
        return Engine.executeHelperVariant219(this);
    }

    syncRiderVisualState() {
        return Engine.executeHelperVariant219(this);
    }

    handleVirtualBasicStep() {
        return Engine.executeHelperVariant219(this);
    }

    handleVirtualBasicStepSecondary() {
        return Engine.executeHelperVariant219(this);
    }

    handleVirtualBasicStepTertiary() {
        return Engine.executeHelperVariant219(this);
    }

    handleVirtualBasicStepFourth() {
        return Engine.executeHelperVariant219(this);
    }

    handleVirtualBasicStepFifth() {
        return Engine.executeHelperVariant219(this);
    }

    getCachedStringList() {
        return ["zombie_armor_brick_norm", "zombie_armor_brick_damage_01", "zombie_armor_brick_damage_02"];
    }

    handleVirtualBasicStepSixth(target) {
        let computedMetric = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = target - 1;
        if (workItem <= 15) {
            computedMetric = Memory.readInt32(ZombieAnimRig_Basic.staticDescriptorPrimary + (workItem << 2)) + ZombieAnimRig_Basic.staticDescriptorPrimary;
            if (computedMetric == 0) {
                return result.handleVirtualBasicStep();
            }
            if (computedMetric == 1) {
                return result.handleVirtualBasicStepSecondary();
            }
            if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 9) || (computedMetric == 11) || (computedMetric == 13) || (computedMetric == 14)) {
                return Engine.executeHelperVariant219();
            }
            if (computedMetric == 8) {
                return result.handleVirtualBasicStepTertiary();
            }
            if (computedMetric == 10) {
                return result.handleVirtualBasicStepFourth();
            }
            if (computedMetric == 12) {
                return result.handleVirtualBasicStepFifth();
            }
            if (computedMetric == 15) {
                return result.getCachedStringList();
            }
            return Engine.executeHelperVariant219();
        }
        return Engine.executeHelperVariant219();
    }

    handleVirtualBasicStepSeventh(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, enterBranchSixth = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResultNext = this.handleVirtualBasicStepSixth();
        let queryResultAlt = this.handleVirtualBasicStepEighth(target);
        let computedMetric = ((Memory.readInt64(queryResultNext, 8) - Memory.readInt64(queryResultNext)) >> 3) * 12297829382473034411;
        result = queryResultAlt;
        workItem = Memory.readInt64(queryResultNext);
        workItemNext = computedMetric;
        workItemAlt = queryResultNext;
        workItemAux = queryResultAlt;
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchThird || (workItemNext >= 1))) {
                    if (!enterBranchSixth) {
                        skipSectionFifth = Boolean(enterBranchThird);
                        if (!skipSectionFifth) {
                            workItemExtra = 0;
                        }
                        if (!skipSectionFifth) {
                            workItemFifth = 0;
                        }
                        if (!skipSectionFifth) {
                            workItemSixth = (workItemNext & 4294967295) - 1;
                        }
                        if (!skipSectionFifth) {
                            shouldJumpSecond = false;
                        }
                        if (!skipSectionFifth) {
                            if (((workItemAux) & 1) == 0) {
                            } else {
                                shouldJumpSecond = true;
                            }
                        }
                        if (!skipSectionFifth) {
                            skipSectionFourth = Boolean(shouldJumpSecond);
                        }
                    }
                    enterBranchSixth = false;
                    if (!skipSectionFifth) {
                        skipSectionFourth = false;
                    }
                    skipSectionFifth = false;
                    enterBranchThird = false;
                    queryResult = PopAnimRig.setLayerVisible(this);
                    result = queryResult;
                    if (workItemSixth != workItemFifth) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    return result;
                }
                workItemExtra = workItemExtra + 24;
                workItemFifth = workItemFifth + 1;
                if (((workItemAux) & 1) == 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchThird = true; continue;
            break;
        }
    }

    handleVirtualBasicStepEighth(target) {
        return this.helmType == target;
    }

    static playFrameLabel(zombie, target, context, duration) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let rtClass = ZombieAnimRig_Basic.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombieAnimRig_Basic.processParticles(queryResult, zombie, target, context, duration);
        ZombieAnimRig_Basic.initKinematics(queryResult, zombie);
        Zombie.getTypeRefPtr(zombie);
        Zombie.getFacingMultiplier();
        Engine.executeHelperVariant203(queryResult);
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot5);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = queryResult;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(workItemNext, zombie);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        return workItemNext;
    }

    static getStaticClass() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", PopAnimRig.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieParticle", 264);
        }
    }

    static processAnimRigStepFourth(zombie, target, context, options, duration) {
        let workItemNinth = 0, queryResult = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemEighth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeFloat32(zombie, 148, duration);
        workItem = workItemEighth;
        workItemAux = zombie + 224;
        resolvedEntity = options;
        workItemExtra = context;
        if (workItemAux != workItem) {
            workItemNinth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(workItemAux, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNinth);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (context + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 128), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(zombie, 212, 0);
        Memory.writeInt64(zombie, 204, 0);
        workItemNext = Memory.readInt64(options);
        workItemExtra = zombie + 128;
        if (Memory.readInt64(options, 8) != workItemNext) {
            workItemFifth = 0;
            workItemSixth = 0;
            workItemSeventh = 12297829382473034411;
            do {
                localData = 0;
                localDataAlt = 0;
                queryResult = ZombieAnimRig_Basic.processGraveBusterStepFifth(target, (workItemNext + workItemFifth), entityWeakRefNext);
                if (queryResult != 0) {
                    workItemNext = localData;
                    workItemAlt = Memory.readInt32(zombie, 212);
                    if (workItemAlt != 0) {
                        workItemTenth = ((workItemNext) < (Memory.readInt32(zombie, 204))) ? (workItemNext) : (Memory.readInt32(zombie, 204));
                        workItemSlot11 = (((workItemAlt) + (Memory.readInt32(zombie, 204))) < (localDataAlt + (workItemNext))) ? (localDataAlt + (workItemNext)) : ((workItemAlt) + (Memory.readInt32(zombie, 204)));
                        workItemSlot12 = (localDataNext < (Memory.readInt32(zombie, 208))) ? localDataNext : (Memory.readInt32(zombie, 208));
                        workItemSlot13 = (((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208))) < (localDataAux + localDataNext)) ? (localDataAux + localDataNext) : ((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208)));
                        Memory.writeInt32(zombie, 204, workItemTenth);
                        Memory.writeInt32(zombie, 208, workItemSlot12);
                        Memory.writeInt32(zombie, 212, (workItemSlot11 - workItemTenth));
                        workItemNext = workItemSlot13 - workItemSlot12;
                    } else {
                        Memory.writeInt32(zombie, 204, (workItemNext));
                        Memory.writeInt64(zombie, 208, localDataNext);
                        workItemNext = localDataAux;
                    }
                    Memory.writeInt32(zombie, 216, (workItemNext));
                }
                workItemNext = Memory.readInt64(options);
                workItemFifth = workItemFifth + 24;
                workItemSixth = workItemSixth + 1;
            } while ((((Memory.readInt64(options, 8) - workItemNext) >> 3) * workItemSeventh) > workItemSixth);
        }
        resolvedEntity = WeakRef.resolve(workItemExtra);
        let queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFifth(resolvedEntity, workItemAux, (zombie + 164));
        Memory.writeInt64(zombie, 256, queryResultNext);
        result = queryResultNext;
        if (result != 0) {
            Memory.writeUint8(result, 10, 1);
        }
        return result;
    }

    static processParticles(zombie, target, context, options, duration) {
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        target.getZombieTypeProps(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(target + 160);
        workItem = resolvedEntityNext + 152;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant819();
        let queryResultNext = Engine.executeHelperVariant289(resolvedEntity, queryResult);
        localData = 0;
        localDataNext = 0;
        queryResultNext.playClip("particles", 0, 0, localDataNext);
        result = localDataNext;
        resolvedEntity = queryResultNext;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        let animRig = Zombie.getAnimRig(target);
        ZombieAnimRig_Basic.processAnimRigStepFourth(zombie, animRig, resolvedEntity, context, options, duration);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static initKinematics(zombie, target) {
        let computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, targetX = 0, localDataNext = 0, targetXNext = 0, localDataAlt = 0;
        targetX = target.positionX;
        localDataNext = target.positionZ;
        workItem = queryResult;
        timeMgr = WeakRef.resolve(target + 1088);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 204));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 212));
        let computedMetricSixth = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        let queryResultNext = Engine.executeHelperVariant383(target);
        Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) + ((computedMetricSixth * queryResultNext) - Memory.readFloat32(workItem, 228))));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 216));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 208));
        let computedMetricSeventh = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))));
        zombie.playClip(targetX, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))), Memory.readFloat32(localDataNext));
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieAnimRig_Basic.staticDescriptorPrimary));
        Memory.writeBlock128(targetXNext, Memory.readBlock128(ZombieAnimRig_Basic.staticDescriptorPrimary));
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(targetXNext, queryResultAlt, targetXNext);
        computedMetricFifth = (randomRoll == 0) ? 1.0 : -1.0;
        Memory.writeBlock128(targetXNext, Memory.readBlock128(localData));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRollNext = RandomGenerator.nextInt(targetXNext, queryResultAux, targetXNext);
        Memory.writeInt64(zombie, 192, 0);
        computedMetricExtra = (randomRollNext == 0) ? 1.0 : -1.0;
        Memory.writeInt32(zombie, 200, 3296329728);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricEighth = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0) + 60.0;
        let computedMetricNinth = RandomGenerator.getGlobal(computedMetricEighth, ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemNext = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemNext >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        Memory.writeFloat32(zombie, 180, (computedMetricFifth * computedMetricEighth));
        Memory.writeInt32(zombie, 184, 0);
        let workItemAlt = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = ((((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10) * 20.0) + 0.0) + 175.0;
        Memory.writeFloat32(zombie, 188, computedMetricSlot14);
        let computedMetricSlot15 = RandomGenerator.getGlobal(computedMetricSlot14, 175.0, ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10));
        let computedMetricSlot16 = (((Memory.readInt64(computedMetricSlot15, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot17 = (((Memory.readInt64(computedMetricSlot15, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot18 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)) << 3));
        let computedMetricSlot19 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 397) - ((computedMetricSlot17 >> 1) * 624)) << 3));
        let workItemSixth = (computedMetricSlot18 & 2147483646) | (Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3), ((((-(computedMetricSlot18 & 1)) & 2567483615) ^ computedMetricSlot19) ^ (workItemSixth >> 1)));
        Memory.writeInt64(computedMetricSlot15, 4992, ((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)));
        let workItemSeventh = ((Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) >> 11) & 4294967295;
        let workItemEighth = 2636928640 & ((workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) << 7);
        let workItemNinth = 4022730752 & ((workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)))) << 15);
        let workItemTenth = workItemNinth ^ (workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))));
        let computedMetricSlot20 = (((workItemTenth ^ (workItemTenth >> 18)) * 2.3283064e-10) * 3.1415927) + 0.0;
        Memory.writeFloat32(zombie, 136, (computedMetricExtra * (computedMetricSlot20 + 1.5707964)));
        result = computedMetricSlot15;
        workItem = EngineGlobals.sexyAppInstance;
        computedMetricAlt = 1.0;
        computedMetricAux = 0.5;
        if ((Memory.readInt32(zombie, 248)) != 1) {
            Memory.writeInt32(zombie, 248, 1);
            timeMgr = TimeManager.getInstance();
            Memory.writeUint8(zombie, 160, 0);
            Memory.writeInt32(zombie, 152, (BitUtils.toInt32Bits(timeMgr.curTime)));
            computedMetricSlot21 = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
            computedMetricSlot22 = Engine.executeHelperVariant126(Memory.readInt64(workItem), ((computedMetricSlot21 * computedMetricAux) * computedMetricAux));
            result = computedMetricSlot22;
            computedMetric = computedMetricSlot22;
            if (zombie.positionZ < result) {
                Memory.writeFloat32(localDataAlt, (computedMetric + computedMetricAlt));
                targetXNext = zombie.positionX;
                computedMetricSlot23 = zombie.playClip(targetXNext);
                result = computedMetricSlot23;
            }
        }
        return result;
    }

    static processGraveBusterStep(zombie, target, context, options) {
        let queryResult = 0, computedMetricAux = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, healthThreshold = 0, vl4_4_x = 0, vl4_5_y = 0, vl4_6_x = 0, vl4_7_y = 0, vl4_8_x = 0, vl4_9_y = 0, vl4_10_x = 0, vl4_11_y = 0, vl4_12_x = 0, vl4_13_y = 0, vl4_14_x = 0, vl4_15_y = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        localDataSlot14 = 1.0;
        Memory.writeBlock128(localDataTenth, Memory.readBlock128(ZombieAnimRig_Basic.staticDescriptorPrimary));
        let targetXNext = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        result = zombie;
        workItemNext = Memory.readInt64(targetXNext);
        targetX = options.positionX;
        workItemFifth = targetXNext;
        workItemSixth = targetXNext + 8;
        if (((Memory.readInt64(workItemFifth, 8) - workItemNext) >> 2) >= 1) {
            workItemExtra = 36;
            workItemSeventh = 0;
            do {
                computedMetric = Memory.readUint8((Memory.readInt64(targetX, 112) + (Memory.readInt32(workItemNext + (workItemSeventh << 2)) * workItemExtra)) + 6);
                workItem = workItemNext;
                workItemNext = Memory.readInt64(targetX, 112);
                workItemAlt = Memory.readInt32(workItem + (workItemSeventh << 2));
                if (computedMetric != 0) {
                    healthThreshold = Memory.readInt64((options.maxBaseHealth + (Memory.readInt32(workItemNext + (workItemAlt * workItemExtra)) << 6)) + 8);
                    Engine.executeHelperVariant705(localData);
                    Memory.writeBlock128(localData, Memory.readBlock128(healthThreshold + 48));
                    localDataExtra = Memory.readInt32(healthThreshold, 64);
                    localDataSixth = 0;
                    localDataFifth = Memory.readInt32(healthThreshold, 68);
                    localDataEighth = 1.0;
                    Engine.executeHelperVariant705(localDataNinth);
                    vl4_4_x = Memory.readFloat32(localData) * Memory.readFloat32((zombie.positionZ) + 124);
                    vl4_5_y = Memory.readFloat32(localDataNext) * Memory.readFloat32((zombie.positionZ) + 124);
                    vl4_6_x = Memory.readFloat32(localDataAux) * Memory.readFloat32((zombie.positionZ) + 128);
                    vl4_7_y = Memory.readFloat32(localDataExtra) * Memory.readFloat32((zombie.positionZ) + 128);
                    vl4_8_x = Memory.readFloat32(localData) * Memory.readFloat32((zombie.positionZ) + 136);
                    vl4_9_y = Memory.readFloat32(localDataNext) * Memory.readFloat32((zombie.positionZ) + 136);
                    vl4_10_x = Memory.readFloat32(localDataAux) * Memory.readFloat32((zombie.positionZ) + 140);
                    vl4_11_y = Memory.readFloat32(localDataExtra) * Memory.readFloat32((zombie.positionZ) + 140);
                    vl4_12_x = Memory.readFloat32(localDataSixth) * Memory.readFloat32((zombie.positionZ) + 132);
                    vl4_13_y = Memory.readFloat32(localDataSeventh) * Memory.readFloat32((zombie.positionZ) + 132);
                    vl4_14_x = Memory.readFloat32(localDataSixth) * Memory.readFloat32((zombie.positionZ) + 144);
                    vl4_15_y = Memory.readFloat32(localDataSeventh) * Memory.readFloat32((zombie.positionZ) + 144);
                    computedMetricNext = (Memory.readFloat32((zombie.positionZ) + 124) * Memory.readFloat32(localDataAlt)) + (Memory.readFloat32((zombie.positionZ) + 128) * Memory.readFloat32(localDataFifth));
                    computedMetricAlt = (Memory.readFloat32((zombie.positionZ) + 136) * Memory.readFloat32(localDataAlt)) + (Memory.readFloat32((zombie.positionZ) + 140) * Memory.readFloat32(localDataFifth));
                    Memory.writeFloat32(localDataTenth, ((vl4_4_x + vl4_6_x) + vl4_12_x));
                    Memory.writeFloat32(localDataSlot11, ((vl4_5_y + vl4_7_y) + vl4_13_y));
                    Memory.writeFloat32(localDataSlot12, (computedMetricNext + (Memory.readFloat32((zombie.positionZ) + 132) * Memory.readFloat32(localDataEighth))));
                    Memory.writeFloat32(localDataSlot13, ((vl4_8_x + vl4_10_x) + vl4_14_x));
                    Memory.writeFloat32(localDataSlot14, ((vl4_9_y + vl4_11_y) + vl4_15_y));
                    Memory.writeFloat32(localDataSlot15, (computedMetricAlt + (Memory.readFloat32((zombie.positionZ) + 144) * Memory.readFloat32(localDataEighth))));
                    workItemAux = healthThreshold;
                    if (workItemAux != context) {
                        queryResult = ZombieAnimRig_Basic.processGraveBusterStep(zombie, target, context, workItemAux);
                        result = queryResult;
                    } else {
                        computedMetricAux = ZombieAnimRig_Basic.processGraveBusterStepVariant15(zombie.positionZ, target, context, localDataTenth, (zombie.positionZ + 160), 0);
                        result = computedMetricAux;
                    }
                }
                workItemNext = Memory.readInt64(workItemFifth);
                workItemSeventh = workItemSeventh + 1;
                shouldJumpFirst = false;
                if (workItemSeventh < ((Memory.readInt64(workItemSixth) - workItemNext) >> 2)) {
                    targetX = options.positionX;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

    static processGraveBusterStepSecondary(zombie, target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, computedMetricSixth = 0, computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAux = 0, localDataNinth = 0;
        computedMetricAux = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataEighth, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataSeventh, Memory.readBlock128((zombie.positionZ) + 124));
        Memory.writeInt32((zombie.positionZ) + 156, (options.positionZ));
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(options + 16));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(options));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        computedMetricNext = zombie.positionZ;
        computedMetricAlt = Memory.readFloat32((zombie.positionZ) + 40);
        if (computedMetricNext.gridCol != 1.0) {
            Memory.writeFloat32(computedMetricNext, 124, (Memory.readFloat32(computedMetricNext, 124) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 128, (Memory.readFloat32(computedMetricNext, 128) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 136, (Memory.readFloat32(computedMetricNext, 136) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 140, (Memory.readFloat32(computedMetricNext, 140) * computedMetricAlt));
            computedMetricNext = zombie.positionZ;
        }
        if ((Memory.readUint8(computedMetricNext, 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        let computedMetricExtra = zombie.isPlayingClip();
        shouldJumpSixth = false;
        shouldJumpStep13 = false;
        enterBranchStep14 = false;
        while (true) {
            if (enterBranchStep14 || ((computedMetricExtra & 1) != 0)) {
                enterBranchStep15 = Boolean(enterBranchStep14);
                if (!enterBranchStep15) {
                    shouldJumpFifth = false;
                    shouldJumpStep12 = false;
                }
                if (enterBranchStep15 || (Memory.readInt64(target, 112) != 0)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        zombie.setLayerVisibility(localDataExtra);
                        queryResult = Engine.executeHelperVariant296(ZombieAnimRig_Basic.staticDescriptorPrimary);
                        queryResultFifth = Engine.executeHelperVariant810(Memory.readInt64(target, 112), queryResult);
                        localData = 0;
                        localDataNinth = 0;
                        localData = 14;
                        localDataAlt = 0;
                        localDataNext = StringUtils.packAscii("Default");
                        queryResultFifth.handleVirtualGameObjectStep(computedMetricFifth, 1);
                        workItemAux = queryResultFifth;
                        queryResultNext = Engine.executeHelperVariant777(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultNext / 255.0));
                        localDataSixth = Memory.readInt32(((queryResultNext / 255.0) > 255.0) ? localDataFifth : computedMetricFifth);
                        queryResultAlt = Engine.executeHelperVariant778(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultAlt / 255.0));
                        queryResultAux = Engine.executeHelperVariant779(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultAux / 255.0));
                        queryResultExtra = Engine.executeHelperVariant780(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultExtra / 255.0));
                        localDataNinth = 0;
                        localDataAlt = 0;
                        localData = 12;
                        localDataNext = StringUtils.packAscii("Para");
                        workItemAux.isInstanceOf(computedMetricFifth, localDataSixth, 4);
                        Memory.writeFloat64(localDataAlt, 5e-324);
                        localDataFifth = Memory.readInt64(target, 104);
                        queryResultSixth = workItemAux.handleVirtualGameObjectStepSecondary((computedMetricFifth + 8), localDataFifth);
                        localDataAlt = queryResultSixth;
                        computedMetricNext = queryResultSixth;
                        workItem = localDataAux;
                        workItemAlt = computedMetricFifth + 8;
                        if (workItem < computedMetricNext) {
                            localData.handleVirtualGameObjectStepTertiary(workItemAlt);
                            computedMetricNext = localDataAlt;
                            workItem = localDataAux;
                        }
                        shouldJumpFourth = false;
                        shouldJumpStep11 = false;
                    }
                    if (enterBranchStep16 || ((workItem) < (computedMetricNext))) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            shouldJumpThird = false;
                            shouldJumpStep10 = false;
                        }
                        do {
                            if (!enterBranchStep17) {
                                ZombieAnimRig_Basic.processGraveBusterStep(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96));
                                computedMetricNext = localData;
                                workItem = localDataAux;
                                shouldJumpSecond = false;
                                shouldJumpStep9 = false;
                                stepGuard: {
                                    shouldJumpFirst = false;
                                    shouldJumpEighth = false;
                                    if (computedMetricNext != 0) {
                                        workItemNext = localDataAlt;
                                        if ((workItem) >= workItemNext) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            computedMetricNext.handleVirtualGameObjectStepFourth(workItemAlt);
                                            localDataAux = localDataAux + 1;
                                            computedMetricNext = localData;
                                            workItem = localDataAux + 1;
                                            if (computedMetricNext == 0) break stepGuard;
                                            if ((workItem) < localDataAlt) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } else {
                                        localDataAux = (workItem) + 1;
                                        workItem = (workItem) + 1;
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                            enterBranchStep14 = false;
                        } while ((workItem) < localDataAlt);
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
                        if (!shouldJumpFifth) {
                            computedMetricNext = localData;
                            if (computedMetricNext == 0) {
                                Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                                Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                                Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                                return computedMetricNext;
                            }
                            computedMetric = computedMetricNext.handleVirtualGameObjectStepFifth(workItemAlt);
                            computedMetricNext = computedMetric;
                            Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                            Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                            Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                            return computedMetricNext;
                        }
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
            }
            if (!shouldJumpStep13) {
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    computedMetricSixth = ZombieAnimRig_Basic.processGraveBusterStep(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96));
                }
                if (!enterBranchSeventh) {
                    computedMetricNext = computedMetricSixth;
                }
                if (!enterBranchSeventh) {
                    Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                }
                if (!enterBranchSeventh) {
                    Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                }
                if (!enterBranchSeventh) {
                    Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                }
                if (!enterBranchSeventh) {
                    return computedMetricNext;
                }
            }
            if (!enterBranchSeventh) {
                localDataAux = (workItem) + 1;
            }
            if (!enterBranchSeventh) {
                workItem = (workItem) + 1;
            }
            if (enterBranchSeventh || (workItem < (workItemNext))) {
                computedMetricNext.handleVirtualGameObjectStepTertiary(workItemAlt);
                workItem = localDataAux;
            }
            enterBranchStep14 = true; continue;
            break;
        }
    }

    static processGraveBusterStepFourth(zombie, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = zombie;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(ZombieAnimRig_Basic.staticDescriptorPrimary));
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
                                            ZombieAnimRig_Basic.processGraveBusterStepVariant14(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant705(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant705(localDataSlot21);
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
                                    Engine.executeHelperVariant705(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant705(localDataSlot39);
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
                                        queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                    ZombieAnimRig_Basic.processGraveBusterStepVariant14(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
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
                            queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                    queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                            queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
                                queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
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
            queryResultNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processGraveBusterStepFifth(zombie, target, context) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, localDataExtra = 0;
        computedMetric = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((zombie.positionZ) + 124));
        Engine.executeHelperVariant705(localDataExtra);
        Engine.executeHelperVariant706(localDataExtra);
        Memory.writeInt32((zombie.positionZ) + 156, localDataNext);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localData));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataExtra));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        let computedMetricNext = ZombieAnimRig_Basic.processGraveBusterStepFourth(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96), 0, 0);
        Memory.writeInt32((zombie.positionZ) + 156, computedMetric);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        return computedMetricNext;
    }

    static processBasicStep(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static processGraveBusterStepVariant14(zombie, target, outResult) {
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16)));
        let computedMetricExtra = (Memory.readFloat32(zombie) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 20));
        let computedMetricFifth = (Memory.readFloat32(zombie, 12) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 16) * Memory.readFloat32(target, 20));
        let vl0_7_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4));
        let vl0_8_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4));
        let vl0_9_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16));
        let vl0_10_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16));
        Memory.writeFloat32(outResult, vl0_7_x);
        Memory.writeFloat32(outResult, 4, vl0_8_y);
        Memory.writeFloat32(outResult, 12, vl0_9_x);
        Memory.writeFloat32(outResult, 16, vl0_10_y);
        Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie, 8) + computedMetricExtra));
        Memory.writeFloat32(outResult, 20, (computedMetricFifth + Memory.readFloat32(zombie, 20)));
        return;
    }

    static processGraveBusterStepVariant15(zombie, target, context, options) {
        let queryResult = 0, healthThresholdExtra = 0, computedMetricSlot41 = 0, computedMetricSlot42 = 0, computedMetricSlot43 = 0, computedMetricSlot44 = 0, computedMetricSlot45 = 0, computedMetricSlot46 = 0, computedMetricSlot47 = 0, computedMetricSlot48 = 0;
        let computedMetricSlot49 = 0, computedMetricSlot50 = 0, computedMetricSlot51 = 0, workItemTenth = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let targetX = 0, targetXNext = 0, healthThreshold = 0, healthThresholdNext = 0, healthThresholdAlt = 0, healthThresholdAux = 0, vl6_5_x = 0, vl6_6_y = 0, vl6_7_x = 0, vl6_8_y = 0, vl6_9_x = 0, vl6_10_y = 0, vl6_11_x = 0, vl6_12_y = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemAlt = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemAux = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let result = 0, targetXAlt = 0, computedMetricSlot26 = 0, workItemExtra = 0, workItemFifth = 0, computedMetricSlot27 = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, targetXAux = 0, workItemNinth = 0;
        let computedMetricSlot28 = 0.0, computedMetricSlot29 = 0.0, computedMetricSlot30 = 0.0, computedMetricSlot31 = 0.0, computedMetricSlot32 = 0.0, computedMetricSlot33 = 0.0, computedMetricSlot34 = 0.0, computedMetricSlot35 = 0.0, computedMetricSlot36 = 0.0, computedMetricSlot37 = 0.0, computedMetricSlot38 = 0.0, computedMetricSlot39 = 0.0, computedMetricSlot40 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0;
        localDataAlt = workItemTenth;
        result = zombie;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || ((Memory.readUint8(context, 10)) != 0)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    shouldJumpFifth = false;
                }
                if (enterBranchEighth || ((Memory.readInt32(workItemSlot11, 12)) >= 6)) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (!enterBranchStep9) {
                        localDataSlot20 = workItemExtra;
                        localDataSlot21 = 1.0;
                        Memory.writeBlock128(localDataSlot16, Memory.readBlock128(ZombieAnimRig_Basic.staticDescriptorPrimary));
                        queryResult = Engine.executeHelperVariant772(localDataSixth, Memory.readFloat32(context, 12));
                        targetX = Memory.readInt64((context.positionX) + 32) + ((Memory.readFloat32(context, 12)) * 56);
                        localDataNext = Memory.readInt64(targetX, 8);
                        result = queryResult;
                        workItemNinth = Memory.readInt64(targetX);
                        shouldJumpFourth = false;
                    }
                    if (enterBranchStep9 || (workItemNinth != Memory.readInt64(targetX, 8))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            localData = target + 56;
                            workItemSixth = 2155905153;
                            workItemEighth = 36;
                            computedMetricSlot34 = 0.5;
                            shouldJumpThird = false;
                        }
                        do {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                targetXNext = Memory.readUint8((Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth)) + 6);
                                targetXAlt = Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth);
                                workItemSeventh = Memory.readInt32(workItemNinth);
                                targetXAux = Memory.readInt64((context.positionX) + 112);
                                shouldJumpSecond = false;
                            }
                            if (!enterBranchStep11 && (targetXNext != 0)) {
                                healthThreshold = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48);
                                healthThresholdNext = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60);
                                healthThresholdAlt = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 56);
                                healthThresholdAux = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 68);
                                vl6_5_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 124);
                                vl6_6_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 124);
                                vl6_7_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 128);
                                vl6_8_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 128);
                                vl6_9_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 136);
                                vl6_10_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 136);
                                vl6_11_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 140);
                                vl6_12_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 140);
                                computedMetric = Memory.readFloat32(zombie, 132) + ((Memory.readFloat32(zombie, 124) * healthThresholdAlt) + (Memory.readFloat32(zombie, 128) * healthThresholdAux));
                                computedMetricNext = Memory.readFloat32(zombie, 144) + ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux));
                                Memory.writeFloat32(localDataSlot16, (vl6_5_x + vl6_7_x));
                                Memory.writeFloat32(localDataSlot17, (vl6_6_y + vl6_8_y));
                                Memory.writeFloat32(localDataSlot18, computedMetric);
                                Memory.writeFloat32(localDataSlot19, (vl6_9_x + vl6_11_x));
                                Memory.writeFloat32(localDataSlot21, (vl6_10_y + vl6_12_y));
                                Memory.writeFloat32(localDataSlot22, computedMetricNext);
                                workItem = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 32);
                                computedMetricAlt = ((Memory.readInt32(workItemSlot11)) * workItem) * workItemSixth;
                                computedMetricAux = (computedMetricAlt >> 32) + ((Memory.readInt32(workItemSlot11)) * workItem);
                                localDataSixth = (computedMetricAux >> 7) + (computedMetricAux >> 31);
                                workItemNext = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 36);
                                computedMetricExtra = ((Memory.readInt32(workItemSlot11, 4)) * workItemNext) * workItemSixth;
                                computedMetricFifth = (computedMetricExtra >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * workItemNext);
                                localDataSeventh = (computedMetricFifth >> 7) + (computedMetricFifth >> 31);
                                workItemAlt = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 40);
                                computedMetricSixth = ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt) * workItemSixth;
                                computedMetricSeventh = (computedMetricSixth >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt);
                                localDataEighth = (computedMetricSeventh >> 7) + (computedMetricSeventh >> 31);
                                workItemAux = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 44);
                                computedMetricEighth = ((Memory.readInt32(workItemSlot11, 12)) * workItemAux) * workItemSixth;
                                computedMetricNinth = (computedMetricEighth >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * workItemAux);
                                localDataNinth = (computedMetricNinth >> 7) + (computedMetricNinth >> 31);
                                computedMetricTenth = ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) | localDataAlt;
                                healthThresholdExtra = ZombieAnimRig_Basic.processGraveBusterStepVariant15(zombie, target, Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8), localDataSlot16, localDataSixth, (computedMetricTenth & 1), computedMetric, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), computedMetricNext, ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux)));
                                result = healthThresholdExtra;
                            } else {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    shouldJumpFirst = false;
                                    if (Memory.readFloat32(zombie, 112) != 0.0) {
                                        if (zombie.facingDirection == context) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (enterBranchStep12 || (!shouldJumpSecond)) {
                                    if (!enterBranchStep12) {
                                        computedMetricSlot11 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot12 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot13 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot14 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot15 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        computedMetricSlot16 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        Memory.writeFloat32(localDataSlot16, computedMetricSlot14);
                                        Memory.writeFloat32(localDataSlot17, computedMetricSlot15);
                                        Memory.writeFloat32(localDataSlot18, (Memory.readFloat32(options, 8) + computedMetricSlot11));
                                        Memory.writeFloat32(localDataSlot19, computedMetricSlot12);
                                        Memory.writeFloat32(localDataSlot21, computedMetricSlot16);
                                        Memory.writeFloat32(localDataSlot22, (computedMetricSlot13 + Memory.readFloat32(options, 20)));
                                        computedMetricSlot17 = ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8))) * workItemSixth;
                                        computedMetricSlot18 = (computedMetricSlot17 >> 32) + ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8)));
                                        localDataSixth = (computedMetricSlot18 >> 7) + (computedMetricSlot18 >> 31);
                                        computedMetricSlot19 = (Memory.readInt32(workItemSlot11, 4)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 9));
                                        computedMetricSlot20 = ((computedMetricSlot19 * workItemSixth) >> 32) + computedMetricSlot19;
                                        localDataSeventh = (computedMetricSlot20 >> 7) + (computedMetricSlot20 >> 31);
                                        computedMetricSlot21 = (Memory.readInt32(workItemSlot11, 8)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 10));
                                        computedMetricSlot22 = ((computedMetricSlot21 * workItemSixth) >> 32) + computedMetricSlot21;
                                        localDataEighth = (computedMetricSlot22 >> 7) + (computedMetricSlot22 >> 31);
                                        computedMetricSlot26 = Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 11);
                                        computedMetricSlot28 = Memory.readFloat32(options, 8) + computedMetricSlot11;
                                        computedMetricSlot29 = computedMetricSlot15;
                                        computedMetricSlot30 = computedMetricSlot13 + Memory.readFloat32(options, 20);
                                        computedMetricSlot31 = computedMetricSlot16;
                                        computedMetricSlot32 = computedMetricSlot14;
                                        computedMetricSlot33 = computedMetricSlot12;
                                    }
                                    enterBranchSeventh = false;
                                    computedMetricSlot23 = ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26)) * workItemSixth;
                                    computedMetricSlot24 = (computedMetricSlot23 >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26));
                                    localDataNinth = (computedMetricSlot24 >> 7) + (computedMetricSlot24 >> 31);
                                    computedMetricSlot25 = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56) + (Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4) * 80);
                                    Memory.writeUint8(target, 84, 1);
                                    Memory.writeBlock128(localData, Memory.readBlock128(localDataSixth));
                                    computedMetricSlot26 = Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4);
                                    workItemExtra = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56);
                                    workItemFifth = computedMetricSlot25;
                                    computedMetricSlot27 = 1;
                                    computedMetricSlot35 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot36 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot37 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot38 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot39 = computedMetricSlot28 + ((computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 72)));
                                    computedMetricSlot40 = ((computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 72))) + computedMetricSlot30;
                                    if ((localDataAlt & 1) == 0) {
                                        if ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) {
                                            computedMetricSlot27 = 1;
                                        } else {
                                            computedMetricSlot27 = Memory.readInt32((workItemExtra + (computedMetricSlot26 * 80)) + 48);
                                        }
                                    }
                                    Memory.writeInt32(target, 80, (computedMetricSlot27));
                                    Engine.executeHelperVariant768(Memory.readInt64(workItemFifth), 0, localDataAux);
                                    computedMetricSlot28 = simd_scvtf(Memory.readFloat32(localDataExtra));
                                    computedMetricSlot29 = simd_scvtf(Memory.readFloat32(localDataFifth));
                                    Engine.executeHelperVariant705(localDataTenth, ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)), ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)));
                                    Memory.writeFloat32(localDataTenth, computedMetricSlot38);
                                    Memory.writeFloat32(localDataSlot11, computedMetricSlot37);
                                    Memory.writeFloat32(localDataSlot12, (computedMetricSlot39 + ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    Memory.writeFloat32(localDataSlot13, computedMetricSlot36);
                                    Memory.writeFloat32(localDataSlot14, computedMetricSlot35);
                                    Memory.writeFloat32(localDataSlot15, (computedMetricSlot40 + ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    computedMetricSlot41 = Projectile.processProjectileStepVariant22(target, Memory.readInt64(workItemFifth), localDataTenth, localDataAux, 0.0, 0.0);
                                    result = computedMetricSlot41;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            workItemNinth = workItemNinth + 4;
                        } while (localDataNext != workItemNinth);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeUint8(target, 84, 0);
                        Memory.writeInt32(target, 80, 0);
                        workItemExtra = localDataSlot20;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (!shouldJumpSixth) {
                return result;
            }
            Engine.executeHelperVariant795(zombie, context, targetXAlt, localDataSlot16, localDataSixth);
            computedMetricSlot42 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot43 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot22));
            computedMetricSlot44 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot45 = Memory.readFloat32(options, 8) + ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot22)));
            Memory.writeFloat32(localDataSlot16, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19))));
            Memory.writeFloat32(localDataSlot17, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21))));
            Memory.writeFloat32(localDataSlot18, computedMetricSlot45);
            Memory.writeFloat32(localDataSlot19, computedMetricSlot44);
            Memory.writeFloat32(localDataSlot21, computedMetricSlot42);
            Memory.writeFloat32(localDataSlot22, (computedMetricSlot43 + Memory.readFloat32(options, 20)));
            computedMetricSlot46 = ((Memory.readInt32(workItemSlot11)) * localDataSixth) * workItemSixth;
            computedMetricSlot47 = (computedMetricSlot46 >> 32) + ((Memory.readInt32(workItemSlot11)) * localDataSixth);
            localDataSixth = (computedMetricSlot47 >> 7) + (computedMetricSlot47 >> 31);
            computedMetricSlot48 = ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh) * workItemSixth;
            computedMetricSlot49 = (computedMetricSlot48 >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh);
            localDataSeventh = (computedMetricSlot49 >> 7) + (computedMetricSlot49 >> 31);
            computedMetricSlot50 = ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth) * workItemSixth;
            computedMetricSlot51 = (computedMetricSlot50 >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth);
            localDataEighth = (computedMetricSlot51 >> 7) + (computedMetricSlot51 >> 31);
            computedMetricSlot26 = localDataNinth;
            computedMetricSlot28 = computedMetricSlot45;
            computedMetricSlot29 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot30 = computedMetricSlot43 + Memory.readFloat32(options, 20);
            computedMetricSlot31 = computedMetricSlot42;
            computedMetricSlot32 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot33 = computedMetricSlot44;
            enterBranchSeventh = true; continue;
            break;
        }
    }

}
