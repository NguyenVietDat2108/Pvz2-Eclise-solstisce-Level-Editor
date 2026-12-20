/**
 * GridSquareFlamethrower extends GridSquareCoveringFlame
 * Hierarchy: GridSquareFlamethrower -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridSquareFlamethrower extends GridSquareCoveringFlame {
    constructor() {
        super();
        this.powerupProps = null;
    }

    getRtClass() {
        if (!GridSquareFlamethrower._cachedRtClass) {
            GridSquareFlamethrower._cachedRtClass = RtClass.create("GridSquareFlamethrower", GridSquareCoveringFlame.getStaticClass());
            GridSquareFlamethrower.registerReflection();
        }
        return GridSquareFlamethrower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridSquareFlamethrower.ClassDescriptor;
        this.secondaryInterface = GridSquareFlamethrower.ClassDescriptor + 496;
        WeakRef.clear(this.powerupProps);
        this.classDescriptor = GridSquareCoveringFlame.ClassDescriptor;
        this.secondaryInterface = GridSquareCoveringFlame.ClassDescriptor + 496;
        WeakRef.clear(this.owner);
        WeakRef.clear(this.scorchEffect);
        WeakRef.clear(this.flameEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridSquareFlamethrower.ClassDescriptor;
        this.secondaryInterface = GridSquareFlamethrower.ClassDescriptor + 496;
        WeakRef.clear(this.powerupProps);
        this.classDescriptor = GridSquareCoveringFlame.ClassDescriptor;
        this.secondaryInterface = GridSquareCoveringFlame.ClassDescriptor + 496;
        WeakRef.clear(this.owner);
        WeakRef.clear(this.scorchEffect);
        WeakRef.clear(this.flameEffect);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, skipSectionStep47 = false, skipSectionStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntityNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        super.handleVirtualRealObjectStepVariant17();
        localDataSixth = 0;
        Engine.executeHelperVariant191(localDataSixth, 38, this.gridLocationX, this.gridLocationY);
        typeDirectory = queryResultExtra;
        resolvedEntity = WeakRef.resolve(this.powerupProps);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = workItemAlt.gridItemPropsRef;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let workItemEighth = typeDirectory;
        computedMetricNext = Memory.readFloat32(workItemEighth, 40);
        typeDirectory = WeakRef.resolve(resolvedEntity);
        result = queryResultFifth;
        workItemAlt = Memory.readInt64(workItemAux, 16);
        computedMetricAlt = Memory.readFloat32(typeDirectory, 300);
        if (workItemAlt == 0) {
            allocatedBufferNext = Memory.allocate(104);
            queryResultSixth = Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            result = queryResultSixth;
            workItemAlt = allocatedBufferNext;
        }
        shouldJumpFifth = false;
        enterBranchSeventh = false;
        enterBranchStep12 = false;
        shouldJumpStep26 = false;
        shouldJumpStep55 = false;
        shouldJumpStep85 = false;
        while (true) {
            shouldJumpStep25 = false;
            enterBranchStep34 = false;
            shouldJumpStep54 = false;
            shouldJumpStep84 = false;
            while (true) {
                shouldJumpStep53 = false;
                enterBranchStep62 = false;
                shouldJumpStep83 = false;
                while (true) {
                    shouldJumpStep82 = false;
                    while (enterBranchStep62 || (enterBranchStep34 || (enterBranchStep12 || true))) {
                        enterBranchStep63 = Boolean(enterBranchStep62);
                        if (!enterBranchStep63) {
                            enterBranchStep35 = Boolean(enterBranchStep34);
                            if (!enterBranchStep35) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                enterBranchStep14 = false;
                                shouldJumpStep24 = false;
                            }
                            shouldJumpStep52 = false;
                        }
                        shouldJumpStep81 = false;
                        while (enterBranchStep63 || (enterBranchStep35 || true)) {
                            enterBranchStep64 = Boolean(enterBranchStep63);
                            if (!enterBranchStep64) {
                                enterBranchStep36 = Boolean(enterBranchStep35);
                                if (!enterBranchStep36) {
                                    shouldJumpStep23 = false;
                                }
                                enterBranchStep37 = false;
                                shouldJumpStep51 = false;
                            }
                            shouldJumpStep80 = false;
                            while (enterBranchStep64 || true) {
                                enterBranchStep65 = Boolean(enterBranchStep64);
                                if (!enterBranchStep65) {
                                    shouldJumpStep50 = false;
                                }
                                enterBranchStep66 = false;
                                shouldJumpStep79 = false;
                                while (true) {
                                    shouldJumpStep78 = false;
                                    if (enterBranchStep66 || (enterBranchStep65 || (enterBranchStep37 || (enterBranchStep36 || (enterBranchStep14 || (enterBranchStep13 || (enterBranchSeventh || (typeDirectory != workItemFifth)))))))) {
                                        enterBranchStep67 = Boolean(enterBranchStep66);
                                        shouldJumpStep77 = false;
                                        if (!enterBranchStep67) {
                                            if (enterBranchStep65) {
                                                shouldJumpStep77 = true;
                                            }
                                            if (!shouldJumpStep77) {
                                                enterBranchStep38 = Boolean(enterBranchStep37);
                                                shouldJumpStep49 = false;
                                                if (!enterBranchStep38) {
                                                    if (enterBranchStep36) {
                                                        shouldJumpStep49 = true;
                                                    }
                                                    if (!shouldJumpStep49) {
                                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                                        shouldJumpStep22 = false;
                                                        if (!enterBranchStep15) {
                                                            if (enterBranchStep13) {
                                                                shouldJumpStep22 = true;
                                                            }
                                                            if (!shouldJumpStep22) {
                                                                enterBranchEighth = Boolean(enterBranchSeventh);
                                                                if (!enterBranchEighth) {
                                                                    workItem = workItemAlt;
                                                                    workItemAlt = localData + 16;
                                                                    workItemAux = localData + 24;
                                                                    workItemSixth = 1;
                                                                    workItemSeventh = 2576;
                                                                    computedMetric = computedMetric * computedMetricNext;
                                                                    computedMetricNext = computedMetricAlt * Memory.readFloat32(workItem, 40);
                                                                    shouldJumpFourth = false;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep22) {
                                                            shouldJumpStep23 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep49) {
                                                    shouldJumpStep50 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                        if (!shouldJumpStep78) {
                                            if (enterBranchStep67 || (!shouldJumpStep50)) {
                                                enterBranchStep68 = Boolean(enterBranchStep67);
                                                if (enterBranchStep68 || (enterBranchStep38 || (!shouldJumpStep23))) {
                                                    enterBranchStep69 = Boolean(enterBranchStep68);
                                                    if (!enterBranchStep69) {
                                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                                    }
                                                    do {
                                                        enterBranchStep70 = Boolean(enterBranchStep69);
                                                        if (!enterBranchStep70) {
                                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                                            if (!enterBranchStep40) {
                                                                enterBranchStep16 = Boolean(enterBranchStep15);
                                                                if (!enterBranchStep16) {
                                                                    skipSectionStep9 = Boolean(enterBranchEighth);
                                                                    if (!skipSectionStep9) {
                                                                        workItemExtra = Memory.readInt64(typeDirectory);
                                                                    }
                                                                    if (!skipSectionStep9) {
                                                                        shouldJumpThird = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep70 || (enterBranchStep40 || (enterBranchStep16 || (!skipSectionStep9)))) {
                                                            enterBranchStep71 = Boolean(enterBranchStep70);
                                                            if (!enterBranchStep71) {
                                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                                if (!enterBranchStep41) {
                                                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                                                }
                                                            }
                                                            if (enterBranchStep71 || (enterBranchStep41 || (enterBranchStep17 || (workItemExtra != 0)))) {
                                                                enterBranchStep72 = Boolean(enterBranchStep71);
                                                                if (!enterBranchStep72) {
                                                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                                                    if (!enterBranchStep42) {
                                                                        enterBranchStep18 = Boolean(enterBranchStep17);
                                                                        if (!enterBranchStep18) {
                                                                            rtClass = GridItem.getStaticClass();
                                                                            isMatch = workItemExtra.isInstanceOf(rtClass);
                                                                            shouldJumpSecond = false;
                                                                            if ((isMatch & 1) != 0) {
                                                                                if (((workItemExtra.entityFlags) & BitUtils.bitMask(1)) != 0) {
                                                                                    shouldJumpSecond = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpSecond) {
                                                                                shouldJumpThird = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep72 || (enterBranchStep42 || (enterBranchStep18 || (!shouldJumpThird)))) {
                                                                    enterBranchStep73 = Boolean(enterBranchStep72);
                                                                    if (!enterBranchStep73) {
                                                                        enterBranchStep43 = Boolean(enterBranchStep42);
                                                                        if (!enterBranchStep43) {
                                                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                                                            if (!enterBranchStep19) {
                                                                                rtClassNext = PlantGroup.getStaticClass();
                                                                                isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                                                                                result = isMatchNext;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep73 || (enterBranchStep43 || (enterBranchStep19 || ((result & 1) != 0)))) {
                                                                        enterBranchStep74 = Boolean(enterBranchStep73);
                                                                        if (!enterBranchStep74) {
                                                                            enterBranchStep44 = Boolean(enterBranchStep43);
                                                                            if (!enterBranchStep44) {
                                                                                enterBranchStep20 = Boolean(enterBranchStep19);
                                                                            }
                                                                        }
                                                                        if (enterBranchStep74 || (enterBranchStep44 || (enterBranchStep20 || (((workItemExtra.entityFlags) & 1) != 0)))) {
                                                                            enterBranchStep75 = Boolean(enterBranchStep74);
                                                                            if (!enterBranchStep75) {
                                                                                enterBranchStep45 = Boolean(enterBranchStep44);
                                                                                if (!enterBranchStep45) {
                                                                                    skipSectionStep21 = Boolean(enterBranchStep20);
                                                                                    if (!skipSectionStep21) {
                                                                                        localData = 0;
                                                                                    }
                                                                                    if (!skipSectionStep21) {
                                                                                        localDataNext = 0;
                                                                                    }
                                                                                    if (!skipSectionStep21) {
                                                                                        Memory.fill(workItemAlt, 0, 108);
                                                                                    }
                                                                                    if (!skipSectionStep21) {
                                                                                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                                                                    }
                                                                                    if (!skipSectionStep21) {
                                                                                        localDataAlt = workItemSixth << (resolvedEntityNext.hasCustomAnimRig & 63);
                                                                                    }
                                                                                    if (!skipSectionStep21) {
                                                                                        workItemExtra.takeDamage(localData);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep75 || (enterBranchStep45 || (!skipSectionStep21))) {
                                                                                enterBranchStep76 = Boolean(enterBranchStep75);
                                                                                if (!enterBranchStep76) {
                                                                                    enterBranchStep46 = Boolean(enterBranchStep45);
                                                                                }
                                                                                if (enterBranchStep76 || (enterBranchStep46 || (workItemExtra != 0))) {
                                                                                    if (!enterBranchStep76) {
                                                                                        skipSectionStep48 = Boolean(enterBranchStep46);
                                                                                        if (!skipSectionStep48) {
                                                                                            workItemNext = localDataEighth;
                                                                                        }
                                                                                        if (!skipSectionStep48) {
                                                                                            shouldJumpStep27 = false;
                                                                                        }
                                                                                        if (!skipSectionStep48) {
                                                                                            if (workItemNext != workItemExtra) {
                                                                                                resolvedEntityNext = workItemNext;
                                                                                                do {
                                                                                                    resolvedEntityNext = resolvedEntityNext - 24;
                                                                                                    if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                                                                                        Memory.release(Memory.readInt64(workItemNext - 8));
                                                                                                    }
                                                                                                    workItemNext = resolvedEntityNext;
                                                                                                } while (workItemExtra != workItemNext);
                                                                                                result = localDataSeventh;
                                                                                                shouldJumpStep27 = true;
                                                                                            }
                                                                                        }
                                                                                        if (!skipSectionStep48) {
                                                                                            skipSectionStep47 = Boolean(shouldJumpStep27);
                                                                                        }
                                                                                    }
                                                                                    enterBranchStep66 = false;
                                                                                    enterBranchStep62 = false;
                                                                                    if (!skipSectionStep48) {
                                                                                        if (!skipSectionStep47) {
                                                                                            result = workItemExtra;
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep48) {
                                                                                        skipSectionStep47 = false;
                                                                                    }
                                                                                    skipSectionStep48 = false;
                                                                                    enterBranchStep37 = false;
                                                                                    enterBranchStep34 = false;
                                                                                    Memory.release(result);
                                                                                }
                                                                            }
                                                                            skipSectionStep21 = false;
                                                                            enterBranchStep14 = false;
                                                                            enterBranchStep12 = false;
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
                                                                                queryResult = Memory.release(result);
                                                                                result = queryResult;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep9) {
                                                            if (shouldJumpThird) {
                                                                shouldJumpFourth = true;
                                                                break;
                                                            }
                                                        }
                                                        skipSectionStep9 = false;
                                                        enterBranchSeventh = false;
                                                        typeDirectory = typeDirectory + 8;
                                                    } while (typeDirectory != workItemFifth);
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                        break;
                                    }
                                    if (shouldJumpStep50) {
                                        shouldJumpStep51 = true;
                                        break;
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                        break;
                                    }
                                    if (!shouldJumpFifth) {
                                        if (typeDirectory != 0) {
                                            queryResultNext = Memory.release(typeDirectory);
                                            result = queryResultNext;
                                        }
                                        return result;
                                    }
                                    resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                    queryResultSeventh = GridSquareFlamethrower.processHotPotatoStepVariant9((resolvedEntityNext + 248), workItemExtra);
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep31 = false;
                                    shouldJumpStep59 = false;
                                    if ((queryResultSeventh & 1) != 0) {
                                        queryResultAlt = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultAlt, resolvedEntity, entityWeakRef);
                                        isMatchAlt = WeakRef.isNull(entityWeakRef);
                                        resolvedEntityNext = queryResultAlt;
                                        if ((isMatchAlt & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                        if (!shouldJumpFirst) {
                                            queryResultAux = WeakRef.getTableId(entityWeakRef);
                                            queryResultEighth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAux);
                                            result = queryResultEighth;
                                            if (result == 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                                resolvedEntityNext = queryResultNinth;
                                            }
                                        }
                                    } else {
                                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                        queryResultTenth = GridSquareFlamethrower.processHotPotatoStepVariant9((resolvedEntityNext + 208), workItemExtra);
                                        result = queryResultTenth;
                                        shouldJumpStep10 = false;
                                        shouldJumpStep30 = false;
                                        shouldJumpStep58 = false;
                                        if ((result & 1) != 0) {
                                            localData = 0;
                                            Memory.writeFloat32(localDataNext, computedMetric);
                                            Memory.fill(workItemAux, 0, 100);
                                            workItemExtra.takeDamage(localData);
                                            shouldJumpStep29 = false;
                                            shouldJumpStep57 = false;
                                            if (workItemExtra != 0) {
                                                workItemNext = localDataEighth;
                                                shouldJumpStep28 = false;
                                                if (workItemNext != workItemExtra) {
                                                    resolvedEntityNext = workItemNext;
                                                    do {
                                                        resolvedEntityNext = resolvedEntityNext - 24;
                                                        if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                                            Memory.release(Memory.readInt64(workItemNext - 8));
                                                        }
                                                        workItemNext = resolvedEntityNext;
                                                    } while (workItemExtra != workItemNext);
                                                    result = localDataSeventh;
                                                    shouldJumpStep28 = true;
                                                }
                                                if (shouldJumpStep28) {
                                                    shouldJumpStep29 = true;
                                                }
                                                shouldJumpStep56 = false;
                                                if (!shouldJumpStep29) {
                                                    shouldJumpStep56 = true;
                                                }
                                                if (shouldJumpStep56) {
                                                    shouldJumpStep57 = true;
                                                }
                                            }
                                            if (shouldJumpStep57) {
                                                shouldJumpStep58 = true;
                                            }
                                            if (!shouldJumpStep58) {
                                                if (shouldJumpStep29) {
                                                    shouldJumpStep30 = true;
                                                }
                                                if (!shouldJumpStep30) {
                                                    shouldJumpStep10 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                        if (!shouldJumpStep59) {
                                            if (shouldJumpStep30) {
                                                shouldJumpStep31 = true;
                                            }
                                            if (!shouldJumpStep31) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                                if (!shouldJumpStep11) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        enterBranchStep66 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep79) {
                                    shouldJumpStep80 = true;
                                    break;
                                }
                                if (shouldJumpStep31) {
                                    enterBranchStep37 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep80) {
                                shouldJumpStep81 = true;
                                break;
                            }
                            if (shouldJumpStep51) {
                                shouldJumpStep52 = true;
                                break;
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep14 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep81) {
                            shouldJumpStep82 = true;
                            break;
                        }
                        if (shouldJumpStep52) {
                            shouldJumpStep53 = true;
                            break;
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if (shouldJumpSixth) {
                            enterBranchSeventh = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep82) {
                        shouldJumpStep83 = true;
                        break;
                    }
                    if (shouldJumpStep53) {
                        shouldJumpStep54 = true;
                        break;
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    WeakRef.clear(entityWeakRef);
                    localData = 0;
                    Memory.writeFloat32(localDataNext, computedMetricNext);
                    localDataAlt = (workItemSixth << (resolvedEntityNext.hasCustomAnimRig & 63)) | workItemSeventh;
                    Memory.fill(workItemAux, 0, 100);
                    workItemExtra.takeDamage(localData);
                    shouldJumpStep33 = false;
                    shouldJumpStep61 = false;
                    if (workItemExtra != 0) {
                        workItemNext = localDataEighth;
                        shouldJumpStep32 = false;
                        if (workItemNext != workItemExtra) {
                            resolvedEntityNext = workItemNext;
                            do {
                                resolvedEntityNext = resolvedEntityNext - 24;
                                if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = resolvedEntityNext;
                            } while (workItemExtra != workItemNext);
                            result = localDataSeventh;
                            shouldJumpStep32 = true;
                        }
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                        }
                        shouldJumpStep60 = false;
                        if (!shouldJumpStep33) {
                            shouldJumpStep60 = true;
                        }
                        if (shouldJumpStep60) {
                            shouldJumpStep61 = true;
                        }
                    }
                    if (shouldJumpStep61) {
                        enterBranchStep62 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep83) {
                    shouldJumpStep84 = true;
                    break;
                }
                if (shouldJumpStep33) {
                    enterBranchStep34 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep84) {
                shouldJumpStep85 = true;
                break;
            }
            if (shouldJumpStep54) {
                shouldJumpStep55 = true;
                break;
            }
            enterBranchStep12 = true; continue;
            break;
        }
    }

    handleVirtualGridSquareCoveringFlameStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.flameEffect, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = this.flameEffect;
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRefNext);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRefNext);
                EffectPopAnim.playEffectClip(workItem, "animation3", 0);
                WeakRef.initFromObject(entityWeakRefNext, 0);
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultExtra = Board.attachEffectToEntity(this);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.playEffectClip(workItem, "animation3", 0);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        queryResultExtra = Board.attachEffectToEntity(this);
        return queryResultExtra;
    }

    handleVirtualPOPANIMEFFECTSZOMBOSS() {
        return "POPANIM_EFFECTS_POWER_UP_FIRE_IMPACT";
    }

    handleVirtualImpact() {
        return "ANIMATION";
    }

    handleVirtualGridSquareCoveringFlameStepSecondary() {
        return 0;
    }

    handleVirtualGridSquareCoveringFlameStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.powerupProps, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    handleVirtualGridSquareCoveringFlameStepFourth(target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localDataAlt = 18;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant537(localData, "animation", 0);
        computedMetric = "animation2";
        Engine.executeHelperVariant538(localData, computedMetric, 0, Number.MAX_VALUE);
        let queryResult = Engine.executeHelperVariant540(target, localData);
        result = queryResult;
        if (target != 0) {
            workItem = localDataNext;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 32;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualGridSquareCoveringFlameStepFifth() {
        return 0;
    }

    handleVirtualGridSquareCoveringFlameStepSixth(target) {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(target);
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            result = ((target.entityFlags) >> 1) & 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareFlamethrower", 184);
        }
    }

    static getStaticClass() {
        if (!GridSquareCoveringFlame._cachedRtClass) {
            GridSquareCoveringFlame._cachedRtClass = RtClass.create("GridSquareCoveringFlame", BoardEntity.getStaticClass());
            GridSquareCoveringFlame.registerReflection();
        }
        return GridSquareCoveringFlame._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareCoveringFlame", 176);
        }
    }

    static processHotPotatoStepVariant9(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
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
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
