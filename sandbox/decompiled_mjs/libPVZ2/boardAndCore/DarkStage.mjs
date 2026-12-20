/**
 * DarkStage extends StageModule
 * Hierarchy: DarkStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class DarkStage extends StageModule {
    constructor() {
        super();
        this.brazierTopEffect = null;
        this.brazierBottomEffect = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DarkStage._cachedRtClass) {
            DarkStage._cachedRtClass = RtClass.create("DarkStage", StageModule.getStaticClass());
            DarkStage.registerReflection();
        }
        return DarkStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DarkStage.ClassDescriptor;
        WeakRef.clear(this.brazierBottomEffect);
        WeakRef.clear(this.brazierTopEffect);
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DarkStage.ClassDescriptor;
        WeakRef.clear(this.brazierBottomEffect);
        WeakRef.clear(this.brazierTopEffect);
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, DarkStage.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = DarkStage.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 160), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    onFlagWaveTriggered(target) {
        if (target == 9) {
            return DarkStage.processDarkStageStep();
        }
        return StageModule.prototype.onFlagWaveTriggered.call();
    }

    configureStageEnvironment(target, outResult) {
        let queryResult = 0;
        let workItem = 0;
        let workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readUint8(target);
        if (workItemNext == 6) {
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "armor3", 6);
            if (queryResult == 0) return this.processDarkStageStep(outResult);
        }
        return super.configureStageEnvironment(target, outResult);
    }

    handleVirtualDarkStageStep(target) {
        let result = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localData = 0;
        let rtClass = DarkStage.getStaticClass();
        DarkStage.processBoingsettaStepFifth(localDataAlt, 4, target, rtClass);
        localDataNext = EngineGlobals.staticSlot65;
        DarkStage.processProjectileStepTertiary(localDataAlt, localData, localDataNext);
        result = localDataAlt;
        if (localData == result) {
            computedMetric = 820;
            if (result != 0) {
                localData = result;
                Memory.release(result);
                return computedMetric;
            }
            return computedMetric;
        }
        computedMetric = Memory.readFloat32((Memory.readInt64(result)) + 24) + -50.0;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        return computedMetric;
    }

    static processBoingsettaStepFifth(zombie, target, options) {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeFloat64(localDataTenth, 2.12199589e-314);
        localData = options;
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataSeventh = localData;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, DarkStage.staticDescriptorPrimary));
        localDataNinth = DarkStage.staticDescriptorSecondary;
        Engine.executeHelperVariant194((localDataNext + 8), localDataFifth, localDataNext);
        localDataSeventh = computedMetric;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, DarkStage.staticDescriptorTertiary));
        localDataNinth = DarkStage.staticDescriptorFourth;
        workItem = localDataAux;
        workItemNext = target;
        workItemAlt = localDataNext + 8;
        workItemAux = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemFifth = localDataFifth;
        if (workItem != localDataExtra) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, (workItemExtra + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            localDataAux = localDataAux + 48;
        } else {
            Engine.executeHelperVariant194(workItemAlt, localDataFifth);
        }
        let queryResult = Engine.executeHelperVariant189(zombie, (workItemNext), localDataNext);
        localDataNext = workItemAux + 16;
        result = queryResult;
        if (zombie != 0) {
            if (workItemNext != zombie) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (zombie != workItemNext);
                result = localDataAlt;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DarkStage", 192);
        }
    }

    processDarkStageStep(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual(this.cachedHandle, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = this.cachedHandle;
        entityWeakRefNext = this;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(DarkStage.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant64(this);
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), (queryResult + 608));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
    }

    static processProjectileStepTertiary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, skipSectionStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, skipSectionStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        result = zombie;
        workItemFifth = target;
        workItemEighth = zombie;
        workItemTenth = 7993;
        do {
            workItemSixth = workItemEighth;
            workItemSeventh = workItemFifth - 8;
            workItemSlot12 = workItemFifth - 16;
            shouldJumpStep91 = false;
            do {
                workItemAux = (workItemFifth - workItemSixth) >> 3;
                workItemExtra = workItemFifth - workItemSixth;
                shouldJumpSecond = false;
                shouldJumpStep36 = false;
                shouldJumpStep45 = false;
                enterBranchStep61 = false;
                enterBranchStep62 = false;
                shouldJumpStep69 = false;
                shouldJumpStep79 = false;
                shouldJumpStep90 = false;
                while (true) {
                    shouldJumpStep68 = false;
                    shouldJumpStep78 = false;
                    shouldJumpStep89 = false;
                    while (enterBranchStep62 || true) {
                        enterBranchStep63 = Boolean(enterBranchStep62);
                        shouldJumpStep67 = false;
                        if (enterBranchStep63 || (enterBranchStep61 || (workItemAux > 5))) {
                            enterBranchStep64 = Boolean(enterBranchStep63);
                            shouldJumpStep66 = false;
                            if (!enterBranchStep64) {
                                if (enterBranchStep61) {
                                    shouldJumpStep66 = true;
                                }
                                if (!shouldJumpStep66) {
                                    if (workItemExtra <= 247) return DarkStage.processProjectileStepSixth(workItemSixth, workItemFifth, context);
                                    workItemEighth = workItemSixth + ((((workItemAux >= 0) ? workItemAux : (workItemAux + 1)) << 2) & 18446744073709551608);
                                    shouldJumpStep35 = false;
                                    shouldJumpStep44 = false;
                                }
                            }
                            if (shouldJumpStep66) {
                                shouldJumpStep67 = true;
                            }
                            if (!shouldJumpStep67) {
                                enterBranchStep65 = false;
                                while (true) {
                                    if (enterBranchStep65 || (enterBranchStep64 || (workItemExtra >= workItemTenth))) {
                                        if (!enterBranchStep65) {
                                            if (!enterBranchStep64) {
                                                queryResult = DarkStage.processProjectileStepFifth(workItemSixth, (workItemSixth + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) << 1) & 18446744073709551608)), workItemEighth, (workItemEighth + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) << 1) & 18446744073709551608)), workItemSeventh, context);
                                                workItemNinth = queryResult;
                                            }
                                        }
                                        enterBranchStep65 = false;
                                        enterBranchStep62 = false;
                                        enterBranchStep61 = false;
                                        queryResultNext = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemEighth));
                                        if ((queryResultNext & 1) == 0) {
                                            shouldJumpStep44 = true;
                                        }
                                        if (!shouldJumpStep44) {
                                            workItemSlot13 = workItemSeventh;
                                            shouldJumpStep35 = true;
                                        }
                                    }
                                    if (shouldJumpStep44) {
                                        shouldJumpStep45 = true;
                                    }
                                    shouldJumpStep59 = false;
                                    if (!shouldJumpStep45) {
                                        if (shouldJumpStep35) {
                                            shouldJumpStep36 = true;
                                        }
                                        shouldJumpStep58 = false;
                                        if (!shouldJumpStep36) {
                                            queryResultAlt = (Memory.readInt64(context))(Memory.readInt64(workItemEighth), Memory.readInt64(workItemSixth));
                                            queryResultAux = (Memory.readInt64(context))(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemEighth));
                                            result = queryResultAux;
                                            shouldJumpFirst = false;
                                            shouldJumpStep54 = false;
                                            if ((queryResultAlt & 1) != 0) {
                                                workItemAlt = Memory.readInt64(workItemSixth);
                                                if (((result) & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep53 = false;
                                                if (!shouldJumpFirst) {
                                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                                    Memory.writeInt64(workItemSeventh, workItemAlt);
                                                    workItemNinth = 1;
                                                    shouldJumpStep53 = true;
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep58 = true;
                                            }
                                            if (!shouldJumpStep58) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                shouldJumpStep57 = false;
                                                if (!shouldJumpSecond) {
                                                    shouldJumpStep56 = false;
                                                    if (((result) & 1) != 0) {
                                                        Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSeventh));
                                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemEighth));
                                                        queryResultExtra = (Memory.readInt64(context))(Memory.readInt64(workItemEighth), Memory.readInt64(workItemSixth));
                                                        shouldJumpStep55 = false;
                                                        if ((queryResultExtra & 1) == 0) {
                                                            workItemNinth = 1;
                                                            shouldJumpStep55 = true;
                                                        }
                                                        if (shouldJumpStep55) {
                                                            shouldJumpStep56 = true;
                                                        }
                                                        if (!shouldJumpStep56) {
                                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth));
                                                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSixth));
                                                            workItemNinth = 2;
                                                            shouldJumpStep56 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep56) {
                                                        shouldJumpStep57 = true;
                                                    }
                                                    if (!shouldJumpStep57) {
                                                        workItemNinth = 0;
                                                        shouldJumpStep57 = true;
                                                    }
                                                }
                                                if (shouldJumpStep57) {
                                                    shouldJumpStep58 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        enterBranchStep65 = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                        if (shouldJumpStep67) {
                            shouldJumpStep68 = true;
                            break;
                        }
                        skipSectionStep46 = Boolean(shouldJumpStep45);
                        if (!skipSectionStep46) {
                            enterBranchStep37 = Boolean(shouldJumpStep36);
                        }
                        if (!skipSectionStep46) {
                            if (!enterBranchStep37) {
                                skipSectionThird = Boolean(shouldJumpSecond);
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!enterBranchStep37) {
                                if (!skipSectionThird) {
                                    return (Memory.readInt32(DarkStage.staticDescriptorPrimary + (workItemAux << 2)) + DarkStage.staticDescriptorPrimary)(result);
                                }
                            }
                        }
                        shouldJumpStep77 = false;
                        shouldJumpStep88 = false;
                        do {
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        queryResultFifth = DarkStage.processProjectileStepTertiary((workItemSlot11 + 8), workItemFifth, context);
                                    }
                                }
                            }
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        result = queryResultFifth;
                                    }
                                }
                            }
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        workItemFifth = workItemSlot11;
                                    }
                                }
                            }
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        workItemEighth = workItemSixth;
                                    }
                                }
                            }
                            shouldJumpStep82 = false;
                            if (!skipSectionStep46) {
                                shouldJumpStep81 = false;
                                if (!enterBranchStep37) {
                                    shouldJumpStep80 = false;
                                    if (!skipSectionThird) {
                                        shouldJumpStep80 = true;
                                    }
                                    if (shouldJumpStep80) {
                                        shouldJumpStep81 = true;
                                    }
                                }
                                if (shouldJumpStep81) {
                                    shouldJumpStep82 = true;
                                }
                            }
                            if (shouldJumpStep82) {
                                shouldJumpStep88 = true;
                                break;
                            }
                            skipSectionStep46 = false;
                            if (!enterBranchStep37) {
                                if (!skipSectionThird) {
                                    workItemSlot13 = workItemSlot12;
                                }
                            }
                            if (!enterBranchStep37) {
                                shouldJumpFifth = false;
                            }
                            if (!enterBranchStep37) {
                                shouldJumpStep12 = false;
                            }
                            if (!enterBranchStep37) {
                                shouldJumpStep22 = false;
                            }
                            if (!enterBranchStep37) {
                                enterBranchStep31 = false;
                            }
                            shouldJumpStep52 = false;
                            shouldJumpStep76 = false;
                            shouldJumpStep87 = false;
                            while (enterBranchStep37 || true) {
                                enterBranchStep38 = Boolean(enterBranchStep37);
                                shouldJumpStep51 = false;
                                shouldJumpStep75 = false;
                                if (enterBranchStep38 || (enterBranchStep31 || (!skipSectionThird))) {
                                    enterBranchStep39 = Boolean(enterBranchStep38);
                                    if (!enterBranchStep39) {
                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                        if (!enterBranchStep32) {
                                            shouldJumpFourth = false;
                                            shouldJumpStep11 = false;
                                            shouldJumpStep21 = false;
                                        }
                                    }
                                    shouldJumpStep50 = false;
                                    shouldJumpStep74 = false;
                                    if (enterBranchStep39 || (enterBranchStep32 || (workItemSixth != workItemSlot13))) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        if (!enterBranchStep40) {
                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                        }
                                        do {
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep33) {
                                                    queryResultSixth = (Memory.readInt64(context))(Memory.readInt64(workItemSlot13), Memory.readInt64(workItemEighth));
                                                }
                                            }
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep33) {
                                                    shouldJumpStep20 = false;
                                                }
                                            }
                                            shouldJumpStep43 = false;
                                            if (!enterBranchStep40) {
                                                shouldJumpStep42 = false;
                                                if (!enterBranchStep33) {
                                                    shouldJumpStep41 = false;
                                                    if ((queryResultSixth & 1) == 0) {
                                                        workItemSlot13 = workItemSlot13 - 8;
                                                        if (workItemSixth != workItemSlot13) {
                                                            shouldJumpStep41 = true;
                                                        }
                                                        if (!shouldJumpStep41) {
                                                            shouldJumpStep20 = true;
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
                                        } while (shouldJumpStep43);
                                        if (!enterBranchStep40) {
                                            if (!enterBranchStep33) {
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                }
                                            }
                                        }
                                        shouldJumpStep49 = false;
                                        shouldJumpStep73 = false;
                                        if (enterBranchStep40 || (enterBranchStep33 || (!shouldJumpStep21))) {
                                            if (!enterBranchStep40) {
                                                skipSectionStep34 = Boolean(enterBranchStep33);
                                                if (!skipSectionStep34) {
                                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSlot13));
                                                }
                                                if (!skipSectionStep34) {
                                                    Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemSixth));
                                                }
                                                if (!skipSectionStep34) {
                                                    workItemNinth = (workItemNinth) + 1;
                                                }
                                            }
                                            if (!skipSectionStep34) {
                                                workItemSlot11 = workItemSixth + 8;
                                            }
                                            if (!skipSectionStep34) {
                                                shouldJumpStep23 = false;
                                            }
                                            if (!skipSectionStep34) {
                                                shouldJumpStep26 = false;
                                            }
                                            if (!skipSectionStep34) {
                                                if (workItemSlot11 >= workItemSlot13) {
                                                    if (workItemSlot11 != workItemEighth) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                    if (!shouldJumpStep26) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep34) {
                                                enterBranchStep27 = Boolean(shouldJumpStep26);
                                            }
                                            if (!skipSectionStep34) {
                                                if (!enterBranchStep27) {
                                                    enterBranchStep24 = Boolean(shouldJumpStep23);
                                                }
                                            }
                                            skipSectionStep34 = false;
                                            enterBranchStep31 = false;
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    workItemTenth = workItemSlot11 - 8;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    do {
                                                        queryResultSeventh = (Memory.readInt64(context))(Memory.readInt64(workItemTenth, 8), Memory.readInt64(workItemEighth));
                                                        workItemTenth = workItemTenth + 8;
                                                    } while ((queryResultSeventh & 1) != 0);
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    workItemSlot11 = workItemTenth + 8;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    do {
                                                        queryResultEighth = (Memory.readInt64(context))(Memory.readInt64(workItemSlot13 - 8), Memory.readInt64(workItemEighth));
                                                        workItemSlot13 = workItemSlot13 - 8;
                                                    } while ((queryResultEighth & 1) == 0);
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    if (workItemTenth <= workItemSlot13) {
                                                        shouldJumpFourth = true;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    shouldJumpStep10 = false;
                                                }
                                            }
                                            shouldJumpStep48 = false;
                                            shouldJumpStep72 = false;
                                            if (enterBranchStep27 || (enterBranchStep24 || (!shouldJumpFourth))) {
                                                enterBranchStep28 = Boolean(enterBranchStep27);
                                                if (!enterBranchStep28) {
                                                    skipSectionStep25 = Boolean(enterBranchStep24);
                                                    if (!skipSectionStep25) {
                                                        workItem = workItemTenth == workItemEighth;
                                                    }
                                                    if (!skipSectionStep25) {
                                                        workItemNext = workItemTenth;
                                                    }
                                                    if (!skipSectionStep25) {
                                                        workItemTenth = 7993;
                                                    }
                                                    if (!skipSectionStep25) {
                                                        workItemSlot11 = workItemNext;
                                                    }
                                                }
                                                if (enterBranchStep28 || (!skipSectionStep25)) {
                                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                                    if (enterBranchStep29 || (!workItem)) {
                                                        queryResultNinth = (Memory.readInt64(context))(Memory.readInt64(workItemEighth), Memory.readInt64(workItemSlot11));
                                                        if ((queryResultNinth & 1) != 0) {
                                                            Memory.writeInt64(workItemSlot11, Memory.readInt64(workItemEighth));
                                                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSlot11));
                                                            workItemNinth = (workItemNinth) + 1;
                                                        }
                                                    }
                                                }
                                                skipSectionStep25 = false;
                                                shouldJumpStep9 = false;
                                                if ((workItemNinth) == 0) {
                                                    queryResultTenth = DarkStage.processProjectileStepSeventh(workItemSixth, workItemSlot11, context);
                                                    queryResultSlot11 = DarkStage.processProjectileStepSeventh((workItemSlot11 + 8), workItemFifth, context);
                                                    result = queryResultSlot11;
                                                    workItemEighth = workItemSlot11 + 8;
                                                    workItemNinth = queryResultTenth;
                                                    shouldJumpSeventh = false;
                                                    if ((result & 1) != 0) {
                                                        workItemAux = (((workItemNinth) & 1) != 0) ? 1 : (1 + 1);
                                                        workItemFifth = (((workItemNinth) & 1) != 0) ? workItemFifth : workItemSlot11;
                                                        workItemEighth = workItemSixth;
                                                        shouldJumpSeventh = true;
                                                    }
                                                    if (shouldJumpSeventh) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    if (!shouldJumpStep9) {
                                                        shouldJumpEighth = false;
                                                        if (((workItemNinth) & 1) != 0) {
                                                            workItemAux = 2;
                                                            shouldJumpEighth = true;
                                                        }
                                                        if (shouldJumpEighth) {
                                                            shouldJumpStep9 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                                shouldJumpStep47 = false;
                                                shouldJumpStep71 = false;
                                                if (!shouldJumpStep10) {
                                                    shouldJumpStep70 = false;
                                                    if ((workItemSlot11 - workItemSixth) < (workItemFifth - workItemSlot11)) {
                                                        queryResultSlot12 = DarkStage.processProjectileStepTertiary(workItemSixth, workItemSlot11, context);
                                                        result = queryResultSlot12;
                                                        workItemSixth = workItemSlot11 + 8;
                                                        shouldJumpStep70 = true;
                                                    }
                                                    if (shouldJumpStep70) {
                                                        shouldJumpStep71 = true;
                                                    }
                                                    if (!shouldJumpStep71) {
                                                        shouldJumpStep47 = true;
                                                    }
                                                }
                                                if (shouldJumpStep71) {
                                                    shouldJumpStep72 = true;
                                                }
                                                if (!shouldJumpStep72) {
                                                    if (shouldJumpStep47) {
                                                        shouldJumpStep48 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep72) {
                                                shouldJumpStep73 = true;
                                            }
                                            if (!shouldJumpStep73) {
                                                if (shouldJumpStep48) {
                                                    shouldJumpStep49 = true;
                                                }
                                                if (!shouldJumpStep49) {
                                                    if (shouldJumpStep10) {
                                                        shouldJumpStep11 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep73) {
                                            shouldJumpStep74 = true;
                                        }
                                        if (!shouldJumpStep74) {
                                            if (shouldJumpStep49) {
                                                shouldJumpStep50 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep74) {
                                        shouldJumpStep75 = true;
                                    }
                                    if (!shouldJumpStep75) {
                                        if (shouldJumpStep50) {
                                            shouldJumpStep51 = true;
                                        }
                                        if (!shouldJumpStep51) {
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                if (shouldJumpStep11) {
                                                    shouldJumpStep12 = true;
                                                }
                                                if (!shouldJumpStep12) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep75) {
                                    shouldJumpStep76 = true;
                                    break;
                                }
                                if (shouldJumpStep51) {
                                    shouldJumpStep52 = true;
                                    break;
                                }
                                if (!shouldJumpStep22) {
                                    enterBranchStep13 = Boolean(shouldJumpStep12);
                                    if (!enterBranchStep13) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            queryResultSlot13 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemSeventh));
                                        }
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            result = queryResultSlot13;
                                        }
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemNinth = workItemSixth + 8;
                                        }
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            if ((result & 1) == 0) {
                                                if (workItemNinth == workItemSeventh) {
                                                    return result;
                                                }
                                                workItemNinth = workItemSixth + 16;
                                                do {
                                                    queryResultSlot14 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemNinth - 8));
                                                    result = queryResultSlot14;
                                                    shouldJumpStep19 = false;
                                                    if ((result & 1) == 0) {
                                                        workItemNinth = workItemNinth + 8;
                                                        if (workItemFifth != workItemNinth) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            return result;
                                                        }
                                                    }
                                                } while (shouldJumpStep19);
                                                Memory.writeInt64(workItemNinth - 8, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemNinth - 8));
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep86 = false;
                                if (enterBranchStep13 || (!skipSectionSixth)) {
                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                    shouldJumpStep85 = false;
                                    if (enterBranchStep14 || (!skipSectionThird)) {
                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                        shouldJumpStep84 = false;
                                        if (!enterBranchStep15 && (workItemNinth == workItemSeventh)) {
                                        } else {
                                            skipSectionStep16 = Boolean(enterBranchStep15);
                                            do {
                                                if (!skipSectionStep16) {
                                                    workItemEighth = workItemNinth - 8;
                                                }
                                                if (!skipSectionStep16) {
                                                    do {
                                                        queryResultSlot15 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemEighth, 8));
                                                        workItemEighth = workItemEighth + 8;
                                                    } while ((queryResultSlot15 & 1) == 0);
                                                }
                                                if (!skipSectionStep16) {
                                                    workItemNinth = workItemEighth + 8;
                                                }
                                                if (!skipSectionStep16) {
                                                    do {
                                                        queryResultSlot16 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemSeventh - 8));
                                                        result = queryResultSlot16;
                                                        workItemSeventh = workItemSeventh - 8;
                                                    } while ((result & 1) != 0);
                                                }
                                                shouldJumpStep18 = false;
                                                if (!skipSectionStep16) {
                                                    shouldJumpStep17 = false;
                                                    if (workItemEighth < workItemSeventh) {
                                                        Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSeventh));
                                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemEighth));
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (shouldJumpStep17) {
                                                        shouldJumpStep18 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep18);
                                            if (!skipSectionStep16) {
                                                workItemAux = 4;
                                            }
                                            skipSectionStep16 = false;
                                            workItemAux = (workItemAux) & 7;
                                            shouldJumpStep83 = false;
                                            if (workItemAux <= 4) {
                                                if (((1 << ((workItemAux) & 31)) & 21) != 0) {
                                                    shouldJumpStep83 = true;
                                                }
                                            }
                                            if (shouldJumpStep83) {
                                                shouldJumpStep84 = true;
                                            }
                                        }
                                        if (shouldJumpStep84) {
                                            shouldJumpStep85 = true;
                                        }
                                    }
                                    if (shouldJumpStep85) {
                                        shouldJumpStep86 = true;
                                    }
                                }
                                if (shouldJumpStep86) {
                                    shouldJumpStep87 = true;
                                    break;
                                }
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        return result;
                                    }
                                }
                                skipSectionSixth = false;
                                if (!skipSectionThird) {
                                    Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSlot13));
                                }
                                if (!skipSectionThird) {
                                    Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemTenth));
                                }
                                if (!skipSectionThird) {
                                    workItemEighth = (workItemEighth == workItemTenth) ? workItemSlot13 : workItemEighth;
                                }
                                if (!skipSectionThird) {
                                    workItemNinth = (workItemNinth) + 1;
                                }
                                shouldJumpStep30 = false;
                                if (!skipSectionThird) {
                                    shouldJumpStep30 = true;
                                }
                                if (shouldJumpStep30) {
                                    enterBranchStep31 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                                break;
                            }
                            if (shouldJumpStep76) {
                                shouldJumpStep77 = true;
                                break;
                            }
                        } while (shouldJumpStep52);
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                            break;
                        }
                        if (shouldJumpStep77) {
                            shouldJumpStep78 = true;
                            break;
                        }
                        skipSectionThird = false;
                        Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth));
                        Memory.writeInt64(workItemEighth, workItemAlt);
                        queryResultSlot17 = (Memory.readInt64(context))(Memory.readInt64(workItemSeventh));
                        shouldJumpStep60 = false;
                        if ((queryResultSlot17 & 1) != 0) {
                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSeventh));
                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemEighth));
                            workItemNinth = 2;
                            shouldJumpStep60 = true;
                        }
                        if (shouldJumpStep60) {
                            enterBranchStep61 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep89) {
                        shouldJumpStep90 = true;
                        break;
                    }
                    if (shouldJumpStep78) {
                        shouldJumpStep79 = true;
                        break;
                    }
                    if (shouldJumpStep68) {
                        shouldJumpStep69 = true;
                        break;
                    }
                    workItemNinth = 1;
                    enterBranchStep62 = true; continue;
                    break;
                }
                if (shouldJumpStep90) {
                    shouldJumpStep91 = true;
                    break;
                }
            } while (shouldJumpStep79);
        } while (shouldJumpStep91);
    }

    static processProjectileStepFourth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = (Memory.readInt64(workItemAlt))(Memory.readInt64(target), Memory.readInt64(zombie));
        let queryResultNext = (Memory.readInt64(workItemAlt))(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.writeInt64(zombie, Memory.readInt64(context));
                    Memory.writeInt64(context, workItem);
                    workItemNext = 1;
                }
            } else {
                if (((result) & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAlt = (Memory.readInt64(workItemAlt))(Memory.readInt64(target), Memory.readInt64(zombie));
                    if ((queryResultAlt & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target));
                        Memory.writeInt64(target, Memory.readInt64(zombie));
                        workItemNext = 2;
                        break stepGuard;
                    }
                    workItemNext = 1;
                    break stepGuard;
                }
                workItemNext = 0;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        repeatStep5: while (true) {
            if (!skipSectionThird) {
                queryResultAux = (Memory.readInt64(workItemAlt))(Memory.readInt64(options), Memory.readInt64(context));
            }
            if (!skipSectionThird) {
                if ((queryResultAux & 1) != 0) {
                    Memory.writeInt64(context, Memory.readInt64(options));
                    Memory.writeInt64(options, Memory.readInt64(context));
                    queryResultExtra = (Memory.readInt64(workItemAlt))(Memory.readInt64(context), Memory.readInt64(target));
                    if ((queryResultExtra & 1) != 0) {
                        Memory.writeInt64(target, Memory.readInt64(context));
                        Memory.writeInt64(context, Memory.readInt64(target));
                        queryResultFifth = (Memory.readInt64(workItemAlt))(Memory.readInt64(target), Memory.readInt64(zombie));
                        if ((queryResultFifth & 1) == 0) {
                            return (workItemNext) + 2;
                        }
                        Memory.writeInt64(zombie, Memory.readInt64(target));
                        Memory.writeInt64(target, Memory.readInt64(zombie));
                        return (workItemNext) + 3;
                    }
                    workItemNext = (workItemNext) + 1;
                }
            }
            if (!skipSectionThird) {
                return workItemNext;
            }
            skipSectionThird = false;
            Memory.writeInt64(zombie, Memory.readInt64(target));
            Memory.writeInt64(target, workItem);
            queryResultSixth = (Memory.readInt64(workItemAlt))(Memory.readInt64(context));
            shouldJumpFourth = false;
            if ((queryResultSixth & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                workItemNext = 2;
                shouldJumpFourth = true;
            }
            if (shouldJumpFourth) {
                continue repeatStep5;
            }
            workItemNext = 1;
            continue repeatStep5;
            break;
        }
    }

    static processProjectileStepFifth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = DarkStage.processProjectileStepFourth(zombie, target, context, options, workItemNext);
        let queryResultNext = (Memory.readInt64(workItemNext))(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        workItem = queryResult;
        if ((queryResultNext & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultAlt = (Memory.readInt64(workItemNext))(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultAlt & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAux = (Memory.readInt64(workItemNext))(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAux & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultExtra = (Memory.readInt64(workItemNext))(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultExtra & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(zombie, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(zombie));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processProjectileStepSixth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
        let queryResultNext = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie, 8));
        result = queryResultNext;
        workItemAux = zombie + 16;
        shouldJumpFirst = false;
        if ((queryResult & 1) != 0) {
            workItem = Memory.readInt64(zombie);
            if (((result) & 1) == 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(zombie, 16, workItem);
                Memory.writeInt64(zombie, Memory.readInt64(zombie, 16));
            }
        } else if (((result) & 1) != 0) {
            Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
            Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
            queryResultAlt = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie));
            result = queryResultAlt;
            if ((result & 1) != 0) {
                Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        repeatStep4: while (true) {
            if (!skipSectionSecond) {
                workItemNext = zombie + 24;
            }
            if (!skipSectionSecond) {
                if (workItemNext != target) {
                    workItemExtra = 0;
                    do {
                        queryResultAux = (Memory.readInt64(context))(Memory.readInt64(workItemNext), Memory.readInt64(workItemAux));
                        result = queryResultAux;
                        workItemAux = workItemNext;
                        if ((result & 1) != 0) {
                            workItemAlt = Memory.readInt64(workItemAux);
                            workItemFifth = workItemExtra;
                            do {
                                Memory.writeInt64((zombie + workItemFifth) + 24, Memory.readInt64((zombie + workItemFifth) + 16));
                                workItemSixth = zombie + workItemFifth;
                                shouldJumpThird = false;
                                if (workItemFifth != -16) {
                                    queryResultExtra = (Memory.readInt64(context))(workItemAlt, Memory.readInt64(workItemSixth, 8));
                                    result = queryResultExtra;
                                    workItemFifth = workItemFifth - 8;
                                    if ((result & 1) != 0) {
                                        shouldJumpThird = true;
                                    }
                                }
                            } while (shouldJumpThird);
                            Memory.writeInt64(workItemSixth, 16, workItemAlt);
                        }
                        workItemNext = workItemAux + 8;
                        workItemExtra = workItemExtra + 8;
                    } while (workItemNext != target);
                }
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 8, workItem);
            queryResultFifth = (Memory.readInt64(context))(Memory.readInt64(zombie, 16));
            result = queryResultFifth;
            if ((result & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
            }
            continue repeatStep4;
            break;
        }
    }

    static processProjectileStepSeventh(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false;
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItemNext = (target - zombie) >> 3;
        shouldJumpThird = false;
        if (workItemNext <= 5) {
            result = 1;
            computedMetric = Memory.readInt32(DarkStage.staticDescriptorPrimary + (workItemNext << 2)) + DarkStage.staticDescriptorPrimary;
            if ((computedMetric == 0) || (computedMetric == 1)) return result;
            if (computedMetric == 2) {
                queryResultNext = (Memory.readInt64(context))(Memory.readInt64(target - 8), Memory.readInt64(zombie));
                if ((queryResultNext & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                }
                return 1;
            }
            if (computedMetric == 3) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                if (computedMetric == 4) {
                    DarkStage.processProjectileStepFourth(zombie, (zombie + 8), (zombie + 16), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 5) {
                    DarkStage.processProjectileStepFifth(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            queryResultAlt = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
        }
        if (!skipSectionFourth) {
            queryResultAux = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie, 8));
        }
        if (!skipSectionFourth) {
            result = queryResultAux;
        }
        if (!skipSectionFourth) {
            workItemAux = zombie + 16;
        }
        if (!skipSectionFourth) {
            shouldJumpFirst = false;
        }
        if (!skipSectionFourth) {
            if ((queryResultAlt & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.writeInt64(zombie, 16, workItem);
                    Memory.writeInt64(zombie, Memory.readInt64(zombie, 16));
                }
            } else if (((result) & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
                queryResultExtra = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie));
                if ((queryResultExtra & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
                }
            }
        }
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep6: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNext = zombie + 24;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemNext != target) {
                        workItemExtra = 0;
                        workItemFifth = 0;
                        do {
                            queryResultFifth = (Memory.readInt64(context))(Memory.readInt64(workItemNext), Memory.readInt64(workItemAux));
                            workItemAux = workItemNext;
                            if ((queryResultFifth & 1) != 0) {
                                workItemAlt = Memory.readInt64(workItemAux);
                                workItemSeventh = workItemExtra;
                                do {
                                    Memory.writeInt64((zombie + workItemSeventh) + 24, Memory.readInt64((zombie + workItemSeventh) + 16));
                                    workItemSixth = zombie + workItemSeventh;
                                    shouldJumpFifth = false;
                                    if (workItemSeventh != -16) {
                                        queryResultSixth = (Memory.readInt64(context))(workItemAlt, Memory.readInt64(workItemSixth, 8));
                                        workItemSeventh = workItemSeventh - 8;
                                        if ((queryResultSixth & 1) != 0) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                } while (shouldJumpFifth);
                                Memory.writeInt64(workItemSixth, 16, workItemAlt);
                                result = (workItemAux + 8) == target;
                                workItemFifth = (workItemFifth) + 1;
                                if (workItemFifth == 8) return result;
                            }
                            workItemNext = workItemAux + 8;
                            workItemExtra = workItemExtra + 8;
                        } while (workItemNext != target);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((queryResultNext & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                queryResultSeventh = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
            }
            if (!skipSectionSecond) {
                queryResultEighth = (Memory.readInt64(context))(Memory.readInt64(target - 8), Memory.readInt64(zombie, 8));
            }
            if (!skipSectionSecond) {
                result = queryResultEighth;
            }
            if (!skipSectionSecond) {
                if ((queryResultSeventh & 1) != 0) {
                    workItem = Memory.readInt64(zombie);
                    if (((result) & 1) == 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 8, workItem);
                        queryResult = (Memory.readInt64(context))(Memory.readInt64(target - 8));
                        if ((queryResult & 1) != 0) {
                            Memory.writeInt64(zombie, 8, Memory.readInt64(target - 8));
                            Memory.writeInt64(target - 8, Memory.readInt64(zombie, 8));
                        }
                        return 1;
                    }
                    Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, workItem);
                    return 1;
                }
            }
            if (!skipSectionSecond) {
                if (((result) & 1) != 0) {
                    Memory.writeInt64(zombie, 8, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, Memory.readInt64(zombie, 8));
                    queryResultNinth = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
                    if ((queryResultNinth & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
                    }
                }
            }
            if (!skipSectionSecond) {
                result = 1;
            }
            if (!skipSectionSecond) {
                return result;
            }
            if (!skipSectionSecond) {
                if ((queryResult & 1) != 0) {
                    Memory.writeInt64(zombie, 8, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, Memory.readInt64(zombie, 8));
                }
            }
            if (!skipSectionSecond) {
                result = 1;
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 8, workItem);
            queryResultTenth = (Memory.readInt64(context))(Memory.readInt64(zombie, 16));
            if ((queryResultTenth & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
            }
            continue repeatStep6;
            break;
        }
    }

    getStaticClass() {
        if (!GridItemGravestoneShortcut._cachedRtClass) {
            GridItemGravestoneShortcut._cachedRtClass = RtClass.create("GridItemGravestoneShortcut", StageModule.getStaticClass());
            GridItemGravestoneShortcut.registerReflection();
        }
        return GridItemGravestoneShortcut._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemGravestoneShortcut", 368);
        }
    }

}
