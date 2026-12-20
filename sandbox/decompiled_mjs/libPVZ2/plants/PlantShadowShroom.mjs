/**
 * PlantShadowShroom extends PlantFramework
 * Hierarchy: PlantShadowShroom -> PlantFramework -> RtObject
 */
"use strict";

export class PlantShadowShroom extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantShadowShroom._cachedRtClass) {
            PlantShadowShroom._cachedRtClass = RtClass.create("PlantShadowShroom", PlantFramework.getStaticClass());
            PlantShadowShroom.registerReflection();
        }
        return PlantShadowShroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        return;
    }

    onPopAnimCommand() {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItemNext = animRig;
        workItemAlt = this;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_ShadowShroom>workItemNext;
        }
        let queryResult = PlantShadowShroom.processDusklobberStepVariant13(this.plant);
        localDataNext = 0;
        localData = 0;
        workItem = ((queryResult & 1) != 0) ? PlantShadowShroom.staticDescriptorPrimary : PlantShadowShroom.staticDescriptorSecondary;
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
                        queryResultNext = PlantShadowShroom.processShadowShroomStep(workItemNext, computedMetric);
                        result = queryResultNext;
                        if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    queryResultNext = PlantShadowShroom.processShadowShroomStep(workItemNext, computedMetric);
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
            queryResultNext = PlantShadowShroom.processShadowShroomStep(workItemNext, computedMetric);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 5;
    }

    activatePlantFood() {
        Memory.writeInt32(this.plant + 156, 5);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let computedMetric = 0.0;
        workItem = Memory.readInt64(damageInfo);
        if (workItem != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = this.processShadowShroomStepSecondary(workItem);
                if ((queryResult & 1) == 0) {
                    if (((Memory.readUint8(damageInfo, 18)) & 5) != 0) {
                        computedMetric = Memory.readFloat32(this.plant + 164);
                        if (computedMetric > 0.0) {
                            if ((computedMetric - Memory.readFloat32(damageInfo, 8)) <= 0.0) {
                                queryResultNext = this.getChargeOrStageLevel();
                                if ((queryResultNext & 1) == 0) {
                                    this.getEffect_PopAnim();
                                    this.processShadowShroomStepTertiary(workItem);
                                }
                            }
                        }
                    }
                }
            }
        }
        return DamageInfo.initialize(outResult, damageInfo);
    }

    onSpecialAnimCue(target) {
        let queryResultAux = 0, isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false;
        let props = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = target;
        workItemAlt = Memory.readUint8(target);
        shouldJumpStep11 = false;
        shouldJumpStep24 = false;
        shouldJumpStep37 = false;
        enterBranchStep38 = false;
        while (true) {
            if (enterBranchStep38 || (workItemSlot11 == 10)) {
                enterBranchStep39 = Boolean(enterBranchStep38);
                if (!enterBranchStep39) {
                    queryResultAux = Memory.compare(((((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), "use_action", 10);
                    shouldJumpStep10 = false;
                    shouldJumpStep23 = false;
                    shouldJumpStep36 = false;
                }
                if (enterBranchStep39 || (queryResultAux == 0)) {
                    enterBranchStep40 = Boolean(enterBranchStep39);
                    if (!enterBranchStep40) {
                        shouldJumpStep9 = false;
                        shouldJumpStep22 = false;
                        shouldJumpStep35 = false;
                    }
                    if (enterBranchStep40 || ((Memory.readInt32(this.plant + 156)) == 5)) {
                        enterBranchStep41 = Boolean(enterBranchStep40);
                        if (!enterBranchStep41) {
                            props = this.getProps();
                            localData = 0;
                            PlantShadowShroom.processBoingsettaStepFourth(localData, 2);
                            workItemAux = props;
                            shouldJumpEighth = false;
                            shouldJumpStep21 = false;
                            shouldJumpStep34 = false;
                        }
                        if (enterBranchStep41 || (workItemExtra != workItemEighth)) {
                            enterBranchStep42 = Boolean(enterBranchStep41);
                            if (!enterBranchStep42) {
                                workItemFifth = localDataNext + 16;
                                workItemTenth = TimeMgr.ClassDescriptor;
                                shouldJumpSeventh = false;
                                shouldJumpStep20 = false;
                                shouldJumpStep33 = false;
                            }
                            do {
                                if (!enterBranchStep42) {
                                    workItemSixth = Memory.readInt64(workItemExtra);
                                    shouldJumpSixth = false;
                                    shouldJumpStep19 = false;
                                    shouldJumpStep32 = false;
                                    if (workItemSixth != 0) {
                                        shouldJumpFifth = false;
                                        shouldJumpStep18 = false;
                                        shouldJumpStep31 = false;
                                        if (((workItemSixth.entityFlags) & BitUtils.bitMask(1)) != 0) {
                                            queryResult = Zombie.isDyingOrDead(workItemSixth);
                                            shouldJumpFourth = false;
                                            shouldJumpStep17 = false;
                                            shouldJumpStep30 = false;
                                            if ((queryResult & 1) == 0) {
                                                queryResultNext = Engine.executeHelperVariant382(workItemSixth);
                                                shouldJumpThird = false;
                                                shouldJumpStep16 = false;
                                                shouldJumpStep29 = false;
                                                if ((queryResultNext & 1) == 0) {
                                                    shouldJumpSecond = false;
                                                    shouldJumpStep15 = false;
                                                    shouldJumpStep28 = false;
                                                    if (((Memory.readUint8(workItemSixth, 371)) & BitUtils.bitMask(1)) == 0) {
                                                        isMatch = Zombie.hasCondition(workItemSixth, "poisoned");
                                                        shouldJumpFirst = false;
                                                        shouldJumpStep14 = false;
                                                        shouldJumpStep27 = false;
                                                        if ((isMatch & 1) != 0) {
                                                            queryResultAlt = Zombie.getTypeRefPtr(workItemSixth);
                                                            workItemSeventh = Memory.readInt64(workItemNinth, 16);
                                                            computedMetric = Memory.readFloat32((Memory.readInt64(queryResultAlt, 32)) + 732);
                                                            computedMetricNext = Memory.readFloat32((Memory.readInt64(queryResultAlt, 32)) + 724);
                                                            if (!(workItemSeventh != 0)) {
                                                                allocatedBuffer = Memory.allocate(104);
                                                                Memory.fill(allocatedBuffer, 0, 104);
                                                                Memory.writeInt64(workItemNinth, 16, allocatedBuffer);
                                                                Memory.writeInt64(allocatedBuffer, workItemTenth);
                                                                workItemSeventh = allocatedBuffer;
                                                            }
                                                            localDataNext = 0;
                                                            Memory.writeFloat32(localDataAlt, (computedMetric * (computedMetricNext - workItemSeventh.entityFlags)));
                                                            Memory.fill(workItemFifth, 0, 108);
                                                            workItemSixth.onAttackAnimationComplete(localDataNext);
                                                            workItemSeventh = Memory.readInt64((Memory.readInt64(workItemSixth)) + 280);
                                                            if (workItemSeventh == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                            shouldJumpStep13 = false;
                                                            shouldJumpStep26 = false;
                                                            if (!shouldJumpFirst) {
                                                                workItemAlt = localDataSeventh;
                                                                if (workItemAlt == workItemSeventh) {
                                                                    shouldJumpStep26 = true;
                                                                }
                                                                if (!shouldJumpStep26) {
                                                                    workItemFifth = workItemTenth;
                                                                    workItem = workItemNinth;
                                                                    workItemNinth = workItemAlt;
                                                                    workItemTenth = workItem;
                                                                    do {
                                                                        workItemNinth = workItemNinth - 24;
                                                                        if (!(((Memory.readUint8(workItemNinth)) & 1) == 0)) {
                                                                            Memory.release(Memory.readInt64(workItemAlt - 8));
                                                                        }
                                                                        workItemAlt = workItemNinth;
                                                                    } while (workItemSeventh != workItemAlt);
                                                                    result = localDataSixth;
                                                                    workItemNinth = workItemTenth;
                                                                    workItemTenth = workItemFifth;
                                                                    shouldJumpStep13 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep26) {
                                                                shouldJumpStep27 = true;
                                                            }
                                                            if (!shouldJumpStep27) {
                                                                if (shouldJumpStep13) {
                                                                    shouldJumpStep14 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep27) {
                                                            shouldJumpStep28 = true;
                                                        }
                                                        if (!shouldJumpStep28) {
                                                            if (shouldJumpStep14) {
                                                                shouldJumpStep15 = true;
                                                            }
                                                            if (!shouldJumpStep15) {
                                                                if (shouldJumpFirst) {
                                                                    shouldJumpSecond = true;
                                                                }
                                                                if (!shouldJumpSecond) {
                                                                    Zombie.applyCondition(workItemSixth, "poisoned", this.plant, Memory.readFloat32(workItemAux, 456), Memory.readFloat32(workItemAux, 452));
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep28) {
                                                        shouldJumpStep29 = true;
                                                    }
                                                    if (!shouldJumpStep29) {
                                                        if (shouldJumpStep15) {
                                                            shouldJumpStep16 = true;
                                                        }
                                                        if (!shouldJumpStep16) {
                                                            if (shouldJumpSecond) {
                                                                shouldJumpThird = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep29) {
                                                    shouldJumpStep30 = true;
                                                }
                                                if (!shouldJumpStep30) {
                                                    if (shouldJumpStep16) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        if (shouldJumpThird) {
                                                            shouldJumpFourth = true;
                                                        }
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
                                                if (!shouldJumpStep18) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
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
                                            if (!shouldJumpStep19) {
                                                if (shouldJumpFifth) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep32) {
                                        shouldJumpStep33 = true;
                                        break;
                                    }
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                        break;
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                        break;
                                    }
                                }
                                enterBranchStep38 = false;
                                workItemExtra = workItemExtra + 8;
                            } while (workItemExtra != workItemEighth);
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                            }
                            if (!shouldJumpStep34) {
                                if (shouldJumpStep20) {
                                    shouldJumpStep21 = true;
                                }
                                if (!shouldJumpStep21) {
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                            if (!shouldJumpStep22) {
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    if (workItemExtra != 0) {
                                        Memory.release(workItemExtra);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                    if (!shouldJumpStep36) {
                        if (shouldJumpStep22) {
                            shouldJumpStep23 = true;
                        }
                        if (!shouldJumpStep23) {
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep36) {
                    shouldJumpStep37 = true;
                }
                if (!shouldJumpStep37) {
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                    }
                }
            }
            if (!shouldJumpStep37) {
                skipSectionStep25 = Boolean(shouldJumpStep24);
                if (!skipSectionStep25) {
                    skipSectionStep12 = Boolean(shouldJumpStep11);
                }
                if (!skipSectionStep25) {
                    if (!skipSectionStep12) {
                        return 0;
                    }
                }
            }
            if (!skipSectionStep25) {
                if (!skipSectionStep12) {
                    result = workItemSeventh;
                }
            }
            skipSectionStep25 = false;
            if (!skipSectionStep12) {
                Memory.release(result);
            }
            skipSectionStep12 = false;
            result = localDataFifth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataExtra;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataAux;
            if (result != 0) {
                Memory.release(result);
            }
            Zombie.removeCondition(workItemSixth, "poisoned");
            enterBranchStep38 = true; continue;
            break;
        }
    }

    static processBoingsettaStepFourth(zombie, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantShadowShroom.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantShadowShroom.staticDescriptorSecondary));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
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
            ReflectionRegistry.registerClass("PlantShadowShroom", 16);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShadowShroomProps", 488);
        }
    }

    static processShadowShroomStep(zombie, target) {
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
                        queryResult = PlantShadowShroom.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantShadowShroom.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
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
            queryResult = PlantShadowShroom.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    processShadowShroomStepSecondary(target) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let props = PlantShadowShroom.getProps();
        workItemAux = queryResult;
        workItemFifth = Memory.readInt64(props, 464);
        workItemSixth = Memory.readInt64(props, 472);
        resolvedEntity = WeakRef.resolve(target + 160);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                resolvedEntity = Memory.readInt64(resolvedEntity, 472) != workItemFifth;
                                return resolvedEntity;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            resolvedEntity = Memory.readInt64(resolvedEntity, 472) != workItemFifth;
                            return resolvedEntity;
                        }
                        if (workItemAux == 0) {
                            resolvedEntity = Memory.readInt64(resolvedEntity, 472) != workItemFifth;
                            return resolvedEntity;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            resolvedEntity = Memory.readInt64(resolvedEntity, 472) != workItemFifth;
                            return resolvedEntity;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        resolvedEntity = Memory.readInt64(resolvedEntity, 472) != workItemFifth;
        return resolvedEntity;
    }

    getEffect_PopAnim() {
        let queryResultAux = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(this);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        localDataAux = 0;
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + -100.0), (Memory.readFloat32(this.plant + 28) + -105.0));
        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + -100.0));
        Memory.writeFloat32(localDataAlt, (Memory.readFloat32(this.plant + 28) + -105.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetricNext, -1, computedMetric, Memory.readFloat64(this.plant + 24));
        let queryResultNext = BoardEntity.computeRenderOrder(412000, Memory.readInt32(this.plant + 184), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultNext);
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 14;
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, computedMetricNext, 0);
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    processShadowShroomStepTertiary(target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let props = this.getProps();
        Zombie.applyCondition(target, "poisoned", this.plant, Memory.readFloat32(props, 456), Memory.readFloat32(props, 452));
        let queryResult = PlantShadowShroom.processEscapeRootStepVariant19(this.plant, 11);
        workItem = props;
        if ((queryResult & 1) == 0) {
            queryResultNext = PlantShadowShroom.processEscapeRootStepVariant19(this.plant, 12);
            result = queryResultNext;
            if ((result & 1) == 0) {
                return result;
            }
        }
        return Zombie.applyCondition(target, "contagiouspoison", this.plant, Memory.readFloat32(workItem, 456), 0.0);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ShadowShroomProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ShadowShroom", 1128);
        }
    }

    static processEscapeRootStepVariant19(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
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
