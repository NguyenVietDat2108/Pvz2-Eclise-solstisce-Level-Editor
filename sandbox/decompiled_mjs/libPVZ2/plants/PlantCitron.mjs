/**
 * PlantCitron extends PlantFramework
 * Hierarchy: PlantCitron -> PlantFramework -> RtObject
 */
"use strict";

export class PlantCitron extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantCitron._cachedRtClass) {
            PlantCitron._cachedRtClass = RtClass.create("PlantCitron", PlantFramework.getStaticClass());
            PlantCitron.registerReflection();
        }
        return PlantCitron._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        Memory.writeInt32(this.plant + 156, 0);
        return this.getAsPlantAnimRig_Citron(13);
    }

    getPlantHitOffset() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantCitron.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantCitron.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantCitron.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0, animRigNext = 0, queryResultAlt = 0, animRigAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, skipSectionStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false;
        let computedMetric = 0, workItem = 0, rtClass = 0, rtClassNext = 0, rtClassAlt = 0, rtClassAux = 0, rtClassExtra = 0, rtClassFifth = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        result = this.plant;
        workItemAlt = "PlantAnimRig_Citron";
        workItemAux = PlantAnimRig_Citron.createInstance;
        workItemFifth = Memory.readInt32(this.plant + 156);
        workItemSixth = PlantCitron.staticDescriptorPrimary;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        enterBranchStep20 = false;
        enterBranchStep21 = false;
        enterBranchStep22 = false;
        shouldJumpStep30 = false;
        shouldJumpStep58 = false;
        while (true) {
            shouldJumpStep29 = false;
            enterBranchStep37 = false;
            shouldJumpStep57 = false;
            while (true) {
                shouldJumpStep56 = false;
                while (enterBranchStep37 || (enterBranchStep22 || true)) {
                    enterBranchStep38 = Boolean(enterBranchStep37);
                    if (!enterBranchStep38) {
                        enterBranchStep23 = Boolean(enterBranchStep22);
                        shouldJumpStep28 = false;
                    }
                    enterBranchStep39 = false;
                    shouldJumpStep55 = false;
                    while (true) {
                        shouldJumpStep54 = false;
                        while (enterBranchStep39 || (enterBranchStep38 || (enterBranchStep23 || (enterBranchStep21 || true)))) {
                            enterBranchStep40 = Boolean(enterBranchStep39);
                            shouldJumpStep50 = false;
                            if (!enterBranchStep40) {
                                if (enterBranchStep38) {
                                    shouldJumpStep50 = true;
                                }
                                if (!shouldJumpStep50) {
                                    enterBranchStep24 = Boolean(enterBranchStep23);
                                    shouldJumpStep27 = false;
                                    if (!enterBranchStep24) {
                                        if (enterBranchStep21) {
                                            shouldJumpStep27 = true;
                                        }
                                    }
                                    if (shouldJumpStep27) {
                                        shouldJumpStep28 = true;
                                        break;
                                    }
                                }
                            }
                            if (shouldJumpStep50) {
                                shouldJumpStep54 = true;
                                break;
                            }
                            enterBranchStep41 = false;
                            shouldJumpStep53 = false;
                            while (true) {
                                shouldJumpStep52 = false;
                                do {
                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                    shouldJumpStep51 = false;
                                    if (!enterBranchStep42) {
                                        if (enterBranchStep40) {
                                            shouldJumpStep51 = true;
                                        }
                                        if (!shouldJumpStep51) {
                                            skipSectionStep26 = Boolean(enterBranchStep24);
                                            if (!skipSectionStep26) {
                                                skipSectionStep25 = Boolean(enterBranchStep20);
                                            }
                                            if (!skipSectionStep26) {
                                                if (!skipSectionStep25) {
                                                    workItemNext = (workItemFifth) - 10;
                                                }
                                            }
                                            if (!skipSectionStep26) {
                                                if (!skipSectionStep25) {
                                                    shouldJumpSecond = false;
                                                }
                                            }
                                            if (!skipSectionStep26) {
                                                if (!skipSectionStep25) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                            if (!skipSectionStep26) {
                                                if (!skipSectionStep25) {
                                                    shouldJumpStep10 = false;
                                                }
                                            }
                                            if (!skipSectionStep26) {
                                                if (!skipSectionStep25) {
                                                    shouldJumpStep16 = false;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep51) {
                                        shouldJumpStep52 = true;
                                        break;
                                    }
                                    if (enterBranchStep42 || (!skipSectionStep26)) {
                                        enterBranchStep43 = Boolean(enterBranchStep42);
                                        if (enterBranchStep43 || (!skipSectionStep25)) {
                                            enterBranchStep44 = Boolean(enterBranchStep43);
                                            if (enterBranchStep44 || (workItemNext <= 4)) {
                                                enterBranchStep45 = Boolean(enterBranchStep44);
                                                if (!enterBranchStep45) {
                                                    computedMetric = Memory.readInt32(workItemSixth + (workItemNext << 2)) + workItemSixth;
                                                    shouldJumpFirst = false;
                                                    shouldJumpFifth = false;
                                                    shouldJumpStep9 = false;
                                                    shouldJumpStep15 = false;
                                                    if (!(computedMetric == 0)) {
                                                        if ((computedMetric == 1) || (computedMetric == 4)) {
                                                            shouldJumpStep9 = true;
                                                        }
                                                        shouldJumpStep14 = false;
                                                        if (!shouldJumpStep9) {
                                                            if (computedMetric == 2) {
                                                                shouldJumpFifth = true;
                                                            }
                                                            shouldJumpStep13 = false;
                                                            if (!shouldJumpFifth) {
                                                                if (computedMetric == 3) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep12 = false;
                                                                if (!shouldJumpFirst) {
                                                                    shouldJumpStep12 = true;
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
                                                    }
                                                    if (shouldJumpStep15) {
                                                        shouldJumpStep16 = true;
                                                    }
                                                }
                                                if (enterBranchStep45 || (!shouldJumpStep16)) {
                                                    enterBranchStep46 = Boolean(enterBranchStep45);
                                                    if (!enterBranchStep46) {
                                                        if (shouldJumpStep9) {
                                                            shouldJumpStep10 = true;
                                                        }
                                                    }
                                                    if (enterBranchStep46 || (!shouldJumpStep10)) {
                                                        enterBranchStep47 = Boolean(enterBranchStep46);
                                                        if (!enterBranchStep47) {
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                            }
                                                        }
                                                        if (enterBranchStep47 || (!shouldJumpSixth)) {
                                                            enterBranchStep48 = Boolean(enterBranchStep47);
                                                            if (!enterBranchStep48) {
                                                                if (shouldJumpFirst) {
                                                                    shouldJumpSecond = true;
                                                                }
                                                            }
                                                            if (enterBranchStep48 || (!shouldJumpSecond)) {
                                                                enterBranchStep49 = Boolean(enterBranchStep48);
                                                                if (!enterBranchStep49) {
                                                                    queryResult = PlantCitron.processCitronStepSecondary(result, Memory.readInt32(result, 184), 0);
                                                                }
                                                                if (enterBranchStep49 || ((queryResult & 1) != 0)) {
                                                                    enterBranchStep41 = false;
                                                                    enterBranchStep39 = false;
                                                                    enterBranchStep37 = false;
                                                                    this.getAsPlantAnimRig_Citron();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep26) {
                                        if (!skipSectionStep25) {
                                            if (!shouldJumpStep16) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                    break;
                                                }
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                    break;
                                                }
                                                if (shouldJumpSecond) {
                                                    shouldJumpThird = true;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep26) {
                                        skipSectionStep25 = false;
                                    }
                                    skipSectionStep26 = false;
                                    enterBranchStep22 = false;
                                    enterBranchStep21 = false;
                                    enterBranchStep20 = false;
                                    workItem = (Memory.readInt32(this.plant + 156)) != (workItemFifth);
                                    result = this.plant;
                                    workItemFifth = Memory.readInt32(this.plant + 156);
                                } while (workItem);
                                if (shouldJumpStep52) {
                                    shouldJumpStep53 = true;
                                    break;
                                }
                                if (!shouldJumpStep11) {
                                    skipSectionEighth = Boolean(shouldJumpSeventh);
                                    if (!skipSectionEighth) {
                                        skipSectionFourth = Boolean(shouldJumpThird);
                                    }
                                    if (!skipSectionEighth) {
                                        if (!skipSectionFourth) {
                                            return result;
                                        }
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        animRig = Plant.getAnimRig();
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        workItemExtra = animRig;
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        if (workItemExtra != 0) {
                                            workItemSeventh = Memory.readInt64((Memory.readInt64(workItemExtra)) + 32);
                                            if (Memory.readInt64(PlantCitron.staticDescriptorSecondary) == 0) {
                                                rtClass = RtClass.create();
                                                Memory.writeInt64(PlantCitron.staticDescriptorSecondary, rtClass);
                                                rtClassNext = PlantAnimRig.getStaticClass();
                                                rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                                                PlantCitron.registerReflectionVariant3();
                                            }
                                            FunctionPointer.invoke(workItemSeventh)(workItemExtra);
                                        }
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        queryResultNext = Engine.executeHelperVariant292();
                                    }
                                }
                                shouldJumpStep33 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep32 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep31 = false;
                                        if ((queryResultNext & 1) == 0) {
                                            shouldJumpStep31 = true;
                                        }
                                        if (shouldJumpStep31) {
                                            shouldJumpStep32 = true;
                                        }
                                    }
                                    if (shouldJumpStep32) {
                                        shouldJumpStep33 = true;
                                    }
                                }
                                if (shouldJumpStep33) {
                                    enterBranchStep41 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep53) {
                                shouldJumpStep54 = true;
                                break;
                            }
                            shouldJumpStep18 = false;
                            if (!skipSectionEighth) {
                                shouldJumpStep17 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep17 = true;
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                            }
                            if (shouldJumpStep18) {
                                enterBranchStep20 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep54) {
                            shouldJumpStep55 = true;
                            break;
                        }
                        if (shouldJumpStep28) {
                            shouldJumpStep29 = true;
                            break;
                        }
                        skipSectionEighth = false;
                        if (!skipSectionFourth) {
                            animRigNext = Plant.getAnimRig();
                        }
                        if (!skipSectionFourth) {
                            workItemExtra = animRigNext;
                        }
                        if (!skipSectionFourth) {
                            if (workItemExtra != 0) {
                                workItemSeventh = Memory.readInt64((Memory.readInt64(workItemExtra)) + 32);
                                if (Memory.readInt64(PlantCitron.staticDescriptorSecondary) == 0) {
                                    rtClassAlt = RtClass.create();
                                    Memory.writeInt64(PlantCitron.staticDescriptorSecondary, rtClassAlt);
                                    rtClassAux = PlantAnimRig.getStaticClass();
                                    rtClassAlt.initializeRtClass(workItemAlt, rtClassAux, workItemAux);
                                    PlantCitron.registerReflectionVariant3();
                                }
                                FunctionPointer.invoke(workItemSeventh)(workItemExtra);
                            }
                        }
                        if (!skipSectionFourth) {
                            queryResultAlt = Engine.executeHelperVariant292();
                        }
                        shouldJumpStep35 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep34 = false;
                            if ((queryResultAlt & 1) == 0) {
                                shouldJumpStep34 = true;
                            }
                            if (shouldJumpStep34) {
                                shouldJumpStep35 = true;
                            }
                        }
                        if (shouldJumpStep35) {
                            enterBranchStep39 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep55) {
                        shouldJumpStep56 = true;
                        break;
                    }
                    shouldJumpStep19 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep19 = true;
                    }
                    if (shouldJumpStep19) {
                        enterBranchStep21 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep56) {
                    shouldJumpStep57 = true;
                    break;
                }
                if (shouldJumpStep29) {
                    shouldJumpStep30 = true;
                    break;
                }
                skipSectionFourth = false;
                animRigAlt = Plant.getAnimRig();
                workItemExtra = animRigAlt;
                if (workItemExtra != 0) {
                    workItemSeventh = Memory.readInt64((Memory.readInt64(workItemExtra)) + 32);
                    if (Memory.readInt64(PlantCitron.staticDescriptorSecondary) == 0) {
                        rtClassExtra = RtClass.create();
                        Memory.writeInt64(PlantCitron.staticDescriptorSecondary, rtClassExtra);
                        rtClassFifth = PlantAnimRig.getStaticClass();
                        rtClassExtra.initializeRtClass(workItemAlt, rtClassFifth, workItemAux);
                        PlantCitron.registerReflectionVariant3();
                    }
                    FunctionPointer.invoke(workItemSeventh)(workItemExtra);
                }
                queryResultAux = Engine.executeHelperVariant292();
                shouldJumpStep36 = false;
                if ((queryResultAux & 1) == 0) {
                    shouldJumpStep36 = true;
                }
                if (shouldJumpStep36) {
                    enterBranchStep37 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep57) {
                shouldJumpStep58 = true;
                break;
            }
            enterBranchStep22 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        super.activatePlantFood();
        return this.getAsPlantAnimRig_Citron(14);
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.getAsPlantAnimRig_Citron(12);
    }

    canTargetZombieEntity(target) {
        let queryResult = target.allowsMultiTileOccupancy();
        return (~queryResult) & 1;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static processCitronStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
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
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant791();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant791();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantCitron", 16);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CitronProps", 456);
        }
    }

    getAsPlantAnimRig_Citron(targetPlant) {
        let animRig = 0, computedMetric = 0, animRigNext = 0, animRigAlt = 0, queryResultNext = 0, board = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let allocatedBuffer = 0, computedMetricNext = 0, queryResultFifth = 0, animRigAux = 0, animRigExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, animRigFifth = 0, queryResultEighth = 0, animRigSeventh = 0;
        let queryResult = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        result = this.plant;
        workItem = targetPlant;
        workItemAlt = this;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    stepGuardFourth: {
                        if ((Memory.readInt32(result, 156)) != workItem) {
                            Memory.writeInt32(result, 156, (workItem));
                            animRig = Plant.getAnimRig(result);
                            workItemAux = animRig;
                            if (workItemAux != 0) {
                                workItemAux = rt_dynamic_cast<PlantAnimRig_Citron>workItemAux;
                            }
                            workItemExtra = Memory.readInt64((Memory.readInt64(workItemAux)) + 112);
                            if ((Memory.readInt32(this.plant + 156)) == 13) {
                                this.getProps();
                            } else {
                            }
                            FunctionPointer.invoke(workItemExtra)(workItemAux);
                            result = this.plant;
                            workItemNext = (Memory.readInt32(this.plant + 156)) - 10;
                            if (((Memory.readInt32(result, 156)) - 10) <= 4) {
                                computedMetric = Memory.readInt32(PlantCitron.staticDescriptorPrimary + (workItemNext << 2)) + PlantCitron.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) break stepGuard;
                                    if (computedMetric == 2) break stepGuardSecond;
                                    if (computedMetric == 3) break stepGuardThird;
                                    if (computedMetric == 4) break stepGuardFourth;
                                    return result;
                                }
                                animRigNext = Plant.getAnimRig();
                                workItemAux = animRigNext;
                                if (workItemAux != 0) {
                                    workItemNext = rt_dynamic_cast<PlantAnimRig_Citron>workItemAux;
                                    if ((Memory.readInt32(workItemNext, 588)) != 1) {
                                    Memory.writeFloat64((workItemNext + 588), 5e-324);
                                    }
                                    animRigAlt = Plant.getAnimRig(this.plant);
                                    workItemAlt = animRigAlt;
                                    result = rt_dynamic_cast<PlantAnimRig_Citron>workItemAlt;
                                    workItemNext = Memory.readInt64((Memory.readInt64(((queryResult & 1) != 0) ? workItemAlt : 0)) + 264);
                                    queryResultNext = FunctionPointer.invoke(workItemNext)(result);
                                    return queryResultNext;
                                }
                                workItemNext = 0;
                                if ((Memory.readInt32(workItemNext, 588)) != 1) {
                                    Memory.writeFloat64((workItemNext + 588), 5e-324);
                                }
                                animRigAlt = Plant.getAnimRig(this.plant);
                                workItemAlt = animRigAlt;
                                result = rt_dynamic_cast<PlantAnimRig_Citron>workItemAlt;
                                workItemNext = Memory.readInt64((Memory.readInt64(((queryResult & 1) != 0) ? workItemAlt : 0)) + 264);
                                queryResultNext = FunctionPointer.invoke(workItemNext)(result);
                                result = queryResultNext;
                            }
                        }
                        return result;
                    }
                    board = Board.getCurrent();
                    rtClass = Effect_PopAnim.getStaticClass();
                    queryResultAlt = Board.spawnEffectPopAnim(board, rtClass);
                    queryResultAux = PlantCitron.processCitronStep(PlantCitron.staticDescriptorSecondary);
                    EffectPopAnim.attachRig(queryResultAlt, queryResultAux, 0);
                    queryResultExtra = this.plant.playHelpedBoostAnim();
                    Memory.writeInt32(queryResultAlt, 28, (queryResultExtra - 1));
                    allocatedBuffer = Memory.allocate(48);
                    localDataSeventh = allocatedBuffer;
                    Memory.writeUint8(allocatedBuffer, 32, 101);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
                    EffectPopAnim.playEffectClip(queryResultAlt, localDataExtra, 0);
                    workItemAux = queryResultAlt;
                    Engine.executeHelperVariant370(workItemAux, 0);
                    computedMetricNext = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + -100.0), (Memory.readFloat32(this.plant + 28) + -125.0));
                    localDataSixth = Memory.readInt32(this.plant + 32);
                    Memory.writeFloat32(localDataExtra, (Memory.readFloat32(this.plant + 24) + -100.0));
                    Memory.writeFloat32(localDataFifth, (Memory.readFloat32(this.plant + 28) + -125.0));
                    queryResultFifth = EffectPopAnim.setPosition3D(workItemAux, localDataExtra, -1, computedMetricNext, Memory.readFloat64(this.plant + 24));
                    return queryResultFifth;
                }
                animRigAux = Plant.getAnimRig();
                workItemAux = animRigAux;
                if (workItemAux != 0) {
                    workItemNext = rt_dynamic_cast<PlantAnimRig_Citron>workItemAux;
                } else {
                    workItemNext = 0;
                }
                if ((Memory.readInt32(workItemNext, 588)) != 15) {
                    Memory.writeFloat64((workItemNext + 588), 7.4e-323);
                }
                animRigExtra = Plant.getAnimRig(this.plant);
                result = animRigExtra;
                workItemAlt = animRigExtra;
                if (result != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_Citron>workItemAlt;
                }
                localData = 0;
                localData = 16;
                localDataNext = 0;
                localDataSeventh = 0;
                localDataExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
                localDataSixth = 0;
                queryResultSixth = PopAnimRig.playClip(result, "Citron_Plantfood_Lightning_Charge", 0, localDataExtra);
                result = queryResultSixth;
                if ((localData & 1) != 0) {
                    queryResultSeventh = Memory.release(localDataNext);
                    result = queryResultSeventh;
                }
                return result;
            }
            animRigFifth = Plant.getAnimRig();
            workItemAlt = animRigFifth;
            if (workItemAlt != 0) {
                workItemAlt = rt_dynamic_cast<PlantAnimRig_Citron>workItemAlt;
            }
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataAlt = 0;
            localDataAux = 0;
            workItemAlt.onPopAnimCommand(entityWeakRef);
            queryResultEighth = WeakRef.clear(entityWeakRef);
            return queryResultEighth;
        }
        let animRigSixth = Plant.getAnimRig();
        workItemAux = animRigSixth;
        if (workItemAux != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_Citron>workItemAux;
            if ((Memory.readInt32(workItemNext, 588)) != 13) {
            Memory.writeFloat64((workItemNext + 588), 6.4e-323);
            }
            animRigSeventh = Plant.getAnimRig(this.plant);
            workItemAlt = animRigSeventh;
            result = rt_dynamic_cast<PlantAnimRig_Citron>workItemAlt;
            workItemNext = Memory.readInt64((Memory.readInt64(((queryResultNinth & 1) != 0) ? workItemAlt : 0)) + 352);
            queryResultNext = FunctionPointer.invoke(workItemNext)(result);
            return queryResultNext;
        }
        workItemNext = 0;
        if ((Memory.readInt32(workItemNext, 588)) != 13) {
            Memory.writeFloat64((workItemNext + 588), 6.4e-323);
        }
        animRigSeventh = Plant.getAnimRig(this.plant);
        workItemAlt = animRigSeventh;
        result = rt_dynamic_cast<PlantAnimRig_Citron>workItemAlt;
        workItemNext = Memory.readInt64((Memory.readInt64(((queryResultNinth & 1) != 0) ? workItemAlt : 0)) + 352);
        queryResultNext = FunctionPointer.invoke(workItemNext)(result);
        return queryResultNext;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<CitronProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Citron", 1088);
        }
    }

    static processCitronStepSecondary() {
        let entityWeakRef = 0;
        let workItem = 0;
        PlantCitron.processCitronStepTertiary(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = isMatch;
        return (workItem) & 1;
    }

    static processCitronStepTertiary(zombie, target, context, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = (Memory.readInt64(zombie, 128)).getFootprintTileDimensions(context);
        localDataAlt = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).getDefaultDisabledStateId(context);
        resolvedEntity = context;
        workItem = target;
        workItemNext = queryResultNext;
        if ((workItemNext & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).spawnAttackProjectile((workItem), (resolvedEntity), localDataNext, localDataAlt, entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefNext);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        if (((workItemNext) & BitUtils.bitMask(2)) != 0) {
            entityWeakRefAlt = Memory.readInt32(zombie, 188);
            Memory.writeFloat64(localData, 2.1219957954e-314);
            (Memory.readInt64(zombie, 128)).evaluateTargetInActionRect(entityWeakRefAlt, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

}
