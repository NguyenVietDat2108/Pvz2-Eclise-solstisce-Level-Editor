/**
 * PlantChardGuard extends PlantFramework
 * Hierarchy: PlantChardGuard -> PlantFramework -> RtObject
 */
"use strict";

export class PlantChardGuard extends PlantFramework {
    constructor() {
        super();
        this.playingAnim = null;
        this.currentLeafCount = null;
        this.currentFlips = null;
        this.currentFlipsPerLeaf = null;
    }

    getRtClass() {
        if (!PlantChardGuard._cachedRtClass) {
            PlantChardGuard._cachedRtClass = RtClass.create("PlantChardGuard", PlantFramework.getStaticClass());
            PlantChardGuard.registerReflection();
        }
        return PlantChardGuard._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItem = 0, workItemNext = 0;
        this.currentLeafCount = 3;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        workItemNext = 3;
        let workItemAlt = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItem;
        Memory.writeInt32(workItemAlt, 1060, (workItemNext));
        this.currentFlips = 0;
        let props = this.getProps();
        this.currentFlipsPerLeaf = Memory.readInt32(props, 452);
        Memory.writeInt32(this.plant + 156, 0);
        this.playingAnim = -1;
        return this.getAsPlantAnimRig_ChardGuard(10);
    }

    onPlantStateExited() {
        let animRigNext = 0;
        let result = 0, workItem = 0;
        this.currentLeafCount = 1.5e-323;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        let workItemNext = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItem;
        Memory.writeInt32(workItemNext, 1060, 3);
        result = this.plant;
        if ((Memory.readInt32(result, 156)) == 10) {
            animRigNext = Plant.getAnimRig();
            return animRigNext.playWalkAnim();
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, queryResultAux = 0, animRigNext = 0, queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, skipSectionStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false;
        let computedMetricNext = 0, queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        result = this.plant;
        workItemAlt = Memory.readInt32(this.plant + 156);
        workItemAux = PlantChardGuard.staticDescriptorPrimary;
        shouldJumpThird = false;
        shouldJumpStep9 = false;
        shouldJumpStep15 = false;
        enterBranchStep24 = false;
        enterBranchStep25 = false;
        enterBranchStep26 = false;
        shouldJumpStep34 = false;
        shouldJumpStep58 = false;
        while (true) {
            shouldJumpStep33 = false;
            enterBranchStep39 = false;
            shouldJumpStep57 = false;
            while (true) {
                shouldJumpStep56 = false;
                while (enterBranchStep39 || (enterBranchStep26 || true)) {
                    enterBranchStep40 = Boolean(enterBranchStep39);
                    if (!enterBranchStep40) {
                        enterBranchStep27 = Boolean(enterBranchStep26);
                        shouldJumpStep32 = false;
                    }
                    shouldJumpStep55 = false;
                    while (enterBranchStep40 || (enterBranchStep27 || (enterBranchStep25 || true))) {
                        enterBranchStep41 = Boolean(enterBranchStep40);
                        if (!enterBranchStep41) {
                            enterBranchStep28 = Boolean(enterBranchStep27);
                            shouldJumpStep31 = false;
                            if (!enterBranchStep28) {
                                if (enterBranchStep25) {
                                    shouldJumpStep31 = true;
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                                break;
                            }
                        }
                        enterBranchStep42 = false;
                        shouldJumpStep54 = false;
                        while (true) {
                            shouldJumpStep53 = false;
                            do {
                                enterBranchStep43 = Boolean(enterBranchStep42);
                                shouldJumpStep52 = false;
                                if (!enterBranchStep43) {
                                    if (enterBranchStep41) {
                                        shouldJumpStep52 = true;
                                    }
                                    if (!shouldJumpStep52) {
                                        skipSectionStep30 = Boolean(enterBranchStep28);
                                        if (!skipSectionStep30) {
                                            skipSectionStep29 = Boolean(enterBranchStep24);
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep29) {
                                                workItemNext = (workItemAlt) - 10;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep29) {
                                                shouldJumpSecond = false;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep29) {
                                                shouldJumpEighth = false;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep29) {
                                                shouldJumpStep14 = false;
                                            }
                                        }
                                        if (!skipSectionStep30) {
                                            if (!skipSectionStep29) {
                                                shouldJumpStep20 = false;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep52) {
                                    shouldJumpStep53 = true;
                                    break;
                                }
                                if (enterBranchStep43 || (!skipSectionStep30)) {
                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                    if (enterBranchStep44 || (!skipSectionStep29)) {
                                        enterBranchStep45 = Boolean(enterBranchStep44);
                                        if (enterBranchStep45 || (workItemNext <= 4)) {
                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                            if (!enterBranchStep46) {
                                                computedMetricNext = Memory.readInt32(workItemAux + (workItemNext << 2)) + workItemAux;
                                                shouldJumpFirst = false;
                                                shouldJumpSeventh = false;
                                                shouldJumpStep13 = false;
                                                shouldJumpStep19 = false;
                                                if (!(computedMetricNext == 0)) {
                                                    if (computedMetricNext == 1) {
                                                        shouldJumpFirst = true;
                                                    }
                                                    shouldJumpSixth = false;
                                                    shouldJumpStep12 = false;
                                                    shouldJumpStep18 = false;
                                                    if (!shouldJumpFirst) {
                                                        if (computedMetricNext == 2) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        shouldJumpStep11 = false;
                                                        shouldJumpStep17 = false;
                                                        if (!shouldJumpSixth) {
                                                            if ((computedMetricNext == 3) || (computedMetricNext == 4)) {
                                                                shouldJumpStep11 = true;
                                                            }
                                                            shouldJumpStep16 = false;
                                                            if (!shouldJumpStep11) {
                                                                shouldJumpStep16 = true;
                                                            }
                                                            if (shouldJumpStep16) {
                                                                shouldJumpStep17 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep17) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (!shouldJumpStep18) {
                                                            if (shouldJumpStep11) {
                                                                shouldJumpStep12 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep18) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        if (shouldJumpStep12) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                        if (!shouldJumpStep13) {
                                                            if (shouldJumpSixth) {
                                                                shouldJumpSeventh = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep19) {
                                                    shouldJumpStep20 = true;
                                                }
                                            }
                                            if (enterBranchStep46 || (!shouldJumpStep20)) {
                                                enterBranchStep47 = Boolean(enterBranchStep46);
                                                if (!enterBranchStep47) {
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                }
                                                if (enterBranchStep47 || (!shouldJumpStep14)) {
                                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                                    if (!enterBranchStep48) {
                                                        if (shouldJumpSeventh) {
                                                            shouldJumpEighth = true;
                                                        }
                                                    }
                                                    if (enterBranchStep48 || (!shouldJumpEighth)) {
                                                        enterBranchStep49 = Boolean(enterBranchStep48);
                                                        if (!enterBranchStep49) {
                                                            if (shouldJumpFirst) {
                                                                shouldJumpSecond = true;
                                                            }
                                                        }
                                                        if (enterBranchStep49 || (!shouldJumpSecond)) {
                                                            enterBranchStep50 = Boolean(enterBranchStep49);
                                                            if (!enterBranchStep50) {
                                                                queryResult = this.processChardGuardStepFourth();
                                                            }
                                                            if (enterBranchStep50 || ((queryResult & 1) != 0)) {
                                                                enterBranchStep51 = Boolean(enterBranchStep50);
                                                                if (enterBranchStep51 || (this.currentLeafCount >= 1)) {
                                                                    enterBranchStep42 = false;
                                                                    enterBranchStep39 = false;
                                                                    this.getAsPlantAnimRig_ChardGuard();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep30) {
                                    if (!skipSectionStep29) {
                                        if (!shouldJumpStep20) {
                                            if (shouldJumpStep14) {
                                                shouldJumpStep15 = true;
                                                break;
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                                break;
                                            }
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                                break;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep30) {
                                    skipSectionStep29 = false;
                                }
                                skipSectionStep30 = false;
                                enterBranchStep26 = false;
                                enterBranchStep25 = false;
                                enterBranchStep24 = false;
                                workItem = (workItemAlt) != (Memory.readInt32(this.plant + 156));
                                result = this.plant;
                                workItemAlt = Memory.readInt32(this.plant + 156);
                            } while (workItem);
                            if (shouldJumpStep53) {
                                shouldJumpStep54 = true;
                                break;
                            }
                            if (!shouldJumpStep15) {
                                skipSectionStep10 = Boolean(shouldJumpStep9);
                                if (!skipSectionStep10) {
                                    skipSectionFourth = Boolean(shouldJumpThird);
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionFourth) {
                                        return result;
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionFourth) {
                                    animRig = Plant.getAnimRig();
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionFourth) {
                                    queryResultAux = PlantChardGuard.processChardGuardStepTertiary(animRig, this.playingAnim);
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!skipSectionStep10) {
                                shouldJumpStep36 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep35 = false;
                                    if ((queryResultAux & 1) != 0) {
                                        shouldJumpStep35 = true;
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
                                enterBranchStep42 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep54) {
                            shouldJumpStep55 = true;
                            break;
                        }
                        shouldJumpStep22 = false;
                        if (!skipSectionStep10) {
                            shouldJumpStep21 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep21 = true;
                            }
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                        }
                        if (shouldJumpStep22) {
                            enterBranchStep24 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep55) {
                        shouldJumpStep56 = true;
                        break;
                    }
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                        break;
                    }
                    skipSectionStep10 = false;
                    if (!skipSectionFourth) {
                        localData = 0;
                    }
                    if (!skipSectionFourth) {
                        localDataNext = 0;
                    }
                    if (!skipSectionFourth) {
                        result.getProjectileTypeOverride(computedMetric);
                    }
                    if (!skipSectionFourth) {
                        Engine.executeHelperVariant192(localData, 2, computedMetric, -1, -1);
                    }
                    if (!skipSectionFourth) {
                        stepGuard: {
                            if (workItemExtra == workItemFifth) {
                                queryResultNext = this.processChardGuardStepFourth();
                                if ((queryResultNext & 1) != 0) break stepGuard;
                                this.getAsPlantAnimRig_ChardGuard(10);
                            } else if (workItemFifth != workItemExtra) {
                                do {
                                    queryResultAlt = this.canTargetZombieEntity(Memory.readInt64(workItemFifth));
                                    shouldJumpFifth = false;
                                    if ((queryResultAlt & 1) == 0) {
                                        workItemFifth = workItemFifth + 8;
                                        if (workItemExtra != workItemFifth) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            break stepGuard;
                                        }
                                    }
                                } while (shouldJumpFifth);
                                this.getAsPlantAnimRig_ChardGuard(13);
                            }
                        }
                    }
                    if (!skipSectionFourth) {
                        result = localData;
                    }
                    if (!skipSectionFourth) {
                        if (result != 0) {
                            localDataNext = result;
                            Memory.release(result);
                        }
                    }
                    shouldJumpStep23 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep23 = true;
                    }
                    if (shouldJumpStep23) {
                        enterBranchStep25 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep56) {
                    shouldJumpStep57 = true;
                    break;
                }
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                    break;
                }
                skipSectionFourth = false;
                animRigNext = Plant.getAnimRig();
                queryResultExtra = PlantChardGuard.processChardGuardStepTertiary(animRigNext, this.playingAnim);
                shouldJumpStep38 = false;
                if ((queryResultExtra & 1) != 0) {
                    shouldJumpStep38 = true;
                }
                if (shouldJumpStep38) {
                    enterBranchStep39 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep57) {
                shouldJumpStep58 = true;
                break;
            }
            enterBranchStep26 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        Engine.executeHelperVariant576(this.plant);
        this.getAsPlantAnimRig_ChardGuard(14);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.getAsPlantAnimRig_ChardGuard(10);
    }

    isUndergroundOrLowPlant(targetPlant) {
        return (targetPlant == 1) ? 17179873280 : 0;
    }

    getPlantPropertySheet() {
        let result = 0;
        result = this;
        if (result.currentLeafCount >= 1) {
            return ((Memory.readInt32((Memory.readInt64(result, 8)) + 156)) != 12) ? 3 : (0 + 1);
        }
        return 2;
    }

    onSpecialAnimCue(target) {
        let queryResultAlt = 0, animRig = 0, workItemSeventh = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemSixth == 10) {
                queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResultAlt == 0) {
                    shouldJumpFourth = true;
                }
            }
            enterBranchFifth = Boolean(shouldJumpFourth);
            do {
                if (!enterBranchFifth) {
                    return 0;
                }
                workItemAlt = this.plant;
                workItemAux = Memory.readInt32(this.plant + 156);
                if ((Memory.readInt32(workItemAlt, 156)) == 13) {
                    this.currentFlips = this.currentFlips + 1;
                    if ((this.currentFlips + 1) < this.currentFlipsPerLeaf) {
                        workItemAux = 13;
                        break stepGuard;
                    }
                    this.currentLeafCount = this.currentLeafCount - 1;
                    this.currentFlips = 0;
                    animRig = Plant.getAnimRig(workItemAlt);
                    resolvedEntity = animRig;
                    workItemAux = this.currentLeafCount - 1;
                    workItemSeventh = rt_dynamic_cast<PlantAnimRig_ChardGuard>resolvedEntity;
                    Memory.writeInt32(workItemSeventh, 1060, (workItemAux));
                    workItemAlt = this.plant;
                    workItemAux = Memory.readInt32(this.plant + 156);
                }
            } while (((workItemAux) - 13) > 1);
        }
        workItemAlt = queryResultAux;
        resolvedEntity = WeakRef.resolve(workItemAlt + 312);
        let workItemEighth = Memory.readInt64(workItemAlt, 152) + (((workItemAux) != 13) * 120);
        computedMetric = simd_scvtf(Memory.readFloat32(workItemEighth, 44));
        localDataAux = 0;
        Memory.writeFloat32(localDataExtra, computedMetric);
        Memory.fill((localDataAux + 16), 0, 108);
        let queryResultExtra = this.isUndergroundOrLowPlant(resolvedEntity);
        localDataAux = this.plant;
        this.getProjectileSpawnOffset((resolvedEntity), localDataAlt);
        let queryResultFifth = this.processChardGuardStep(localDataAux, 2, localDataAlt, 0);
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if (queryResultFifth >= 6) {
                queryResult = Engine.executeHelperVariant207();
                localDataNext = 0;
                localData = 0;
                queryResultNext = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot198));
                workItemAlt = queryResult;
                workItemAux = Memory.readInt64(EngineGlobals.staticSlot198);
                workItemExtra = queryResultNext;
                if (workItemExtra >= -16) break stepGuardSecond;
                shouldJumpFirst = false;
                if (workItemExtra < 23) {
                    localData = workItemExtra << 1;
                    workItemFifth = localData | 1;
                    if (workItemExtra != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    localData = ((workItemExtra + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, workItemAux, workItemExtra);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemFifth + workItemExtra, 0);
                    Engine.executeHelperVariant208(workItemAlt, localData, 100.0);
                    Engine.executeHelperVariant207();
                    Engine.executeHelperVariant209();
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                this.getProjectileSpawnOffset((resolvedEntity), localDataSeventh);
                this.processChardGuardStep(localDataAux, 4, localDataSeventh, 0);
                if (this != 0) {
                    workItemNext = localDataTenth;
                    if (workItemNext != this) {
                        resolvedEntity = workItemNext;
                        do {
                            resolvedEntity = resolvedEntity - 24;
                            if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = resolvedEntity;
                        } while (this != workItemNext);
                        result = localDataNinth;
                    } else {
                        result = this;
                    }
                    Memory.release(result);
                }
                result = localDataEighth;
                if (result != 0) {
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
                return 1;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    canTargetZombieEntity(target) {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = target.entityFlags;
        workItemAlt = Memory.readInt32(this.plant + 36);
        shouldJumpFirst = false;
        if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
            if (((workItemNext) & 1) != 0) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            workItem = 0;
        }
        if (enterBranchSecond || (((workItemAlt) & 1) != 0)) {
            enterBranchThird = Boolean(enterBranchSecond);
            if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(1)) != 0)) {
                queryResult = Zombie.isDyingOrDead(target);
                if ((queryResult & 1) == 0) {
                    queryResultNext = Engine.executeHelperVariant382(target);
                    if ((queryResultNext & 1) == 0) {
                        queryResultAlt = target.handleVirtualFrameworkStepSixth(0);
                        workItem = 0;
                        if ((queryResultAlt & 1) == 0) return ((workItem) & 1);
                        queryResultAux = Engine.executeHelperVariant397(target);
                        workItem = queryResultAux ^ 1;
                        return (workItem) & 1;
                    }
                }
                workItem = 0;
            }
        }
        return (workItem) & 1;
    }

    onRelocateFinished(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0;
        result = this;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                queryResult = this.canTargetZombieEntity(target);
                result = queryResult;
                if ((result & 1) != 0) {
                    return this.processChardGuardStepFifth(target);
                }
            }
        }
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

    static processChardGuardStep(zombie, target, context, options) {
        let allocatedBuffer = 0, queryResult = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant192(localDataAlt, context, options, -1, -1);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        workItemAlt = target;
        workItemAux = workItemEighth;
        workItemExtra = workItemNext - workItemFifth;
        stepGuard: {
            if (workItemExtra != 0) {
                workItemSeventh = workItemExtra >> 3;
                if ((workItemSeventh >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemExtra);
                localDataNext = allocatedBuffer + (workItemSeventh << 3);
                workItemSixth = allocatedBuffer;
                if (workItemExtra >= 1) {
                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                    localData = workItemSixth + workItemExtra;
                }
            }
            queryResult = PlantChardGuard.processChardGuardStepSecondary(zombie, target, workItem, localDataExtra, ((workItemAux) & 1));
            result = localDataExtra;
            workItemAlt = queryResult;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            return workItemAlt;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    static processChardGuardStepSecondary(zombie, target, options) {
        let rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = Memory.readInt64(options);
        workItemNext = ((workItemFifth & 1) != 0) ? 10243 : 10245;
        if (Memory.readInt64(options, 8) == workItem) {
            workItemAlt = 0;
        } else {
            workItemAlt = 0;
            workItemExtra = 0;
            do {
                workItemAux = Memory.readInt64(workItem + (workItemExtra << 3));
                stepGuard: {
                    if (workItemAux != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemAux.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResult = Engine.executeHelperVariant398(workItemAux, (workItemNext), Memory.readInt64(zombie, 8));
                            if ((queryResult & 1) != 0) break stepGuard;
                        }
                    }
                    workItemAux = Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3));
                    if (workItemAux != 0) {
                        rtClassNext = GridItem.getStaticClass();
                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            queryResultNext = workItemAux.playSleepOrDisableAnim();
                            if ((queryResultNext & 1) == 0) break stepGuard;
                        }
                    }
                    zombie.onRelocateFinished(Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3)));
                    (Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3))).onAttackAnimationComplete(target);
                    workItemAlt = (workItemAlt) + 1;
                }
                workItem = Memory.readInt64(options);
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(options, 8) - workItem) >> 3) > workItemExtra);
        }
        return workItemAlt;
    }

    static processChardGuardStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChardGuardProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantChardGuard", 32);
        }
    }

    getAsPlantAnimRig_ChardGuard(targetPlant) {
        let animRig = 0, animRigNext = 0, workItemExtra = 0, animRigAlt = 0, queryResultAlt = 0, animRigAux = 0, queryResultAux = 0, animRigExtra = 0, workItemFifth = 0, animRigFifth = 0;
        let queryResultExtra = 0, queryResultFifth = 0, animRigSixth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        result = this.plant;
        workItem = targetPlant;
        workItemAlt = this;
        if ((Memory.readInt32(result, 156)) == workItem) {
            return result;
        }
        Memory.writeInt32(result, 156, (workItem));
        workItemNext = (workItem) - 10;
        if (workItemNext > 4) return result;
        let computedMetric = Memory.readInt32(PlantChardGuard.staticDescriptorPrimary + (workItemNext << 2)) + PlantChardGuard.staticDescriptorPrimary;
        shouldJumpThird = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpFirst = false;
                shouldJumpEighth = false;
                if (!(computedMetric == 0)) {
                    if (computedMetric == 1) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (computedMetric == 2) break stepGuard;
                        if (computedMetric == 3) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (computedMetric == 4) break stepGuardSecond;
                            return result;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        animRig = Plant.getAnimRig();
                        workItemAux = animRig;
                        if (workItemAux != 0) {
                            workItemNext = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAux;
                            if ((Memory.readInt32(workItemNext, 588)) != 1) {
                                Memory.writeFloat64((workItemNext + 588), 5e-324);
                            }
                            animRigNext = Plant.getAnimRig(this.plant);
                            workItemAlt = animRigNext;
                            workItemExtra = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAlt;
                            queryResult = (workItemExtra).playPlantIdleAnimation();
                            return queryResult;
                        }
                        workItemNext = 0;
                        if ((Memory.readInt32(workItemNext, 588)) != 1) {
                            Memory.writeFloat64((workItemNext + 588), 5e-324);
                        }
                        animRigNext = Plant.getAnimRig(this.plant);
                        workItemAlt = animRigNext;
                        workItemExtra = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAlt;
                        queryResult = (workItemExtra).playPlantIdleAnimation();
                        return queryResult;
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    animRigAlt = Plant.getAnimRig();
                    result = animRigAlt;
                    workItemAux = animRigAlt;
                    if (result != 0) {
                        result = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAux;
                    }
                    localDataAlt = 0;
                    localDataAlt = 18;
                    localDataExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultAlt = PopAnimRig.playClip(result, "plantfood", 0, localDataExtra);
                    this.playingAnim = queryResultAlt;
                    result = queryResultAlt;
                    if ((localDataAlt & 1) == 0) return result;
                    queryResultNext = Memory.release(localDataAux);
                    return queryResultNext;
                }
            }
        }
        enterBranchStep11 = Boolean(shouldJumpStep10);
        if (!enterBranchStep11) {
            skipSectionFourth = Boolean(shouldJumpThird);
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                animRigAux = Plant.getAnimRig();
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                workItemAux = animRigAux;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                if (workItemAux != 0) {
                    workItemAux = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAux;
                }
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                NativeRuntime.std_to_string(this.currentLeafCount, localDataNext);
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                queryResultAux = Engine.executeHelperVariant141(localDataNext, 0, "attack_idle_leaves", 18);
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(queryResultAux));
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                Memory.writeInt64(queryResultAux, 8, 0);
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                Memory.writeInt64(queryResultAux, 16, 0);
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                Memory.writeInt64(queryResultAux, 0);
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                localData = 0;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                localDataSixth = 0;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                workItemAux.onPlantDamaged(localDataAlt, 1, 0, "plantfood");
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                result = localData;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionFourth) {
                if (result != 0) {
                    localDataSixth = result;
                    Memory.release(result);
                }
            }
        }
        enterBranchStep16 = false;
        while (true) {
            if (enterBranchStep16 || (!enterBranchStep11)) {
                enterBranchStep17 = Boolean(enterBranchStep16);
                if (enterBranchStep17 || (!skipSectionFourth)) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    if (!enterBranchStep18 && ((localDataAlt & 1) == 0)) {
                    } else {
                        enterBranchStep16 = false;
                        Memory.release(localDataAux);
                    }
                }
            }
            if (!enterBranchStep11) {
                enterBranchFifth = false;
            }
            shouldJumpStep15 = false;
            while (enterBranchStep11 || true) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                if (enterBranchStep12 || (enterBranchFifth || (!skipSectionFourth))) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    if (!enterBranchStep13) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                    }
                    do {
                        if (!enterBranchStep13) {
                            skipSectionSeventh = Boolean(enterBranchSixth);
                            if (!skipSectionSeventh) {
                                animRigExtra = Plant.getAnimRig(this.plant);
                            }
                            if (!skipSectionSeventh) {
                                result = animRigExtra;
                            }
                            if (!skipSectionSeventh) {
                                workItemAlt = animRigExtra;
                            }
                            if (!skipSectionSeventh) {
                                if (result != 0) {
                                    workItemFifth = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAlt;
                                    result = workItemFifth != null;
                                    workItemNext = workItemFifth;
                                    if ((Memory.readInt32(workItemNext, 588)) == 2) return result;
                                    Memory.writeFloat64((workItemNext + 588), 1e-323);
                                    return result;
                                }
                            }
                            if (!skipSectionSeventh) {
                                workItemNext = 0;
                            }
                            if (!skipSectionSeventh) {
                                if ((Memory.readInt32(workItemNext, 588)) == 2) return result;
                            }
                            if (!skipSectionSeventh) {
                                Memory.writeFloat64((workItemNext + 588), 1e-323);
                            }
                            if (!skipSectionSeventh) {
                                return result;
                            }
                        }
                        if (!skipSectionSeventh) {
                            animRigFifth = Plant.getAnimRig();
                        }
                        if (!skipSectionSeventh) {
                            workItemAux = animRigFifth;
                        }
                        if (!skipSectionSeventh) {
                            if (workItemAux != 0) {
                                workItemAux = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAux;
                            }
                        }
                        if (!skipSectionSeventh) {
                            NativeRuntime.std_to_string(this.currentLeafCount, localDataNext);
                        }
                        if (!skipSectionSeventh) {
                            queryResultExtra = Engine.executeHelperVariant141(localDataNext, 0, "attack_leaves", 13);
                        }
                        if (!skipSectionSeventh) {
                            localDataAux = Memory.readInt64(queryResultExtra, 16);
                        }
                        if (!skipSectionSeventh) {
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(queryResultExtra));
                        }
                        if (!skipSectionSeventh) {
                            Memory.writeInt64(queryResultExtra, 8, 0);
                        }
                        if (!skipSectionSeventh) {
                            Memory.writeInt64(queryResultExtra, 16, 0);
                        }
                        if (!skipSectionSeventh) {
                            Memory.writeInt64(queryResultExtra, 0);
                        }
                        if (!skipSectionSeventh) {
                            localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        }
                        if (!skipSectionSeventh) {
                            queryResultFifth = PopAnimRig.playClip(workItemAux, localDataAlt, 0, localDataSeventh);
                        }
                        if (!skipSectionSeventh) {
                            result = queryResultFifth;
                        }
                        skipSectionSeventh = false;
                        enterBranchFifth = false;
                        this.playingAnim = result;
                    } while ((localDataAlt & 1) == 0);
                }
                shouldJumpStep14 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep14 = true;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                    break;
                }
                skipSectionFourth = false;
                animRigSixth = Plant.getAnimRig();
                workItemAux = animRigSixth;
                if (workItemAux != 0) {
                    workItemAux = rt_dynamic_cast<PlantAnimRig_ChardGuard>workItemAux;
                }
                NativeRuntime.std_to_string(this.currentLeafCount, localDataNext);
                queryResultSixth = Engine.executeHelperVariant141(localDataNext, 0, "attack_flip_leaves", 18);
                localDataAux = Memory.readInt64(queryResultSixth, 16);
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(queryResultSixth));
                Memory.writeInt64(queryResultSixth, 8, 0);
                Memory.writeInt64(queryResultSixth, 16, 0);
                Memory.writeInt64(queryResultSixth, 0);
                localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResultSeventh = PopAnimRig.playClip(workItemAux, localDataAlt, 0, localDataFifth);
                result = queryResultSeventh;
                enterBranchFifth = true; continue;
                break;
            }
            if (shouldJumpStep15) {
                enterBranchStep16 = true;
                continue;
            }
            break;
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ChardGuardProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processChardGuardStepFourth() {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0;
        let localData = 0;
        let props = this.getProps();
        computedMetricNext = simd_scvtf_2s(Memory.readFloat64(props, 480));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricNext, 0)), (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricNext, 1)));
        computedMetricNext = simd_fcvtzs_2s(computedMetricAlt);
        Memory.writeFloat64(localData, computedMetricNext);
        Engine.executeHelperVariant192(computedMetric, 2, localData, (Memory.readInt32(this.plant + 184)), (Memory.readInt32(this.plant + 184)), computedMetricNext, Memory.readFloat64(this.plant + 24));
        workItem = this;
        workItemNext = Memory.readInt32(this.plant + 184);
        if (workItemAlt != Memory.readInt32(workItem.plant + 184)) {
            if (workItemNext != workItemAlt) {
                do {
                    queryResult = this.canTargetZombieEntity(Memory.readInt64(workItemNext));
                    if ((queryResult & 1) != 0) {
                        workItem = 1;
                        if (workItemNext != 0) {
                        Memory.release(workItemNext);
                        return workItem;
                        }
                        return workItem;
                    }
                    workItemNext = workItemNext + 8;
                } while (workItemAlt != workItemNext);
                workItem = 0;
                if (workItemNext != 0) {
                    Memory.release(workItemNext);
                    return workItem;
                }
                return workItem;
            }
        }
        workItem = 0;
        if (workItemNext != 0) {
            Memory.release(workItemNext);
        }
        return workItem;
        if (workItemNext != 0) {
            Memory.release(workItemNext);
            return workItem;
        }
        return workItem;
    }

    processChardGuardStepFifth(target) {
        let props = 0, propsNext = 0, propsAlt = 0, propsAux = 0, propsExtra = 0, propsFifth = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRef = 0, localDataNinth = 0, localDataTenth = 0;
        localDataNext = this.plant;
        Memory.fill((localDataNext + 16), 0, 108);
        target.onAttackAnimationComplete(localDataNext);
        workItemNext = target;
        workItemAlt = this;
        if ((Memory.readInt32(workItemAlt.plant + 156)) == 14) {
            props = this.getProps();
            propsNext = this.getProps();
            propsAlt = this.getProps();
            workItem = propsAlt + 472;
            computedMetricAlt = Memory.readFloat32(props, 468);
            computedMetricAux = Memory.readFloat32(propsNext, 476);
        } else {
            propsAux = this.getProps();
            propsExtra = this.getProps();
            propsFifth = this.getProps();
            workItem = propsFifth + 460;
            computedMetricAlt = Memory.readFloat32(propsAux, 456);
            computedMetricAux = Memory.readFloat32(propsExtra, 464);
        }
        let queryResult = PlantChardGuard.processBrambleBushStepSecondary(target, elapsedDuration);
        Memory.writeFloat32(localData, queryResult);
        Memory.writeFloat32(localDataAux, computedMetric);
        Memory.writeFloat32(localDataEighth, computedMetricNext);
        let rtClass = ZombieTosserSubSystem.getStaticClass();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataTenth = 0;
        localDataNinth = 0;
        let queryResultAlt = Engine.executeHelperVariant119(queryResultNext, target, computedMetricFifth, entityWeakRef, 0, this.plant, Memory.readFloat32(workItem), computedMetricExtra);
        workItemNext = queryResultAlt;
        WeakRef.clear(entityWeakRef);
        if (((workItemNext) & 1) != 0) {
            queryResultAux = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResultAux);
            workItemAux = Memory.readInt64(queryResultAux, 8);
            if (workItemAlt != workItemAux) {
                do {
                    workItemAlt.registerOrSerializeFields(0);
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemNext);
            }
        }
        if (workItemNext != 0) {
            workItem = localDataSeventh;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataSixth;
            } else {
                result = workItemNext;
            }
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
        result = localDataAlt;
        if (result != 0) {
            queryResultExtra = Memory.release(result);
            result = queryResultExtra;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ChardGuard", 1088);
        }
    }

    static processChardGuardStepSixth(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant122(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
    }

    static processChardGuardStepSeventh(target) {
        return PlantChardGuard.processChardGuardStepEighth(target);
    }

    static processChardGuardStepEighth(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant840(zombie);
        let queryResultNext = queryResult.evaluateTargetInActionRect(Memory.readInt64((Memory.readInt64(PlantChardGuard.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(PlantChardGuard.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant842(zombie, computedMetric);
        Engine.executeHelperVariant845(PlantChardGuard.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant843(computedMetric);
        return queryResultAlt;
    }

}
