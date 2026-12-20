/**
 * PlantSolarSage extends PlantFramework
 * Hierarchy: PlantSolarSage -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSolarSage extends PlantFramework {
    constructor() {
        super();
        this.illuminateRadius = null;
        this.pfIlluminateRadius = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantSolarSage._cachedRtClass) {
            PlantSolarSage._cachedRtClass = RtClass.create("PlantSolarSage", PlantFramework.getStaticClass());
            PlantSolarSage.registerReflection();
        }
        return PlantSolarSage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = PlantSolarSage.ClassDescriptor;
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        WeakRef.clear(this.pfIlluminateRadius);
        WeakRef.clear(this.illuminateRadius);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = PlantSolarSage.ClassDescriptor;
        result = this.cachedHandle;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        WeakRef.clear(this.pfIlluminateRadius);
        WeakRef.clear(this.illuminateRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, isMatchNext = 0, queryResultSeventh = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
        let queryResultNext = PlantSolarSage.processBombardmintStepSixth(queryResult, entityWeakRefExtra, "illuminate_radius");
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefSixth, entityWeakRefFifth);
        WeakRef.assign(this.illuminateRadius, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefFifth);
        resolvedEntity = this.illuminateRadius;
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        let queryResultAlt = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
        computedMetric = "pf_illuminate_radius";
        let queryResultAux = PlantSolarSage.processBombardmintStepSixth(queryResultAlt, entityWeakRefAlt, computedMetric);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (queryResultAux + 8));
        WeakRef.copy(entityWeakRefSixth, entityWeakRefFifth);
        WeakRef.assign(this.pfIlluminateRadius, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefFifth);
        workItemNext = this.pfIlluminateRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
        PlantSolarSage.processEscapeRootStepFourth((resolvedEntityNext + 176), 5, 0, entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityNext != 0) {
            queryResultExtra = PlantSolarSage.getStaticClassVariant4();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultExtra);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantSolarSage.processBombardmintStepFourth(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(workItemNext);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantSolarSage.processEscapeRootStepFourth((resolvedEntity + 176), 5, 1, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            queryResultFifth = PlantSolarSage.getStaticClassVariant4();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultFifth);
            workItem = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantSolarSage.processBombardmintStepFourth(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRef);
        this.getPowerPropsSunProducer(9);
        let animRig = Plant.getAnimRig(this.plant);
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultSixth = PopAnimRig.playClip(animRig, localData, 0, localDataAlt);
        result = queryResultSixth;
        if ((localData & 1) != 0) {
            queryResultSeventh = Memory.release(localDataNext);
            result = queryResultSeventh;
        }
        return result;
    }

    onPlantStateUpdated(targetPlant) {
        let result = 0;
        this.cachedHandleSecondary = this.cachedHandle;
        result = this;
        if ((targetPlant & BitUtils.bitMask(38)) == 0) {
            return PlantSolarSage.getPowerPropsSunProducer(result, 8);
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let computedMetricAlt = 0, animRig = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, props = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultAlt = this.canFireAtTargetsInLane();
        result = queryResultAlt;
        shouldJumpStep14 = false;
        if ((result & 1) == 0) {
            localDataNext = 0;
            localDataAlt = 0;
            resolvedEntity = WeakRef.resolve(this.illuminateRadius);
            resolvedEntity.onActionCooldownReset(localDataNext);
            shouldJumpStep13 = false;
            stepGuard: {
                shouldJumpStep12 = false;
                if (workItemExtra != workItemFifth) {
                    resolvedEntity = this.cachedHandle;
                    computedMetric = 1.0;
                    do {
                        workItemAux = Memory.readInt64(workItemExtra);
                        if (workItemAux != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            workItemAlt = ((isMatch & 1) != 0) ? workItemAux : 0;
                        } else {
                            workItemAlt = 0;
                        }
                        localDataAux = workItemAlt;
                        workItem = this.cachedHandle;
                        workItemNext = this.cachedHandleSecondary;
                        if (workItemNext != workItem) {
                            do {
                                shouldJumpStep15 = false;
                                if (Memory.readInt64(workItem) != workItemAlt) {
                                    workItem = workItem + 8;
                                    if (workItemNext != workItem) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            } while (shouldJumpStep15);
                        }
                        enterBranchThird = false;
                        enterBranchFourth = false;
                        enterBranchFifth = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep19 = false;
                        while (true) {
                            shouldJumpStep10 = false;
                            shouldJumpStep18 = false;
                            while (enterBranchFifth || true) {
                                enterBranchSixth = Boolean(enterBranchFifth);
                                shouldJumpStep9 = false;
                                shouldJumpStep17 = false;
                                while (enterBranchSixth || (enterBranchFourth || true)) {
                                    enterBranchSeventh = Boolean(enterBranchSixth);
                                    shouldJumpEighth = false;
                                    if (!enterBranchSeventh) {
                                        if (enterBranchFourth) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                        break;
                                    }
                                    shouldJumpStep16 = false;
                                    if (enterBranchSeventh || (enterBranchThird || (workItemNext != workItem))) {
                                        enterBranchFifth = false;
                                        enterBranchFourth = false;
                                        enterBranchThird = false;
                                        workItemExtra = workItemExtra + 8;
                                        if (workItemExtra != workItemFifth) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            break stepGuard;
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                        break;
                                    }
                                    queryResult = this.canFireAtTargetsInLane();
                                    shouldJumpFirst = false;
                                    if ((queryResult & 1) != 0) {
                                        computedMetricAlt = Engine.executeHelperVariant701(0.0, computedMetricNext);
                                        props = this.getProps();
                                        if (computedMetricAlt >= Memory.readFloat32(props, 508)) {
                                            shouldJumpFirst = true;
                                        }
                                    } else if ((Memory.readUint8(this.plant + 195)) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (shouldJumpFirst) {
                                        enterBranchThird = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                    break;
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                workItem = this.cachedHandleSecondary;
                                shouldJumpSecond = false;
                                if (workItem != this.cachedHandleTertiary) {
                                    Memory.writeInt64(workItem, localDataAux);
                                    this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
                                    shouldJumpSecond = true;
                                }
                                if (shouldJumpSecond) {
                                    enterBranchFourth = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                                break;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                            Engine.executeHelperVariant58(resolvedEntity, localDataAux);
                            enterBranchFifth = true; continue;
                            break;
                        }
                    } while (shouldJumpStep19);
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
            if (!shouldJumpStep14) {
                if (this.cachedHandle != this.cachedHandleSecondary) {
                    animRig = Plant.getAnimRig(this.plant);
                    localData = 0;
                    localDataAux = 12;
                    queryResultAux = PopAnimRig.isPlayingClip(animRig, localDataAux);
                    resolvedEntity = queryResultAux;
                    if (((resolvedEntity) & 1) == 0) {
                        this.startAnimStoppedCallback();
                    }
                }
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResultAux = 0, computedMetricNext = 0, queryResultExtra = 0, queryResultFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, workItem = 0, queryResultNext = 0, workItemNext = 0, queryResultAlt = 0, props = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep11 = false;
        while (true) {
            enterBranchStep20 = false;
            enterBranchStep25 = false;
            while (true) {
                while (enterBranchStep25 || true) {
                    enterBranchStep26 = Boolean(enterBranchStep25);
                    if (enterBranchStep26 || (enterBranchStep20 || (enterBranchStep11 || (((Memory.readUint8(damageInfo, 18)) & 1) != 0)))) {
                        enterBranchStep27 = Boolean(enterBranchStep26);
                        if (!enterBranchStep27) {
                            enterBranchStep21 = Boolean(enterBranchStep20);
                            if (!enterBranchStep21) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    workItemAux = Memory.readInt64(damageInfo);
                                    shouldJumpThird = false;
                                    shouldJumpEighth = false;
                                }
                            }
                        }
                        if (enterBranchStep27 || (enterBranchStep21 || (enterBranchStep12 || (workItemAux != 0)))) {
                            enterBranchStep28 = Boolean(enterBranchStep27);
                            if (!enterBranchStep28) {
                                enterBranchStep22 = Boolean(enterBranchStep21);
                                if (!enterBranchStep22) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                    if (!enterBranchStep13) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = workItemAux.isInstanceOf(rtClass);
                                        shouldJumpSecond = false;
                                        shouldJumpSeventh = false;
                                    }
                                }
                            }
                            if (enterBranchStep28 || (enterBranchStep22 || (enterBranchStep13 || ((isMatch & 1) != 0)))) {
                                enterBranchStep29 = Boolean(enterBranchStep28);
                                if (!enterBranchStep29) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                    if (!enterBranchStep23) {
                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                    }
                                    if (!enterBranchStep23) {
                                        if (!enterBranchStep14) {
                                            workItemAux = Memory.readInt64(damageInfo);
                                        }
                                    }
                                    if (!enterBranchStep23) {
                                        if (!enterBranchStep14) {
                                            if (workItemAux != 0) {
                                                rtClassNext = Zombie.getStaticClass();
                                                isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                                                workItemAux = ((isMatchNext & 1) != 0) ? workItemAux : 0;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep23) {
                                        if (!enterBranchStep14) {
                                            workItemExtra = this.cachedHandle;
                                        }
                                    }
                                    if (!enterBranchStep23) {
                                        if (!enterBranchStep14) {
                                            workItemFifth = Memory.readInt64(this.cachedHandle);
                                        }
                                    }
                                    if (!enterBranchStep23) {
                                        if (!enterBranchStep14) {
                                            workItemSixth = Memory.readInt64(this.cachedHandle + 8);
                                        }
                                    }
                                    if (!enterBranchStep23) {
                                        if (!enterBranchStep14) {
                                            shouldJumpSixth = false;
                                        }
                                    }
                                }
                                if (enterBranchStep29 || (!enterBranchStep23)) {
                                    enterBranchStep30 = Boolean(enterBranchStep29);
                                    if (enterBranchStep30 || (!enterBranchStep14)) {
                                        enterBranchStep31 = Boolean(enterBranchStep30);
                                        if (!enterBranchStep31 && (Memory.readInt64(workItemExtra, 8) == Memory.readInt64(workItemExtra))) {
                                        } else {
                                            enterBranchStep25 = false;
                                            if (Memory.readInt64(workItemFifth) != workItemAux) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep23) {
                                    if (!enterBranchStep14) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                    }
                                }
                                if (enterBranchStep23 || (enterBranchStep14 || (!shouldJumpSeventh))) {
                                    if (!enterBranchStep23) {
                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                    }
                                    enterBranchStep20 = false;
                                    if (!enterBranchStep15) {
                                        queryResult = workItemAux.enterUnpoweredState();
                                    }
                                    if (!enterBranchStep15) {
                                        workItem = (((Memory.readUint8(queryResult)) & 1) == 0) ? ((Memory.readUint8(queryResult)) >> 1) : Memory.readInt64(queryResult, 8);
                                    }
                                    if (!enterBranchStep15) {
                                        result = queryResult;
                                    }
                                    if (!enterBranchStep15) {
                                        workItemAlt = Memory.readUint8(queryResult);
                                    }
                                    if (!enterBranchStep15) {
                                        shouldJumpFirst = false;
                                    }
                                    if (!enterBranchStep15) {
                                        if (workItem == 8) {
                                            if (Memory.readInt64((((workItemAlt) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)) == StringUtils.packAscii("explorer")) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep15) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (enterBranchStep15 || (!shouldJumpSecond)) {
                                        enterBranchStep16 = Boolean(enterBranchStep15);
                                        if (!enterBranchStep16) {
                                            queryResultNext = workItemAux.enterUnpoweredState();
                                            workItemNext = (((Memory.readUint8(queryResultNext)) & 1) == 0) ? ((Memory.readUint8(queryResultNext)) >> 1) : Memory.readInt64(queryResultNext, 8);
                                            result = queryResultNext;
                                            workItemAlt = Memory.readUint8(queryResultNext);
                                        }
                                        if (enterBranchStep16 || (workItemNext == 16)) {
                                            enterBranchStep17 = Boolean(enterBranchStep16);
                                            if (!enterBranchStep17) {
                                                queryResultAux = Memory.compare(((((workItemAlt) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), "explorer_veteran", 16);
                                                result = queryResultAux;
                                            }
                                            if (enterBranchStep17 || (workItemSixth == workItemFifth)) {
                                                enterBranchStep18 = Boolean(enterBranchStep17);
                                                if (!enterBranchStep18 && ((result) != 0)) {
                                                } else {
                                                    enterBranchStep11 = false;
                                                    queryResultAlt = this.canFireAtTargetsInLane();
                                                    enterBranchStep10 = false;
                                                    while (true) {
                                                        if (enterBranchStep10 || ((queryResultAlt & 1) != 0)) {
                                                            if (!enterBranchStep10) {
                                                                computedMetricNext = Engine.executeHelperVariant701(0.0, 1.0);
                                                                props = this.getProps();
                                                                if (computedMetricNext >= Memory.readFloat32(props, 508)) {
                                                                    queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
                                                                    return queryResultExtra;
                                                                }
                                                            }
                                                            enterBranchStep10 = false;
                                                            workItemAlt = this.cachedHandleSecondary;
                                                            if (workItemAlt == this.cachedHandleTertiary) {
                                                                Engine.executeHelperVariant58(workItemExtra, computedMetric);
                                                                this.startAnimStoppedCallback();
                                                                Memory.writeInt64(outResult, 0);
                                                                Memory.writeInt32(outResult, 8, 0);
                                                                queryResultFifth = Memory.fill((outResult + 16), 0, 108);
                                                                return queryResultFifth;
                                                            }
                                                            Memory.writeInt64(workItemAlt, workItemAux);
                                                            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
                                                            this.startAnimStoppedCallback();
                                                            Memory.writeInt64(outResult, 0);
                                                            Memory.writeInt32(outResult, 8, 0);
                                                            queryResultFifth = Memory.fill((outResult + 16), 0, 108);
                                                            return queryResultFifth;
                                                        }
                                                        if ((Memory.readUint8(this.plant + 195)) == 0) {
                                                            enterBranchStep10 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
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
                        if (!skipSectionFifth) {
                            queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
                        }
                        if (!skipSectionFifth) {
                            result = queryResultExtra;
                        }
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                    if (!skipSectionFifth) {
                        workItemFifth = workItemFifth + 8;
                    }
                    shouldJumpStep19 = false;
                    if (!skipSectionFifth) {
                        if (workItemSixth == workItemFifth) {
                            shouldJumpStep19 = true;
                        }
                    }
                    if (shouldJumpStep19) {
                        enterBranchStep20 = true;
                        continue;
                    }
                    break;
                }
                shouldJumpStep24 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep24 = true;
                }
                if (shouldJumpStep24) {
                    enterBranchStep25 = true;
                    continue;
                }
                break;
            }
            skipSectionFifth = false;
            if (workItemSixth != workItemFifth) {
                queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
                return queryResultExtra;
            }
            enterBranchStep11 = true; continue;
            break;
        }
    }

    onSpecialAnimCue(target) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, rtClass = 0, isMatchNext = 0, queryResultAlt = 0, props = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let queryResultAux = this.canFireAtTargetsInLane();
        workItem = Memory.readUint8(target);
        workItemNext = target;
        shouldJumpThird = false;
        shouldJumpFourth = false;
        if ((queryResultAux & 1) != 0) {
            workItemAlt = Memory.readInt64(target, 8);
            workItemAux = (workItem) & 1;
            workItemExtra = workItem >> 1;
            if (((workItemAux == 0) ? workItemExtra : workItemAlt) != 11) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                queryResultExtra = Memory.compare((((workItemAux) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_special", 11);
                if (queryResultExtra != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    localDataNext = 0;
                    localData = 0;
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, this.pfIlluminateRadius, entityWeakRef);
                    isMatch = WeakRef.isNull(entityWeakRef);
                    workItemNext = queryResult;
                    if ((isMatch & 1) != 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultFifth = ObjectIdManager.getTable(workItemNext, queryResultNext);
                        result = queryResultFifth;
                        if (result == 0) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            workItemNext = queryResultSixth;
                        }
                    }
                }
            }
        } else {
            workItemAlt = Memory.readInt64(target, 8);
            workItemAux = (workItem) & 1;
            workItemExtra = workItem >> 1;
            if ((((workItemAux) == 0) ? workItemExtra : workItemAlt) == 10) {
                queryResultSeventh = Memory.compare((((workItemAux) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
                if (queryResultSeventh == 0) {
                    workItemNext = this.cachedHandle;
                    workItemAlt = this.cachedHandleSecondary;
                    if (workItemNext != workItemAlt) {
                        do {
                            this.processSolarsageEnlightened(Memory.readInt64(workItemNext));
                            workItemNext = workItemNext + 8;
                        } while (workItemAlt != workItemNext);
                    }
                }
            }
            return 1;
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItemNext.onActionCooldownReset(localDataNext);
        if (workItemAlt != workItemAux) {
            workItemExtra = 0;
            computedMetric = 1.0;
            do {
                workItemNext = Memory.readInt64(workItemAlt);
                stepGuard: {
                    if (workItemNext != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatchNext = workItemNext.isInstanceOf(rtClass);
                        if ((isMatchNext & 1) != 0) {
                            queryResultAlt = this.canFireAtTargetsInLane();
                            shouldJumpFirst = false;
                            if ((queryResultAlt & 1) != 0) {
                                computedMetricAlt = Engine.executeHelperVariant701(0.0, computedMetricNext);
                                props = this.getProps();
                                if (computedMetricAlt < Memory.readFloat32(props, 508)) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    break stepGuard;
                                }
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (enterBranchSecond || ((Memory.readUint8(this.plant + 195)) == 0)) {
                                this.processSolarsageEnlightened(workItemNext);
                                workItemExtra = 1;
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
            if (((workItemExtra) & 1) != 0) {
                result = localDataNext;
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
                return 1;
            }
        }
        this.getPowerPropsSunProducer(8);
        result = localDataNext;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        return 1;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 6) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
            result = queryResult;
            if (result == 0) return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        }
        return result;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, queryResultNext = 0;
        let workItem = 0;
        let queryResult = PlantSolarSage.processSolarSageStepTertiary();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "invincible");
            if ((isMatch & 1) == 0) {
                queryResultNext = Engine.executeHelperVariant382(target);
                workItem = queryResultNext ^ 1;
                return (workItem) & 1;
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    handleVirtualFrameworkStepVariant17() {
        let isMatch = 0, queryResultNext = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchAlt = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = this.canFireAtTargetsInLane();
        resolvedEntity = this;
        if ((queryResult & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            isMatch = WeakRef.areEqual(this.pfIlluminateRadius, entityWeakRefAlt);
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
            workItemNext = this.pfIlluminateRadius;
            if ((isMatch & 1) != 0) return result;
            resolvedEntityNext = WeakRef.resolve(workItemNext);
        result = queryResultAlt;
        workItemNext = this.illuminateRadius;
        if ((queryResultAux & 1) == 0) {
            resolvedEntityNext = WeakRef.resolve(workItemNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PlantSolarSage.processEscapeRootStepFourth((resolvedEntity + 176), 5, 0, entityWeakRefAux);
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            if (resolvedEntity != 0) {
                queryResultExtra = PlantSolarSage.getStaticClassVariant4();
                isMatchNext = resolvedEntity.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
            } else {
                workItem = 0;
            }
            PlantSolarSage.processBombardmintStepFourth(workItemNext, (workItem + 64));
            WeakRef.clear(entityWeakRefAux);
            queryResultFifth = WeakRef.clear();
            result = queryResultFifth;
        }
        return result;
        if (resolvedEntity != 0) {
            queryResultSixth = PlantSolarSage.getStaticClassVariant4();
            isMatchAlt = resolvedEntity.isInstanceOf(queryResultSixth);
            workItem = ((isMatchAlt & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantSolarSage.processBombardmintStepFourth(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRefNext);
        queryResultFifth = WeakRef.clear();
        return queryResultFifth;
        }
    }

    static processEnlightenmintStep(zombie, target, context, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 8, target);
        Memory.writeInt64(zombie, 16, context);
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 32, 0);
        Memory.writeInt64(zombie, SunProducer.ClassDescriptor);
        let queryResult = engine.messageRouter.destroyAndFree(PlantSolarSage.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processSun(zombie) {
        let queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0, computedMetricSlot19 = 0.0, computedMetricSlot20 = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let computedMetricSlot24 = (zombie.positionZ) + (Memory.readInt32((Memory.readInt64(zombie, 16)) + 64));
        result = zombie;
        workItemSlot19 = computedMetricSlot24;
        shouldJumpThird = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (workItemSlot19 >= 1))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemSlot16 = 4022730752;
                            workItemSlot17 = 945986875574848801;
                            workItemSlot20 = 624;
                            workItemSlot21 = engine.app;
                            workItemSlot23 = 2636928640;
                            computedMetricSlot16 = 0.0;
                            computedMetricSlot17 = 2.3283064e-10;
                            computedMetricSlot18 = 76.0;
                            computedMetricSlot19 = 80.0;
                            computedMetricSlot20 = -40.0;
                            computedMetricSlot21 = 40.0;
                            computedMetricSlot22 = 170.0;
                            computedMetricSlot23 = -160.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        do {
                            if (!enterBranchStep9) {
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                shouldJumpFirst = false;
                                if ((workItemSlot19) >= 100) {
                                    StringUtils.assign(localDataSixth, "sun", 3);
                                    workItemSlot18 = -50;
                                } else {
                                    if ((workItemSlot19) < 75) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        StringUtils.assign(localDataSixth, "sun_large", 9);
                                        workItemSlot18 = -75;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultSeventh = Engine.executeHelperVariant352(Memory.readInt64((Memory.readInt64(workItemSlot21)) + 2472), localDataSixth);
                            localDataExtra = Memory.readInt32((Memory.readInt64(zombie, 8)) + 28);
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + zombie.positionX));
                            localData = 0;
                            localDataAlt = 0;
                            Memory.writeFloat32(localDataFifth, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32) - zombie.positionY));
                            workItemSlot21 = queryResultSeventh;
                            if (Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) != 0.0) {
                                queryResult = RandomGenerator.getGlobal();
                                computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)) << 3));
                                computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * workItemSlot20)) << 3));
                                workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
                                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)));
                                workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                                workItemAlt = workItemSlot23 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                                workItemAux = workItemSlot16 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                                workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) + (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20);
                                computedMetricSixth = (-Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68)) - ((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16);
                                computedMetricSlot15 = (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) < computedMetricSlot21) ? computedMetricSixth : computedMetricFifth;
                            } else {
                                queryResultNext = RandomGenerator.getGlobal();
                                computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricEighth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)) << 3));
                                computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNinth >> 1) * workItemSlot20)) << 3));
                                workItemFifth = (computedMetricEighth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
                                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)));
                                workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                                workItemSeventh = workItemSlot23 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                                workItemEighth = workItemSlot16 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                                workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                                computedMetricSlot15 = ((((workItemNinth ^ (workItemNinth >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20;
                            }
                            Memory.writeFloat32(localData, computedMetricSlot15);
                            localDataNext = 1084227584;
                            queryResultAlt = RandomGenerator.getGlobal();
                            computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot12 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)) << 3));
                            computedMetricSlot13 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot13 >> 1) * workItemSlot20)) << 3));
                            workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemTenth >> 1)));
                            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)));
                            workItemSlot11 = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                            workItemSlot12 = workItemSlot23 & ((workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                            workItemSlot13 = workItemSlot16 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
                            workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
                            Memory.writeFloat32(localDataAlt, (((((workItemSlot14 ^ (workItemSlot14 >> 18)) * computedMetricSlot17) * computedMetricSlot22) + computedMetricSlot16) + computedMetricSlot22));
                            if ((Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricSlot23) / computedMetricSlot18)) >= 4) {
                                localDataNext = 0;
                                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) + -10.0));
                            }
                            workItemSlot21.onPlantDamaged(localDataAux);
                            Engine.executeHelperVariant93(workItemSlot21, localData, computedMetric, 1);
                            Engine.executeHelperVariant92(workItemSlot21);
                            queryResultAux = engine.messageRouter.destroyAndFree(PlantSolarSage.staticDescriptorPrimary);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultAux;
                            workItemSlot15 = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemSlot16 = Memory.readInt64(queryResultAux, 8);
                            workItemSlot22 = engine.messageRouter;
                            workItemSlot23 = Memory.readInt64(queryResultAux);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultExtra = workItemSlot23.registerOrSerializeFields(workItemSlot21);
                                    result = queryResultExtra;
                                    workItemSlot23 = workItemSlot23 + 48;
                                } while (workItemSlot16 != workItemSlot23);
                                workItemSlot15 = Memory.readInt32(workItemSlot22, 80);
                            }
                            Memory.writeInt32(workItemSlot22, 80, ((workItemSlot15) - 1));
                            workItemSlot16 = 4022730752;
                            workItemSlot23 = 2636928640;
                            if (((workItemSlot15) - 1) == 0) {
                                queryResultFifth = MessageRouter.flushDeferred(workItemSlot22);
                                result = queryResultFifth;
                            }
                            workItemSlot19 = (workItemSlot18) + (workItemSlot19);
                            if ((localDataSixth & 1) != 0) {
                                queryResultSixth = Memory.release(localDataSeventh);
                                result = queryResultSixth;
                            }
                            workItemSlot21 = engine.app;
                        } while ((workItemSlot19) > 0);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                shouldJumpFifth = false;
                if ((workItemSlot19) >= 50) {
                    StringUtils.assign(localDataSixth, "sun", 3);
                } else {
                    shouldJumpFourth = false;
                    if ((workItemSlot19) >= 25) {
                        StringUtils.assign(localDataSixth, "sun_medium", 10);
                        workItemSlot18 = 4294967271;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        StringUtils.assign(localDataSixth, "sun_small", 9);
                        workItemSlot18 = 4294967291;
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemSlot18 = -50;
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static getStaticClass() {
        if (!ZombieSolarSageEnlightened._cachedRtClass) {
            ZombieSolarSageEnlightened._cachedRtClass = RtClass.create("ZombieSolarSageEnlightened", PlantFramework.getStaticClass());
            ZombieSolarSageEnlightened.registerReflection();
        }
        return ZombieSolarSageEnlightened._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSolarSageEnlightened", 1176);
        }
    }

    static processSolarSageStep(zombie, target, duration, targetX, targetY) {
        let targetXNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, 1096, duration);
        Memory.writeFloat32(zombie, 1100, targetX);
        Memory.writeFloat32(zombie, 1104, targetY);
        Memory.writeInt32(zombie, 1128, (Memory.readInt32(target, 8)));
        result = zombie;
        workItem = target;
        if ((result + 1120) != workItem) {
            targetXNext = Engine.executeHelperVariant85((zombie + 1136), Memory.readInt64(workItem, 16), workItem.positionX);
            result = targetXNext;
        }
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 1160, (timeMgr.curTime + Memory.readFloat32(zombie, 1096)));
        return timeMgr.curTime + Memory.readFloat32(zombie, 1096);
    }

    static processSolarSageStepSecondary(zombie, target, duration, targetX) {
        let result = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, 1108, duration);
        Memory.writeFloat32(zombie, 1112, targetX);
        Memory.writeFloat32(zombie, 1116, target);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 1164, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Memory.writeFloat32(zombie, 1168, (timeMgr.curTime + targetX));
        return timeMgr.curTime + targetX;
    }

    static processSnapPeaStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294705151) : ((Memory.readInt32(zombie, 368)) | 262144);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processEscapeRootStepFourth(zombie) {
        return PlantSolarSage.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static getStaticClassVariant2() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantFramework.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantSolarSage.processBombardmintStepFifth((zombie + 376), target);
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

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantSolarSage.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SolarSageProps", 528);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSolarSage", 56);
        }
    }

    getPowerPropsSunProducer() {
        let queryResultNext = 0, isMatch = 0, queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        PlantSolarSage.processEscapeRootStepFourth((workItem + 176), 1, (resolvedEntity), entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            queryResultNext = PlantSolarSage.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResultNext);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        PlantSolarSage.processEnlightenmintStep(localData, this.plant, resolvedEntity, Memory.readFloat64(props, 496), Memory.readFloat32(props, 500));
        let queryResultAlt = PlantSolarSage.processSun(localData);
        return queryResultAlt;
    }

    startAnimStoppedCallback() {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this.plant;
        workItem = this;
        if ((Memory.readUint8(result, 195)) == 0) {
            animRig = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

    processSolarsageEnlightened(target) {
        let rtClass = 0, isMatch = 0, props = 0, queryResultAlt = 0, isMatchNext = 0, isMatchAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefExtra = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        workItemNext = this;
        typeDirectory = Memory.readInt64(PlantSolarSage.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), "solarsage_enlightened");
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAlt);
        }
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        let queryResultNext = Board.spawnZombieByType(board, entityWeakRefNext, 4294967291, 2, -1);
        WeakRef.clear(entityWeakRefNext);
        typeDirectory = queryResultNext;
        if (typeDirectory != 0) {
            rtClass = PlantSolarSage.getStaticClass();
            isMatch = typeDirectory.isInstanceOf(rtClass);
            props = this.getProps();
            Engine.executeHelperVariant477((((isMatch & 1) != 0) ? typeDirectory : 0), 1);
            Zombie.getAnimRig((((isMatch & 1) != 0) ? typeDirectory : 0), 1);
            entityWeakRefAux = target.positionX;
            localDataAux = target.positionZ;
            (((isMatch & 1) != 0) ? typeDirectory : 0).onPlantDamaged(entityWeakRefAux);
            PlantSolarSage.processConcealmintStepSixth((((isMatch & 1) != 0) ? typeDirectory : 0), 1);
            PlantSolarSage.processSnapPeaStep((((isMatch & 1) != 0) ? typeDirectory : 0), 0);
            entityWeakRefAux = target.positionX;
            localDataAux = target.positionZ;
            BoardEntity.setPosition3D((((isMatch & 1) != 0) ? typeDirectory : 0), entityWeakRefAux);
            localData = StringRestrictionSet.ClassDescriptor;
            Engine.executeHelperVariant66((localData + 16), (props + 472));
            localData = ClassRestrictionSet.ClassDescriptor;
            PlantSolarSage.processSolarSageStep((((isMatch & 1) != 0) ? typeDirectory : 0), localData, Memory.readFloat32(props, 520), Memory.readFloat32(props, 524), Memory.readFloat32(props, 504));
            localData = StringRestrictionSet.ClassDescriptor;
            typeDirectory = ((isMatch & 1) != 0) ? typeDirectory : 0;
            workItemAlt = props;
            resolvedEntity = StringRestrictionSet.ClassDescriptor;
            if (resolvedEntity != 0) {
                workItem = localDataAlt;
                if (workItem != resolvedEntity) {
                    workItemAux = workItem;
                    do {
                        workItemAux = workItemAux - 24;
                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAux;
                    } while (resolvedEntity != workItem);
                    result = localDataNext;
                } else {
                    result = resolvedEntity;
                }
                Memory.release(result);
            }
            Sexy_RtObject.prototype.destroy.call(localData);
            WeakRef.initEmpty("solarsage_enlightened");
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            PlantSolarSage.processEscapeRootStepFourth((resolvedEntity + 176), 1, 10, entityWeakRefExtra);
            resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
            if (resolvedEntity != 0) {
                queryResultAlt = PlantSolarSage.getStaticClassVariant3();
                isMatchNext = resolvedEntity.isInstanceOf(queryResultAlt);
                resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
            }
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                workItem = resolvedEntity.velocityZ;
            } else {
                workItem = 0;
            }
            PlantSolarSage.processSolarSageStepSecondary(typeDirectory, (workItem), Memory.readFloat32(workItemAlt, 512), Memory.readFloat32(workItemAlt, 516));
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (target + 160));
            isMatchAlt = WeakRef.isValid(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            workItemAlt = entityWeakRefAux;
            if ((isMatchAlt & 1) != 0) {
                entityWeakRefAux = this.plant;
                localDataAux = 0;
                Memory.fill((workItemAlt + 24), 0, 100);
                target.executeMeleeOrSpecialAction(entityWeakRefAux);
                if (target != 0) {
                    workItem = localDataEighth;
                    if (workItem != target) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (target != workItem);
                        result = localDataSeventh;
                    } else {
                        result = target;
                    }
                    Memory.release(result);
                }
                result = localDataSixth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataFifth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataExtra;
                if (result != 0) {
                    Memory.release(result);
                }
            }
        }
        let queryResultAux = WeakRef.clear(entityWeakRefAlt);
        return queryResultAux;
    }

    processSolarSageStepTertiary(target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let props = PlantSolarSage.getProps();
        localData = StringRestrictionSet.ClassDescriptor;
        Engine.executeHelperVariant66((computedMetric + 16), (props + 472));
        localData = ClassRestrictionSet.ClassDescriptor;
        let queryResult = PlantSolarSage.processBrambleBushStepVariant28(computedMetric, target);
        localData = StringRestrictionSet.ClassDescriptor;
        workItemNext = queryResult;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        if (workItemAlt != 0) {
            workItem = localDataAlt;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localDataNext;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(computedMetric);
                return (workItemNext) & 1;
            }
            result = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(computedMetric);
        return (workItemNext) & 1;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SolarSageProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processBrambleBushStepVariant28(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant819((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSolarSage.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSolarSage.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSolarSage.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsSunProducer", workItem, PowerPropsSunProducer.createInstance);
            PlantSolarSage.registerReflectionVariant5();
            result = Memory.readInt64(PlantSolarSage.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsSunProducer", 72);
        }
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSolarSage.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSolarSage.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSolarSage.staticDescriptorSecondary);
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
            PlantSolarSage.registerReflectionVariant6();
            result = Memory.readInt64(PlantSolarSage.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

}
