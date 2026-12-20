/**
 * PlantExplodeOVine extends PlantWallnut
 * Hierarchy: PlantExplodeOVine -> PlantWallnut -> PlantFramework -> RtObject
 */
"use strict";

export class PlantExplodeOVine extends PlantWallnut {
    constructor() {
        super();
        this.explodeRadius = null;
        this.isInvincible = null;
        this.smashShouldKillPlant = null;
    }

    getRtClass() {
        return this.getStaticClassVariant3();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantExplodeOVine.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        this.classDescriptor = PlantWallnut.ClassDescriptor;
        WeakRef.clear(this.shield);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantExplodeOVine.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        this.classDescriptor = PlantWallnut.ClassDescriptor;
        WeakRef.clear(this.shield);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0, isMatch = 0, queryResultFifth = 0, queryResultSixth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataAlt = 0, entityWeakRefFifth = 0;
        super.initializeFramework();
        this.isInvincible = 256;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultNext = PlantExplodeOVine.processBombardmintStepSixth(queryResult, entityWeakRefAlt, "ExplodeRadius");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.explodeRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        workItemNext = this.explodeRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(workItemNext);
        WeakRef.initEmpty("ExplodeRadius");
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 5, entityWeakRefFifth);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefFifth);
        if (resolvedEntityNext != 0) {
            queryResultAlt = PlantExplodeOVine.getStaticClassVariant4();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultAlt);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantExplodeOVine.processBombardmintStepFourth(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(workItemNext);
        let queryResultAux = Engine.executeHelperVariant86(this.plant);
        Memory.writeInt32(workItemNext, 368, queryResultAux);
        let animRig = Plant.getAnimRig(this.plant);
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(animRig, localData, 0, localDataAlt);
        let queryResultExtra = Engine.executeHelperVariant573(this.plant);
        result = queryResultExtra;
        if ((result & 1) != 0) {
            queryResultFifth = PlantExplodeOVine.processElectricCurrantStepVariant38();
            result = queryResultFifth;
            if ((result & 1) == 0) {
                queryResultSixth = this.processPOPANIMEFFECTSEXPLODEOVINE(0);
                result = queryResultSixth;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResult = Plant.hasTargetInLane(this.plant);
        return (~queryResult) & 1;
    }

    activatePlantFood() {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        Engine.executeHelperVariant576(this.plant);
        Memory.writeInt32(this.plant + 156, 5);
        super.activatePlantFood();
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.shield);
        let queryResultNext = PlantExplodeOVine.processBlockoliStepVariant11(resolvedEntityNext);
        if ((queryResultNext & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            resolvedEntity.onPlantDamaged();
        }
        let queryResultAlt = this.processPOPANIMEFFECTSEXPLODEOVINE(2);
        return queryResultAlt;
    }

    canBePushedOrPulled() {
        let queryResult = this.getChargeOrStageLevel();
        return (~queryResult) & 1;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, animRig = 0, animRigNext = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, entityWeakRefAux = 0;
        let queryResultAux = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultAux, this.shield, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItemNext = outResult;
        workItemAlt = this.shield;
        resolvedEntity = queryResultAux;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefAlt);
                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultExtra;
                if (result != 0) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    resolvedEntity = queryResultFifth;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        PlantExplodeOVine.processBlockoliStepVariant9(resolvedEntity);
        workItemAux = queryResultSixth;
        resolvedEntity = WeakRef.resolve(workItemAlt);
        PlantExplodeOVine.processBlockoliStepEighth(workItemAux, damageInfo, entityWeakRefAlt);
        shouldJumpSeventh = false;
        if (((resolvedEntity) & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            queryResultNext = PlantExplodeOVine.processBlockoliStepVariant9(workItemAlt);
            if ((queryResultNext & 1) == 0) {
                shouldJumpSeventh = true;
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
        }
        if (!skipSectionEighth) {
            computedMetric = Memory.readFloat32(this.plant + 164);
        }
        if (!skipSectionEighth) {
            shouldJumpSecond = false;
        }
        if (!skipSectionEighth) {
            shouldJumpFifth = false;
        }
        shouldJumpStep17 = false;
        if (!skipSectionEighth) {
            shouldJumpStep16 = false;
            if (computedMetric >= 0.0) {
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                shouldJumpStep15 = false;
                if (computedMetric <= Memory.readFloat32(localDataExtra)) {
                    animRig = Plant.getAnimRig();
                    localDataAlt = 0;
                    localDataAux = 0;
                    localDataNext = 12;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAnimStoppedCallback");
                    PopAnimRig.playClipLooped(animRig, localDataNext, 0, entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    this.isInvincible = 1;
                    DamageInfo.initialize(outResult, damageInfo);
                    Memory.writeInt32(outResult, 8, 0);
                    Memory.writeInt64(outResult, this.plant);
                    if (this == 0) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        workItem = localDataSlot16;
                        if (workItem == this) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            workItemNext = workItem;
                            do {
                                workItemNext = workItemNext - 24;
                                if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemNext;
                            } while (this != workItem);
                            result = localDataSlot15;
                            shouldJumpFirst = true;
                        }
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                }
            }
            if (shouldJumpStep16) {
                shouldJumpStep17 = true;
            }
        }
        skipSectionStep18 = Boolean(shouldJumpStep17);
        if (!skipSectionStep18) {
            if (!skipSectionEighth) {
                skipSectionSixth = Boolean(shouldJumpFifth);
            }
        }
        if (!skipSectionStep18) {
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
            }
        }
        do {
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeBlock128(outResult, Memory.readBlock128(entityWeakRefAlt));
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeInt64(outResult, 16, localDataFifth);
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeInt64(outResult, 40, localDataEighth);
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeBlock128(outResult + 24, Memory.readBlock128(localDataSixth));
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeInt64(outResult, 64, localDataSlot11);
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeBlock128(outResult + 48, Memory.readBlock128(localDataNinth));
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSeventh = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataEighth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSixth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataTenth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot11 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeBlock128(outResult + 72, Memory.readBlock128(localDataSlot12));
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataNinth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot13 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot14 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot12 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot16 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot17 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataSlot15 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeInt64(outResult, 88, localDataSlot14);
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeInt64(outResult, 112, localDataSlot17);
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeBlock128(outResult + 96, Memory.readBlock128(localDataSlot15));
                        }
                    }
                }
            }
            if (!skipSectionStep18) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            Memory.writeInt32(outResult, 120, localDataSlot18);
                        }
                    }
                }
            }
            skipSectionStep18 = false;
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        result = localDataSlot12;
                    }
                }
            }
            enterBranchStep11 = false;
            shouldJumpStep22 = false;
            while (true) {
                if (enterBranchStep11 || (!skipSectionEighth)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (enterBranchStep12 || (!skipSectionSixth)) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (enterBranchStep13 || (!skipSectionThird)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (enterBranchStep14 || (result != 0)) {
                                enterBranchStep11 = false;
                                localDataSlot13 = result;
                                Memory.release(result);
                            }
                        }
                    }
                }
                shouldJumpStep10 = false;
                shouldJumpStep21 = false;
                repeatStep9: while (true) {
                    if (!skipSectionEighth) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                result = localDataNinth;
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                if (result != 0) {
                                    localDataTenth = result;
                                    Memory.release(result);
                                }
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                result = localDataSixth;
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                if (result != 0) {
                                    localDataSeventh = result;
                                    queryResultAlt = Memory.release(result);
                                    result = queryResultAlt;
                                }
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                return result;
                            }
                        }
                    }
                    skipSectionEighth = false;
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            animRigNext = Plant.getAnimRig(this.plant);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataNext = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataAlt = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataNext = 26;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localDataAux = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            PopAnimRig.playClip(animRigNext, "plantfood_off", 0, localData);
                        }
                    }
                    shouldJumpStep20 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep19 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep19 = true;
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                        break;
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        result = this;
                    }
                    skipSectionThird = false;
                    Memory.release(result);
                    result = localDataSlot12;
                    if (result != 0) {
                        shouldJumpStep10 = true;
                        break;
                    }
                    continue repeatStep9;
                    break;
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                    break;
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
        } while (shouldJumpStep22);
    }

    getEffectiveAttackDamage(damageInfo) {
        let queryResult = 0, animRig = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = damageInfo;
        if (result.isInvincible == 0) {
            resolvedEntity = WeakRef.resolve(this.shield);
            queryResult = PlantExplodeOVine.processBlockoliStepVariant10(resolvedEntity, damageInfo);
            if ((queryResult & 1) != 0) {
                this.smashShouldKillPlant = 0;
            }
            animRig = Plant.getAnimRig(this.plant);
            localDataNext = 0;
            localData = 12;
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PopAnimRig.playClipLooped(animRig, localData, 0, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            this.isInvincible = 1;
        }
        return result;
    }

    hasCustomSplashDamage() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.shield);
        workItem = this.shield;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = PlantExplodeOVine.processBlockoliStepVariant9(resolvedEntity);
            if ((queryResult & 1) != 0) {
                return 1;
            }
        }
        return 0;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                this.processPOPANIMEFFECTSEXPLODEOVINE(1);
                return 1;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return this.isInvincible;
    }

    handleVirtualAttack(target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 6) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
            result = queryResult;
            if (result == 0) {
                queryResultNext = this.processPOPANIMEFFECTSEXPLODEOVINE(1);
                result = queryResultNext;
                if (this.smashShouldKillPlant != 0) {
                return Engine.executeHelperVariant574(this.plant, Memory.readInt64(this.plant + 176), 0);
                }
                this.isInvincible = 256;
                return result;
            }
        }
        return result;
        if (this.smashShouldKillPlant != 0) {
            return Engine.executeHelperVariant574(this.plant, Memory.readInt64(this.plant + 176), 0);
        }
        this.isInvincible = 256;
        return result;
    }

    static processBrambleBushStepSecondary(zombie, duration) {
        let result = 0, resolvedEntity = 0;
        let targetY = 0.0, computedMetric = 0.0, targetX = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        targetY = zombie.positionY;
        computedMetricNext = duration;
        targetX = zombie.positionX;
        resolvedEntity = WeakRef.resolve(board + 984);
        let workItem = computedMetric;
        computedMetric = ((targetX + computedMetric) > ((Memory.readInt32(resolvedEntity, 120)) + 776)) ? ((Memory.readInt32(resolvedEntity, 120)) + 776) : (targetX + computedMetric);
        let queryResult = WeakRef.clear(entityWeakRef, ((Memory.readInt32(resolvedEntity, 120)) + 776));
        result = queryResult;
        return computedMetricNext;
    }

    static processElectricPeashooterStepFifth(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantExplodeOVine.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant194((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.executeHelperVariant189(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", PlantWallnut.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LastStandMinigameModule", 128);
        }
    }

    static processChilibeanStepSixth(zombie) {
        let workItem = ((Memory.readInt32(zombie, 92)) == 9) | ((Memory.readInt32(zombie, 92)) == 7);
        return workItem;
    }

    static processExplodeONutStep(zombie, target) {
        Memory.writeUint8(zombie, 576, (target & 1));
        return;
    }

    static getStaticClassVariant2() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantWallnut.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processBombardmintStepTertiary(zombie) {
        PlantExplodeOVine.processBombardmintStepVariant9(zombie);
        return zombie.getPlantHitOffset();
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantExplodeOVine.processBombardmintStepFifth((zombie + 376), target);
    }

    static processBombardmintStepFifth(zombie, target) {
        let targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        if (zombie != target) {
            workItem = (((Memory.readUint8(target, 184)) & 1) != 0) ? Memory.readInt64(target, 200) : ((target + 184) + 1);
            workItemNext = (((Memory.readUint8(target, 184)) & 1) == 0) ? ((Memory.readUint8(target, 184)) >> 1) : Memory.readInt64(target, 192);
            StringUtils.assign((zombie + 184), workItem, workItemNext);
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            workItemAlt = (((Memory.readUint8(target, 216)) & 1) == 0) ? (target + 217) : Memory.readInt64(target, 232);
            workItemAux = (((Memory.readUint8(target, 216)) & 1) == 0) ? ((Memory.readUint8(target, 216)) >> 1) : Memory.readInt64(target, 224);
            StringUtils.assign((zombie + 216), workItemAlt, workItemAux);
            WeakRef.copyAssign((zombie + 248), (target + 248));
            Engine.executeHelperVariant146((zombie + 256), Memory.readInt64(target, 256), target.gridCellX);
            Memory.writeInt32(zombie, 280, (target.currentHealth));
            Engine.executeHelperVariant147((zombie + 288), target.pushStepCount, target.gridItemPropsRef);
            Engine.executeHelperVariant148((zombie + 312), target.animRigRef, Memory.readInt64(target, 320));
        } else {
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            WeakRef.copyAssign((zombie + 248), (target + 248));
        }
        return zombie;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantWallnut", 24);
        }
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantExplodeOVine.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantExplodeOVine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantExplodeOVine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantExplodeOVine.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 496, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantWallnut", rtClassAlt, PlantWallnut.createInstance);
                PlantExplodeOVine.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantExplodeOVine", workItem, PlantExplodeOVine.createInstance);
            PlantExplodeOVine.registerReflectionVariant4();
            result = Memory.readInt64(PlantExplodeOVine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantExplodeOVine", 40);
        }
    }

    processPOPANIMEFFECTSEXPLODEOVINE() {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        this.getPowerPropsDamageRadius();
        resolvedEntity = WeakRef.resolve(this.explodeRadius);
        PlantExplodeOVine.processBombardmintStepTertiary(resolvedEntity);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION", entityWeakRef);
        workItem = queryResult;
        computedMetricAux = Memory.readFloat64(this.plant + 24);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        let workItemNext = computedMetricAux;
        computedMetricAux = simd_fcvtzs_2s(simd_pack_f32x2((computedMetricNext + -145.0), (simd_lane_f32(computedMetricAux, 1) + -200.0)));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetricNext + -145.0), (simd_lane_f32(workItemNext, 1) + -200.0)));
        resolvedEntity.getPlantHitOffset(1.5);
        computedMetricAlt = simd_scvtf_2s(computedMetricAux);
        Memory.writeFloat64(localData, computedMetricAlt);
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
        Memory.writeInt32(resolvedEntity, 28, 300000);
        PlantExplodeOVine.processExplodeONutStepSecondary(resolvedEntity);
        EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        let queryResultNext = this.processExplodeOVineStep();
        return queryResultNext;
    }

    static getPowerPropsDamageRadius(zombie, target) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 312));
        resolvedEntityNext = target;
        resolvedEntityAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntityAlt + 176), 5, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityAlt != 0) {
            queryResultNext = PlantExplodeOVine.getStaticClassVariant4();
            isMatch = resolvedEntityAlt.isInstanceOf(queryResultNext);
            resolvedEntityAlt = ((isMatch & 1) != 0) ? resolvedEntityAlt : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let props = PlantExplodeOVine.getProps(zombie);
        result = props;
        if ((resolvedEntityNext) != 0) {
            if ((resolvedEntityNext) != 1) {
                if ((resolvedEntityNext) != 2) {
                    resolvedEntityNext = WeakRef.resolve(zombie + 24);
                    queryResultAlt = PlantExplodeOVine.processBombardmintStepFourth(resolvedEntity, (resolvedEntityAlt + 64));
                    return queryResultAlt;
                }
                workItem = result + 460;
                Memory.writeInt32(resolvedEntityAlt, 344, (Memory.readInt32(workItem)));
                resolvedEntityNext = WeakRef.resolve(zombie + 24);
                queryResultAlt = PlantExplodeOVine.processBombardmintStepFourth(resolvedEntity, (resolvedEntityAlt + 64));
                return queryResultAlt;
            }
            workItem = result + 456;
            Memory.writeInt32(resolvedEntityAlt, 344, (Memory.readInt32(workItem)));
            resolvedEntityNext = WeakRef.resolve(zombie + 24);
            queryResultAlt = PlantExplodeOVine.processBombardmintStepFourth(resolvedEntity, (resolvedEntityAlt + 64));
            return queryResultAlt;
        }
        workItem = result + 452;
        Memory.writeInt32(resolvedEntityAlt, 344, (Memory.readInt32(workItem)));
        resolvedEntityNext = WeakRef.resolve(zombie + 24);
        queryResultAlt = PlantExplodeOVine.processBombardmintStepFourth(resolvedEntity, (resolvedEntityAlt + 64));
        return queryResultAlt;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ExplodeOVineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processExplodeOVineStep(zombie) {
        let queryResult = 0, queryResultNext = 0, board = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemNinth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        localDataExtra = 0;
        localDataNext = Memory.readInt64((Memory.readInt64(zombie, 8)) + 24);
        localDataAux = Memory.readInt32((Memory.readInt64(zombie, 8)) + 32);
        let props = PlantExplodeOVine.getProps(zombie);
        PlantExplodeOVine.processElectricPeashooterStepFifth(localDataExtra, 2, localDataNext, Memory.readFloat32(props, 464));
        let propsNext = PlantExplodeOVine.getProps(zombie);
        result = propsNext;
        workItemAlt = propsNext;
        if (workItemNext != workItemSixth) {
            localData = Sexy_Delegate1_Zombie.ClassDescriptor;
            workItemAux = engine.messageRouter;
            workItemSeventh = entityWeakRef + 40;
            workItemEighth = entityWeakRef + 8;
            do {
                workItemExtra = Memory.readInt64(workItemNext);
                if (workItemExtra != 0) {
                    queryResult = workItemExtra.configureActionProjectileStats(0);
                    result = queryResult;
                    if ((result & 1) != 0) {
                        if (((workItemExtra.entityFlags) & 1) == 0) {
                            queryResultNext = PlantExplodeOVine.processBrambleBushStepSecondary(workItemExtra, Memory.readFloat32(workItemAlt, 468));
                            Memory.writeFloat32(localDataNext, queryResultNext);
                            Memory.writeFloat32(localDataAlt, computedMetric);
                            Memory.writeFloat32(localDataAux, computedMetricNext);
                            result = queryResultNext;
                            if (result > workItemExtra.positionX) {
                                board = Board.getCurrent();
                                rtClass = ZombieTosserSubSystem.getStaticClass();
                                queryResultAlt = Board.spawnGridItemAtCell(board, rtClass);
                                WeakRef.initFromObject(entityWeakRef, 0);
                                Memory.writeInt64(workItemEighth, 0);
                                Memory.writeInt64(workItemEighth, 8, 0);
                                Memory.writeInt64(workItemEighth, 16, 0);
                                Memory.writeInt64(workItemSeventh, 0);
                                Memory.writeInt64(workItemSeventh, 8, 0);
                                Memory.writeInt32(workItemSeventh, 24, 0);
                                Memory.writeInt64(workItemSeventh, 16, 0);
                                queryResultAux = Engine.executeHelperVariant119(queryResultAlt, workItemExtra, localDataNext, entityWeakRef, 0, Memory.readInt64(zombie, 8), Memory.readFloat32(workItemAlt, 476), Memory.readFloat32(workItemAlt, 472));
                                workItemExtra = queryResultAux;
                                queryResultExtra = WeakRef.clear(entityWeakRef);
                                result = queryResultExtra;
                                if (((workItemExtra) & 1) != 0) {
                                    queryResultFifth = (Memory.readInt64(workItemAux)).destroyAndFree(EngineGlobals.staticSlot2);
                                    Memory.writeInt32((Memory.readInt64(workItemAux)) + 80, ((Memory.readInt32((Memory.readInt64(workItemAux)) + 80)) + 1));
                                    result = queryResultFifth;
                                    workItem = (Memory.readInt32((Memory.readInt64(workItemAux)) + 80)) + 1;
                                    workItemNinth = workItemAux;
                                    workItemAux = Memory.readInt64(queryResultFifth, 8);
                                    workItemExtra = Memory.readInt64(workItemNinth);
                                    workItemFifth = Memory.readInt64(queryResultFifth);
                                    if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                        do {
                                            queryResultSixth = workItemFifth.registerOrSerializeFields(0);
                                            result = queryResultSixth;
                                            workItemFifth = workItemFifth + 48;
                                        } while (workItemAux != workItemFifth);
                                        workItem = Memory.readInt32(workItemExtra, 80);
                                    }
                                    Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
                                    workItemAux = engine.messageRouter;
                                    if (((workItem) - 1) == 0) {
                                        queryResultSeventh = MessageRouter.flushDeferred(workItemExtra);
                                        result = queryResultSeventh;
                                    }
                                }
                            }
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemNext != workItemSixth);
        }
        if (workItemNext != 0) {
            queryResultEighth = Memory.release(workItemNext);
            result = queryResultEighth;
        }
        return result;
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

    static processExplodeONutStepSecondary(zombie) {
        let queryResult = 0;
        let audioMgr = 0, resolvedEntity = 0, workItem = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        resolvedEntity = zombie;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 176);
        Engine.executeHelperVariant323(audioMgr, workItem);
        audioMgr = WeakRef.resolve(resolvedEntity);
        let queryResultNext = PlantExplodeOVine.processExplodeONutStep(audioMgr, 1);
        return queryResultNext;
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantExplodeOVine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantExplodeOVine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantExplodeOVine.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsDamageRadius", workItem, PowerPropsDamageRadius.createInstance);
            PlantExplodeOVine.registerReflectionVariant5();
            result = Memory.readInt64(PlantExplodeOVine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

    static processElectricCurrantStepVariant38() {
        let boardNext = 0, rtClass = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            rtClass = PlantExplodeOVine.getStaticClass();
            queryResult = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), rtClass);
            if (queryResult != 0) {
                queryResultNext = PlantExplodeOVine.processChilibeanStepSixth();
                workItem = queryResultNext ^ 1;
                return (workItem) & 1;
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processBlockoliStepEighth(zombie, target, outResult) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let targetX = 0.0;
        DamageInfo.initialize(outResult);
        workItem = zombie + 24;
        targetX = zombie.positionX;
        if (Memory.readFloat32(workItem) > 0.0) {
            if (Memory.readFloat32(target, 8) <= targetX) {
                computedMetric = zombie.getZombieEatSound();
                result = computedMetric;
                workItem = outResult + 8;
                Memory.writeInt32(workItem, 0);
                return result;
            }
            computedMetricNext = zombie.onPlantEatenByZombie();
            Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie) + Memory.readFloat32(outResult, 8)));
            result = computedMetricNext;
            Memory.writeInt32(workItem, 0);
            return result;
        }
        let computedMetricAlt = zombie.onPlantKilled();
        return computedMetricAlt;
    }

    static processBlockoliStepVariant9(zombie) {
        return zombie.positionX > 0.0;
    }

    static processBlockoliStepVariant10(zombie) {
        let result = 0;
        result = zombie;
        if (result.positionX > 0.0) {
            result.getPlantHitOffset();
            return 1;
        }
        return 0;
    }

    static processBlockoliStepVariant11(zombie) {
        return zombie.positionX != zombie.positionY;
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
