/**
 * PlantPokra extends PlantFramework
 * Hierarchy: PlantPokra -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPokra extends PlantFramework {
    constructor() {
        super();
        this.recoveryEndTime = null;
        this.currentPhase = null;
        this.midAttackPauseEndTime = null;
    }

    getRtClass() {
        if (!PlantPokra._cachedRtClass) {
            PlantPokra._cachedRtClass = RtClass.create("PlantPokra", PlantFramework.getStaticClass());
            PlantPokra.registerReflection();
        }
        return PlantPokra._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        Memory.writeInt32(this.plant + 156, 10);
        this.recoveryEndTime = Number.MAX_VALUE;
        this.midAttackPauseEndTime = Number.MAX_VALUE;
        return;
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, allocatedBufferNext = 0, workItem = 0;
        let result = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItemNext = Memory.readInt32(this.plant + 156);
        workItemAlt = TimeMgr.ClassDescriptor;
        workItemAux = TimeMgr.ClassDescriptor;
        workItemExtra = Number.MAX_VALUE;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        do {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            stepGuard: {
                shouldJumpSecond = false;
                shouldJumpSixth = false;
                if ((workItemNext) != 12) {
                    shouldJumpFirst = false;
                    if ((workItemNext) != 11) {
                        if ((workItemNext) != 10) break stepGuard;
                        Plant.getAnimRig();
                        queryResult = Engine.executeHelperVariant292();
                        if ((queryResult & 1) == 0) {
                            animRig = Plant.getAnimRig(this.plant);
                            animRig.playWalkAnim();
                        }
                        queryResultNext = this.processPokraStep();
                        if ((queryResultNext & 1) == 0) break stepGuard;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpSecond) {
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, (workItemAlt + 16));
                            typeDirectory = allocatedBuffer;
                        }
                        if (typeDirectory.entityFlags < this.midAttackPauseEndTime) break stepGuard;
                        queryResultAlt = this.processPokraStep();
                        if ((queryResultAlt & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            this.midAttackPauseEndTime = workItemExtra;
                            this.getAsPlantAnimRig_PokraSecondary();
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                } else {
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    if (typeDirectory == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, workItemAux);
                        typeDirectory = allocatedBufferNext;
                    }
                    if (typeDirectory.entityFlags >= this.recoveryEndTime) {
                        this.getAsPlantAnimRig_Pokra();
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
                break;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
                break;
            }
            workItem = (Memory.readInt32(this.plant + 156)) != (workItemNext);
            result = this.plant;
            workItemNext = Memory.readInt32(this.plant + 156);
        } while (workItem);
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let workItem = 0;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_Pokra>workItem;
        }
        let props = this.getProps();
        workItem.getPlantHitOffset(Memory.readFloat32(props, 492));
        super.activatePlantFood();
        return this.getAsPlantAnimRig_Pokra(13);
    }

    finishPlantFood() {
        let result = 0, workItem = 0;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItem = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Pokra>workItem;
        }
        result.getPlantHitOffset(1.0);
        super.finishPlantFood();
        return this.getAsPlantAnimRig_Pokra(10);
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemAux;
        if (workItemAlt != 7) {
            if (workItemAlt != 10) {
                return 1;
            }
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult != 0) return 1;
            this.processPokraStepFourth();
            return 1;
        }
        let queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_hit", 7);
        if (queryResultNext == 0) {
            this.processAttack1();
        }
        return 1;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferSixth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, skipSectionStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, skipSectionStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, skipSectionStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, skipSectionStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, skipSectionStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, skipSectionStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, skipSectionStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, skipSectionStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false;
        let queryResult = 0, props = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, propsNext = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAux = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefSeventh = 0, localDataSlot14 = 0, localDataSlot15 = 0, entityWeakRefEighth = 0, localDataSlot16 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        let animRig = Plant.getAnimRig(this.plant);
        timeMgr = animRig;
        workItemNext = this;
        workItemAlt = target;
        if (timeMgr != 0) {
            timeMgr = rt_dynamic_cast<PlantAnimRig_Pokra>timeMgr;
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
        PopAnimRig.bindCallbackDelegate(local_m60, entityWeakRefFifth, "onAnimStoppedCallback");
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefExtra);
        let workItemNinth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readUint8(target);
        workItemFifth = local_m60;
        workItemSixth = entityWeakRefNext;
        workItemSeventh = workItemNinth;
        shouldJumpStep63 = false;
        shouldJumpStep78 = false;
        shouldJumpStep100 = false;
        stepGuard: {
            shouldJumpStep77 = false;
            shouldJumpStep99 = false;
            if (workItemSeventh != 11) {
                if (workItemSeventh != 7) {
                    shouldJumpStep99 = true;
                }
                if (!shouldJumpStep99) {
                    queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "attack1", 7);
                    workItemAlt = (((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                    if (queryResultNext != 0) break stepGuard;
                    WeakRef.copy(entityWeakRefAux, local_m60);
                    localDataEighth = 0;
                    localDataNinth = 0;
                    result = entityWeakRefAux + 8;
                    workItemNext = local_m60;
                    if ((local_m58 & 1) != 0) {
                        shouldJumpStep77 = true;
                    }
                    if (!shouldJumpStep77) {
                        Memory.writeInt64(result, 16, Memory.readInt64((workItemNext + 8) + 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemNext + 8));
                        Memory.writeBlock128(workItemSixth + 228, Memory.readBlock128(workItemFifth + 52));
                        Memory.writeBlock128(workItemSixth + 216, Memory.readBlock128(workItemFifth + 40));
                        PlantPokra.processAttack1loop(timeMgr, entityWeakRefAux);
                        WeakRef.clear(entityWeakRefAux);
                        if ((local_m58 & 1) != 0) {
                            Memory.release(local_m48);
                        }
                        queryResult = WeakRef.clear(local_m60);
                        return queryResult;
                    }
                }
            }
            if (shouldJumpStep99) {
                shouldJumpStep100 = true;
            }
            if (!shouldJumpStep100) {
                if (shouldJumpStep77) {
                    shouldJumpStep78 = true;
                }
                if (!shouldJumpStep78) {
                    queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "attack1loop", 11);
                    workItemAlt = (((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                    shouldJumpStep62 = false;
                    if (queryResultAlt == 0) {
                        WeakRef.copy(entityWeakRefAlt, local_m60);
                        localDataFifth = 0;
                        localDataSixth = 0;
                        localDataSeventh = 0;
                        result = entityWeakRefAlt + 8;
                        workItemNext = local_m60;
                        if ((local_m58 & 1) != 0) {
                            shouldJumpStep62 = true;
                        }
                        if (!shouldJumpStep62) {
                            Memory.writeInt64(result, 16, Memory.readInt64((workItemNext + 8) + 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemNext + 8));
                            Memory.writeBlock128(workItemSixth + 140, Memory.readBlock128(workItemFifth + 52));
                            Memory.writeBlock128(workItemSixth + 128, Memory.readBlock128(workItemFifth + 40));
                            PlantPokra.processAttack1end(timeMgr, entityWeakRefAlt);
                            WeakRef.clear();
                            if ((local_m58 & 1) != 0) {
                                Memory.release(local_m48);
                                queryResult = WeakRef.clear(local_m60);
                                return queryResult;
                            }
                            queryResult = WeakRef.clear(local_m60);
                            return queryResult;
                        }
                    }
                    if (shouldJumpStep62) {
                        shouldJumpStep63 = true;
                    }
                }
            }
        }
        skipSectionStep101 = Boolean(shouldJumpStep100);
        if (!skipSectionStep101) {
            skipSectionStep79 = Boolean(shouldJumpStep78);
        }
        if (!skipSectionStep101) {
            if (!skipSectionStep79) {
                skipSectionStep64 = Boolean(shouldJumpStep63);
            }
        }
        do {
            if (!skipSectionStep101) {
                if (!skipSectionStep79) {
                    if (!skipSectionStep64) {
                        result = workItemAlt;
                    }
                }
            }
            if (!skipSectionStep101) {
                if (!skipSectionStep79) {
                    if (!skipSectionStep64) {
                        workItem = workItemSeventh;
                    }
                }
            }
            if (!skipSectionStep101) {
                if (!skipSectionStep79) {
                    if (!skipSectionStep64) {
                        workItemAux = "end";
                    }
                }
            }
            if (!skipSectionStep101) {
                if (!skipSectionStep79) {
                    if (!skipSectionStep64) {
                        workItemEighth = workItemAlt + workItemSeventh;
                    }
                }
            }
            do {
                if (!skipSectionStep101) {
                    if (!skipSectionStep79) {
                        if (!skipSectionStep64) {
                            shouldJumpStep32 = false;
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep79) {
                        if (!skipSectionStep64) {
                            shouldJumpStep49 = false;
                        }
                    }
                }
                shouldJumpStep107 = false;
                shouldJumpStep122 = false;
                if (!skipSectionStep101) {
                    shouldJumpStep106 = false;
                    shouldJumpStep121 = false;
                    if (!skipSectionStep79) {
                        shouldJumpStep105 = false;
                        shouldJumpStep120 = false;
                        if (!skipSectionStep64) {
                            shouldJumpStep104 = false;
                            shouldJumpStep119 = false;
                            if ((workItem - 2) != 0) {
                                queryResultAux = Memory.findByte(result, 101);
                                workItemExtra = queryResultAux;
                                shouldJumpStep31 = false;
                                shouldJumpStep48 = false;
                                shouldJumpStep103 = false;
                                shouldJumpStep118 = false;
                                if (workItemExtra != 0) {
                                    queryResultExtra = Memory.compare(workItemExtra, workItemAux, 3);
                                    shouldJumpStep102 = false;
                                    shouldJumpStep117 = false;
                                    if (queryResultExtra != 0) {
                                        result = workItemExtra + 1;
                                        workItem = workItemEighth - (workItemExtra + 1);
                                        if ((workItemEighth - result) >= 3) {
                                            shouldJumpStep117 = true;
                                        }
                                        if (!shouldJumpStep117) {
                                            shouldJumpStep102 = true;
                                        }
                                    }
                                    if (shouldJumpStep117) {
                                        shouldJumpStep118 = true;
                                    }
                                    if (!shouldJumpStep118) {
                                        if (shouldJumpStep102) {
                                            shouldJumpStep103 = true;
                                        }
                                        if (!shouldJumpStep103) {
                                            shouldJumpStep30 = false;
                                            shouldJumpStep47 = false;
                                            if (workItemExtra != workItemEighth) {
                                                shouldJumpStep29 = false;
                                                shouldJumpStep46 = false;
                                                if ((workItemExtra - workItemAlt) != -1) {
                                                    timeMgr.getPlantHitOffset(1.0);
                                                    if (this.currentPhase != 3) {
                                                        shouldJumpStep46 = true;
                                                    }
                                                    if (!shouldJumpStep46) {
                                                        props = this.getProps();
                                                        timeMgr.getPlantHitOffset(Memory.readFloat32(props, 488));
                                                        WeakRef.copy(entityWeakRefNext, local_m60);
                                                        localDataAux = 0;
                                                        localDataExtra = 0;
                                                        result = entityWeakRefNext + 8;
                                                        workItemNext = local_m60;
                                                        if ((local_m58 & 1) != 0) {
                                                            shouldJumpStep29 = true;
                                                        }
                                                        if (!shouldJumpStep29) {
                                                            Memory.writeInt64(result, 16, Memory.readInt64((workItemNext + 8) + 16));
                                                            Memory.writeBlock128(result, Memory.readBlock128(workItemNext + 8));
                                                            Memory.writeBlock128(workItemSixth + 52, Memory.readBlock128(workItemFifth + 52));
                                                            Memory.writeBlock128(workItemSixth + 40, Memory.readBlock128(workItemFifth + 40));
                                                            PlantPokra.processPokraStepFifth(timeMgr, entityWeakRefNext);
                                                            WeakRef.clear();
                                                            if ((local_m58 & 1) != 0) {
                                                                Memory.release(local_m48);
                                                                queryResult = WeakRef.clear(local_m60);
                                                                return queryResult;
                                                            }
                                                            queryResult = WeakRef.clear(local_m60);
                                                            return queryResult;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep46) {
                                                    shouldJumpStep47 = true;
                                                }
                                                if (!shouldJumpStep47) {
                                                    if (shouldJumpStep29) {
                                                        shouldJumpStep30 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep47) {
                                                shouldJumpStep48 = true;
                                            }
                                            if (!shouldJumpStep48) {
                                                if (shouldJumpStep30) {
                                                    shouldJumpStep31 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep118) {
                                    shouldJumpStep119 = true;
                                }
                                if (!shouldJumpStep119) {
                                    if (shouldJumpStep103) {
                                        shouldJumpStep104 = true;
                                    }
                                    if (!shouldJumpStep104) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                        if (!shouldJumpStep49) {
                                            if (shouldJumpStep31) {
                                                shouldJumpStep32 = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep119) {
                                shouldJumpStep120 = true;
                            }
                            if (!shouldJumpStep120) {
                                if (shouldJumpStep104) {
                                    shouldJumpStep105 = true;
                                }
                            }
                        }
                        if (shouldJumpStep120) {
                            shouldJumpStep121 = true;
                        }
                        if (!shouldJumpStep121) {
                            if (shouldJumpStep105) {
                                shouldJumpStep106 = true;
                            }
                        }
                    }
                    if (shouldJumpStep121) {
                        shouldJumpStep122 = true;
                    }
                    if (!shouldJumpStep122) {
                        if (shouldJumpStep106) {
                            shouldJumpStep107 = true;
                        }
                    }
                }
            } while (shouldJumpStep122);
            if (!shouldJumpStep107) {
                if (!skipSectionStep101) {
                    if (!skipSectionStep79) {
                        if (!skipSectionStep64) {
                            skipSectionStep50 = Boolean(shouldJumpStep49);
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep79) {
                        if (!skipSectionStep64) {
                            if (!skipSectionStep50) {
                                skipSectionStep33 = Boolean(shouldJumpStep32);
                            }
                        }
                    }
                }
            }
            do {
                if (!skipSectionStep101) {
                    shouldJumpStep97 = false;
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep79) {
                        shouldJumpStep96 = false;
                        if (!skipSectionStep64) {
                            shouldJumpStep95 = false;
                            if (!skipSectionStep50) {
                                shouldJumpStep94 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep93 = false;
                                    if (workItemSeventh != 11) {
                                        if (workItemSeventh != 7) {
                                            if ((local_m58 & 1) != 0) {
                                                Memory.release(local_m48);
                                            }
                                            queryResult = WeakRef.clear(local_m60);
                                            return queryResult;
                                        }
                                        queryResultFifth = Memory.compare(workItemAlt, "attack2", 7);
                                        if (queryResultFifth == 0) {
                                            shouldJumpStep93 = true;
                                        }
                                        if (!shouldJumpStep93) {
                                            queryResultSixth = Memory.compare(workItemAlt, "attack3", 7);
                                            if (queryResultSixth != 0) {
                                                if ((local_m58 & 1) != 0) {
                                                    Memory.release(local_m48);
                                                }
                                                queryResult = WeakRef.clear(local_m60);
                                                return queryResult;
                                            }
                                            timeMgr.getPlantHitOffset(1.0);
                                            if ((local_m58 & 1) != 0) {
                                                Memory.release(local_m48);
                                            }
                                            queryResult = WeakRef.clear(local_m60);
                                            return queryResult;
                                        }
                                    }
                                    if (shouldJumpStep93) {
                                        shouldJumpStep94 = true;
                                    }
                                }
                                if (shouldJumpStep94) {
                                    shouldJumpStep95 = true;
                                }
                            }
                            if (shouldJumpStep95) {
                                shouldJumpStep96 = true;
                            }
                        }
                        if (shouldJumpStep96) {
                            shouldJumpStep97 = true;
                        }
                    }
                }
                if (!skipSectionStep101) {
                    skipSectionStep98 = Boolean(shouldJumpStep97);
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep33) {
                                        queryResultSeventh = Memory.compare(workItemAlt, "attack2loop", 11);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep33) {
                                        shouldJumpThird = false;
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    shouldJumpStep36 = false;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    shouldJumpStep40 = false;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    shouldJumpStep44 = false;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep33) {
                                        shouldJumpStep35 = false;
                                        shouldJumpStep39 = false;
                                        shouldJumpStep43 = false;
                                        if (queryResultSeventh == 0) {
                                            WeakRef.copy(entityWeakRefSixth, local_m60);
                                            localDataTenth = 0;
                                            localDataSlot11 = 0;
                                            result = entityWeakRefSixth + 8;
                                            workItemNext = local_m60;
                                            if ((local_m58 & 1) == 0) {
                                                Memory.writeInt64(result, 16, Memory.readInt64((workItemNext + 8) + 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(workItemNext + 8));
                                                Memory.writeBlock128(localDataSlot13, Memory.readBlock128(workItemFifth + 52));
                                                Memory.writeBlock128(localDataSlot12, Memory.readBlock128(workItemFifth + 40));
                                                PlantPokra.processAttack2end(timeMgr, entityWeakRefSixth);
                                                WeakRef.clear();
                                                if ((local_m58 & 1) != 0) {
                                                    Memory.release(local_m48);
                                                    queryResult = WeakRef.clear(local_m60);
                                                    return queryResult;
                                                }
                                                queryResult = WeakRef.clear(local_m60);
                                                return queryResult;
                                            }
                                            workItemNext = local_m50;
                                            if (workItemNext >= -16) {
                                                shouldJumpThird = true;
                                            }
                                            shouldJumpStep34 = false;
                                            shouldJumpStep38 = false;
                                            shouldJumpStep42 = false;
                                            if (!shouldJumpThird) {
                                                workItemAlt = local_m48;
                                                if (workItemNext >= 23) {
                                                    shouldJumpStep42 = true;
                                                }
                                                if (!shouldJumpStep42) {
                                                    localDataTenth = workItemNext << 1;
                                                    workItemAux = result + 1;
                                                    if (workItemNext != 0) {
                                                        shouldJumpStep38 = true;
                                                    }
                                                    if (!shouldJumpStep38) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep42) {
                                                shouldJumpStep43 = true;
                                            }
                                            if (!shouldJumpStep43) {
                                                if (shouldJumpStep38) {
                                                    shouldJumpStep39 = true;
                                                }
                                                if (!shouldJumpStep39) {
                                                    if (shouldJumpStep34) {
                                                        shouldJumpStep35 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep43) {
                                            shouldJumpStep44 = true;
                                        }
                                        if (!shouldJumpStep44) {
                                            if (shouldJumpStep39) {
                                                shouldJumpStep40 = true;
                                            }
                                            if (!shouldJumpStep40) {
                                                if (shouldJumpStep35) {
                                                    shouldJumpStep36 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    skipSectionStep45 = Boolean(shouldJumpStep44);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep45) {
                                        skipSectionStep41 = Boolean(shouldJumpStep40);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep45) {
                                        if (!skipSectionStep41) {
                                            skipSectionStep37 = Boolean(shouldJumpStep36);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep45) {
                                        if (!skipSectionStep41) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep33) {
                                                    skipSectionFourth = Boolean(shouldJumpThird);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep45) {
                                        if (!skipSectionStep41) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionFourth) {
                                                        if ((local_m58 & 1) != 0) {
                                                            Memory.release(local_m48);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep45) {
                                        if (!skipSectionStep41) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionFourth) {
                                                        queryResult = WeakRef.clear(local_m60);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep45) {
                                        if (!skipSectionStep41) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionFourth) {
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep101) {
                    if (!skipSectionStep98) {
                        if (!skipSectionStep79) {
                            if (!skipSectionStep64) {
                                if (!skipSectionStep50) {
                                    if (!skipSectionStep45) {
                                        if (!skipSectionStep41) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep33) {
                                                    if (!skipSectionFourth) {
                                                        return result;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                skipSectionStep101 = false;
                if (!skipSectionStep98) {
                    if (!skipSectionStep79) {
                        if (!skipSectionStep64) {
                            if (!skipSectionStep50) {
                                if (!skipSectionStep45) {
                                    if (!skipSectionStep41) {
                                        if (!skipSectionStep37) {
                                            if (!skipSectionStep33) {
                                                if (!skipSectionFourth) {
                                                    workItemAlt = (((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                shouldJumpStep116 = false;
                if (!skipSectionStep98) {
                    shouldJumpStep115 = false;
                    if (!skipSectionStep79) {
                        shouldJumpStep114 = false;
                        if (!skipSectionStep64) {
                            shouldJumpStep113 = false;
                            if (!skipSectionStep50) {
                                shouldJumpStep112 = false;
                                if (!skipSectionStep45) {
                                    shouldJumpStep111 = false;
                                    if (!skipSectionStep41) {
                                        shouldJumpStep110 = false;
                                        if (!skipSectionStep37) {
                                            shouldJumpStep109 = false;
                                            if (!skipSectionStep33) {
                                                shouldJumpStep108 = false;
                                                if (!skipSectionFourth) {
                                                    if (workItemSeventh < 3) {
                                                        shouldJumpStep108 = true;
                                                    }
                                                }
                                                if (shouldJumpStep108) {
                                                    shouldJumpStep109 = true;
                                                }
                                            }
                                            if (shouldJumpStep109) {
                                                shouldJumpStep110 = true;
                                            }
                                        }
                                        if (shouldJumpStep110) {
                                            shouldJumpStep111 = true;
                                        }
                                    }
                                    if (shouldJumpStep111) {
                                        shouldJumpStep112 = true;
                                    }
                                }
                                if (shouldJumpStep112) {
                                    shouldJumpStep113 = true;
                                }
                            }
                            if (shouldJumpStep113) {
                                shouldJumpStep114 = true;
                            }
                        }
                        if (shouldJumpStep114) {
                            shouldJumpStep115 = true;
                        }
                    }
                    if (shouldJumpStep115) {
                        shouldJumpStep116 = true;
                    }
                }
            } while (shouldJumpStep116);
            shouldJumpStep131 = false;
            if (!skipSectionStep98) {
                shouldJumpStep130 = false;
                if (!skipSectionStep79) {
                    shouldJumpStep129 = false;
                    if (!skipSectionStep64) {
                        shouldJumpStep128 = false;
                        if (!skipSectionStep50) {
                            shouldJumpStep127 = false;
                            if (!skipSectionStep45) {
                                shouldJumpStep126 = false;
                                if (!skipSectionStep41) {
                                    shouldJumpStep125 = false;
                                    if (!skipSectionStep37) {
                                        shouldJumpStep124 = false;
                                        if (!skipSectionStep33) {
                                            shouldJumpStep123 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep123 = true;
                                            }
                                            if (shouldJumpStep123) {
                                                shouldJumpStep124 = true;
                                            }
                                        }
                                        if (shouldJumpStep124) {
                                            shouldJumpStep125 = true;
                                        }
                                    }
                                    if (shouldJumpStep125) {
                                        shouldJumpStep126 = true;
                                    }
                                }
                                if (shouldJumpStep126) {
                                    shouldJumpStep127 = true;
                                }
                            }
                            if (shouldJumpStep127) {
                                shouldJumpStep128 = true;
                            }
                        }
                        if (shouldJumpStep128) {
                            shouldJumpStep129 = true;
                        }
                    }
                    if (shouldJumpStep129) {
                        shouldJumpStep130 = true;
                    }
                }
                if (shouldJumpStep130) {
                    shouldJumpStep131 = true;
                }
            }
        } while (shouldJumpStep131);
        skipSectionStep98 = false;
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionFourth) {
                                        workItem = this.currentPhase;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionFourth) {
                                        workItemSixth = entityWeakRefSeventh;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    shouldJumpStep12 = false;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    shouldJumpStep21 = false;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionFourth) {
                                        shouldJumpStep11 = false;
                                        shouldJumpStep20 = false;
                                        if (workItem != 3) {
                                            shouldJumpStep10 = false;
                                            if ((workItem) != 2) {
                                                shouldJumpStep9 = false;
                                                if ((workItem) == 1) {
                                                    WeakRef.copy(entityWeakRef, local_m60);
                                                    localDataNext = 0;
                                                    localDataAlt = 0;
                                                    result = entityWeakRef + 8;
                                                    workItemNext = local_m60;
                                                    if ((local_m58 & 1) != 0) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    if (!shouldJumpStep9) {
                                                        Memory.writeInt64(result, 16, Memory.readInt64((workItemNext + 8) + 16));
                                                        Memory.writeBlock128(result, Memory.readBlock128(workItemNext + 8));
                                                        Memory.writeBlock128(workItemSixth + 228, Memory.readBlock128(workItemFifth + 52));
                                                        Memory.writeBlock128(workItemSixth + 216, Memory.readBlock128(workItemFifth + 40));
                                                        PlantPokra.processAttack2loop(timeMgr, entityWeakRef);
                                                        WeakRef.clear();
                                                        if ((local_m58 & 1) != 0) {
                                                            Memory.release(local_m48);
                                                            queryResult = WeakRef.clear(local_m60);
                                                            return queryResult;
                                                        }
                                                        queryResult = WeakRef.clear(local_m60);
                                                        return queryResult;
                                                    }
                                                }
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                    }
                                                    queryResult = WeakRef.clear(local_m60);
                                                    return queryResult;
                                                }
                                            }
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                            shouldJumpStep19 = false;
                                            if (!shouldJumpStep11) {
                                                WeakRef.copy(entityWeakRefEighth, local_m60);
                                                localDataSlot16 = 0;
                                                localData = 0;
                                                result = entityWeakRefEighth + 8;
                                                workItemNext = local_m60;
                                                if ((local_m58 & 1) != 0) {
                                                    shouldJumpStep19 = true;
                                                }
                                                if (!shouldJumpStep19) {
                                                    Memory.writeInt64(result, 16, Memory.readInt64((workItemNext + 8) + 16));
                                                    Memory.writeBlock128(result, Memory.readBlock128(workItemNext + 8));
                                                    Memory.writeBlock128(workItemSixth + 140, Memory.readBlock128(workItemFifth + 52));
                                                    Memory.writeBlock128(workItemSixth + 128, Memory.readBlock128(workItemFifth + 40));
                                                    PlantPokra.processAttack2loopSecondary(timeMgr, entityWeakRefEighth);
                                                    WeakRef.clear();
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                        queryResult = WeakRef.clear(local_m60);
                                                        return queryResult;
                                                    }
                                                    queryResult = WeakRef.clear(local_m60);
                                                    return queryResult;
                                                }
                                            }
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                        }
                                        if (shouldJumpStep20) {
                                            shouldJumpStep21 = true;
                                        }
                                        if (!shouldJumpStep21) {
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    skipSectionStep22 = Boolean(shouldJumpStep21);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        skipSectionStep13 = Boolean(shouldJumpStep12);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                WeakRef.copy(entityWeakRefSeventh, local_m60);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                localDataSlot14 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                localDataSlot15 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                result = entityWeakRefSeventh + 8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                workItemNext = local_m60;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                shouldJumpFirst = false;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        shouldJumpStep92 = false;
        if (!skipSectionStep79) {
            shouldJumpStep91 = false;
            if (!skipSectionStep64) {
                shouldJumpStep90 = false;
                if (!skipSectionStep50) {
                    shouldJumpStep89 = false;
                    if (!skipSectionStep45) {
                        shouldJumpStep88 = false;
                        if (!skipSectionStep41) {
                            shouldJumpStep87 = false;
                            if (!skipSectionStep37) {
                                shouldJumpStep86 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep85 = false;
                                    if (!skipSectionStep22) {
                                        shouldJumpStep84 = false;
                                        if (!skipSectionStep13) {
                                            shouldJumpStep83 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep82 = false;
                                                if ((local_m58 & 1) == 0) {
                                                    Memory.writeInt64(result, 16, Memory.readInt64((workItemNext + 8) + 16));
                                                    Memory.writeBlock128(result, Memory.readBlock128(workItemNext + 8));
                                                } else {
                                                    workItemNext = local_m50;
                                                    if (workItemNext >= -16) {
                                                        shouldJumpFirst = true;
                                                    }
                                                    shouldJumpStep81 = false;
                                                    if (!shouldJumpFirst) {
                                                        workItemAlt = local_m48;
                                                        shouldJumpStep80 = false;
                                                        if (workItemNext < 23) {
                                                            localDataSlot14 = workItemNext << 1;
                                                            workItemAux = result + 1;
                                                            if (workItemNext != 0) {
                                                                shouldJumpStep80 = true;
                                                            }
                                                        } else {
                                                            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                                            localDataSlot14 = ((workItemNext + 16) & 18446744073709551600) | 1;
                                                            workItemAux = allocatedBuffer;
                                                            Memory.copy(workItemAux, workItemAlt, workItemNext);
                                                        }
                                                        if (shouldJumpStep80) {
                                                            shouldJumpStep81 = true;
                                                        }
                                                        if (!shouldJumpStep81) {
                                                            Memory.writeUint8(workItemAux + workItemNext, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep81) {
                                                        shouldJumpStep82 = true;
                                                    }
                                                }
                                                if (shouldJumpStep82) {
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
                                }
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                            }
                        }
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                        }
                    }
                    if (shouldJumpStep89) {
                        shouldJumpStep90 = true;
                    }
                }
                if (shouldJumpStep90) {
                    shouldJumpStep91 = true;
                }
            }
            if (shouldJumpStep91) {
                shouldJumpStep92 = true;
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                skipSectionSecond = Boolean(shouldJumpFirst);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    Memory.writeBlock128(workItemSixth + 52, Memory.readBlock128(workItemFifth + 52));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    Memory.writeBlock128(workItemSixth + 40, Memory.readBlock128(workItemFifth + 40));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    PlantPokra.processAttack2loopTertiary(timeMgr, entityWeakRefSeventh);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    WeakRef.clear();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                        queryResult = WeakRef.clear(local_m60);
                                                        return queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    queryResult = WeakRef.clear(local_m60);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    result = queryResult;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep79) {
            if (!skipSectionStep64) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep45) {
                        if (!skipSectionStep41) {
                            if (!skipSectionStep37) {
                                if (!skipSectionStep33) {
                                    if (!skipSectionStep22) {
                                        if (!skipSectionStep13) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    return result;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep79 = false;
        if (!skipSectionStep64) {
            if (!skipSectionStep50) {
                if (!skipSectionStep45) {
                    if (!skipSectionStep41) {
                        if (!skipSectionStep37) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                workItemNext = local_m50;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        shouldJumpStep76 = false;
        if (!skipSectionStep64) {
            shouldJumpStep75 = false;
            if (!skipSectionStep50) {
                shouldJumpStep74 = false;
                if (!skipSectionStep45) {
                    shouldJumpStep73 = false;
                    if (!skipSectionStep41) {
                        shouldJumpStep72 = false;
                        if (!skipSectionStep37) {
                            shouldJumpStep71 = false;
                            if (!skipSectionStep33) {
                                shouldJumpStep70 = false;
                                if (!skipSectionStep22) {
                                    shouldJumpStep69 = false;
                                    if (!skipSectionStep13) {
                                        shouldJumpStep68 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep67 = false;
                                            if (!skipSectionSecond) {
                                                shouldJumpStep66 = false;
                                                if (workItemNext < -16) {
                                                    workItemAlt = local_m48;
                                                    shouldJumpStep65 = false;
                                                    if (workItemNext < 23) {
                                                        localDataEighth = workItemNext << 1;
                                                        workItemAux = result + 1;
                                                        if (workItemNext != 0) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                    } else {
                                                        allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                                        localDataEighth = ((workItemNext + 16) & 18446744073709551600) | 1;
                                                        workItemAux = allocatedBufferNext;
                                                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                                                    }
                                                    if (shouldJumpStep65) {
                                                        shouldJumpStep66 = true;
                                                    }
                                                    if (!shouldJumpStep66) {
                                                        Memory.writeUint8(workItemAux + workItemNext, 0);
                                                        Memory.writeBlock128(workItemSixth + 228, Memory.readBlock128(workItemFifth + 52));
                                                        Memory.writeBlock128(workItemSixth + 216, Memory.readBlock128(workItemFifth + 40));
                                                        PlantPokra.processAttack1loop(timeMgr, entityWeakRefAux);
                                                        WeakRef.clear(entityWeakRefAux);
                                                        if ((local_m58 & 1) != 0) {
                                                            Memory.release(local_m48);
                                                        }
                                                        queryResult = WeakRef.clear(local_m60);
                                                        return queryResult;
                                                    }
                                                }
                                                if (shouldJumpStep66) {
                                                    shouldJumpStep67 = true;
                                                }
                                            }
                                            if (shouldJumpStep67) {
                                                shouldJumpStep68 = true;
                                            }
                                        }
                                        if (shouldJumpStep68) {
                                            shouldJumpStep69 = true;
                                        }
                                    }
                                    if (shouldJumpStep69) {
                                        shouldJumpStep70 = true;
                                    }
                                }
                                if (shouldJumpStep70) {
                                    shouldJumpStep71 = true;
                                }
                            }
                            if (shouldJumpStep71) {
                                shouldJumpStep72 = true;
                            }
                        }
                        if (shouldJumpStep72) {
                            shouldJumpStep73 = true;
                        }
                    }
                    if (shouldJumpStep73) {
                        shouldJumpStep74 = true;
                    }
                }
                if (shouldJumpStep74) {
                    shouldJumpStep75 = true;
                }
            }
            if (shouldJumpStep75) {
                shouldJumpStep76 = true;
            }
        }
        if (!skipSectionStep64) {
            if (!skipSectionStep50) {
                if (!skipSectionStep45) {
                    if (!skipSectionStep41) {
                        if (!skipSectionStep37) {
                            if (!skipSectionStep33) {
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                RuntimeError.throwLengthError();
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep64 = false;
        if (!skipSectionStep50) {
            if (!skipSectionStep45) {
                if (!skipSectionStep41) {
                    if (!skipSectionStep37) {
                        if (!skipSectionStep33) {
                            if (!skipSectionStep22) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            workItemNext = local_m50;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        shouldJumpStep61 = false;
        if (!skipSectionStep50) {
            shouldJumpStep60 = false;
            if (!skipSectionStep45) {
                shouldJumpStep59 = false;
                if (!skipSectionStep41) {
                    shouldJumpStep58 = false;
                    if (!skipSectionStep37) {
                        shouldJumpStep57 = false;
                        if (!skipSectionStep33) {
                            shouldJumpStep56 = false;
                            if (!skipSectionStep22) {
                                shouldJumpStep55 = false;
                                if (!skipSectionStep13) {
                                    shouldJumpStep54 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep53 = false;
                                        if (!skipSectionSecond) {
                                            shouldJumpStep52 = false;
                                            if (workItemNext < -16) {
                                                workItemAlt = local_m48;
                                                shouldJumpStep51 = false;
                                                if (workItemNext < 23) {
                                                    localDataFifth = workItemNext << 1;
                                                    workItemAux = result + 1;
                                                    if (workItemNext != 0) {
                                                        shouldJumpStep51 = true;
                                                    }
                                                } else {
                                                    allocatedBufferAlt = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                                    localDataFifth = ((workItemNext + 16) & 18446744073709551600) | 1;
                                                    localDataSixth = workItemNext;
                                                    workItemAux = allocatedBufferAlt;
                                                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                                                }
                                                if (shouldJumpStep51) {
                                                    shouldJumpStep52 = true;
                                                }
                                                if (!shouldJumpStep52) {
                                                    Memory.writeUint8(workItemAux + workItemNext, 0);
                                                    Memory.writeBlock128(workItemSixth + 140, Memory.readBlock128(workItemFifth + 52));
                                                    Memory.writeBlock128(workItemSixth + 128, Memory.readBlock128(workItemFifth + 40));
                                                    PlantPokra.processAttack1end(timeMgr, entityWeakRefAlt);
                                                    WeakRef.clear();
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                        queryResult = WeakRef.clear(local_m60);
                                                        return queryResult;
                                                    }
                                                    queryResult = WeakRef.clear(local_m60);
                                                    return queryResult;
                                                }
                                            }
                                            if (shouldJumpStep52) {
                                                shouldJumpStep53 = true;
                                            }
                                        }
                                        if (shouldJumpStep53) {
                                            shouldJumpStep54 = true;
                                        }
                                    }
                                    if (shouldJumpStep54) {
                                        shouldJumpStep55 = true;
                                    }
                                }
                                if (shouldJumpStep55) {
                                    shouldJumpStep56 = true;
                                }
                            }
                            if (shouldJumpStep56) {
                                shouldJumpStep57 = true;
                            }
                        }
                        if (shouldJumpStep57) {
                            shouldJumpStep58 = true;
                        }
                    }
                    if (shouldJumpStep58) {
                        shouldJumpStep59 = true;
                    }
                }
                if (shouldJumpStep59) {
                    shouldJumpStep60 = true;
                }
            }
            if (shouldJumpStep60) {
                shouldJumpStep61 = true;
            }
        }
        if (!skipSectionStep50) {
            if (!skipSectionStep45) {
                if (!skipSectionStep41) {
                    if (!skipSectionStep37) {
                        if (!skipSectionStep33) {
                            if (!skipSectionStep22) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            RuntimeError.throwLengthError();
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep50 = false;
        if (!skipSectionStep45) {
            if (!skipSectionStep41) {
                if (!skipSectionStep37) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep22) {
                            if (!skipSectionStep13) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        if ((Memory.readInt32(this.plant + 156)) != 10) {
                                            timeMgr.playPlantIdleAnimation();
                                            timeMgr = TimeManager.getInstance();
                                            propsNext = this.getProps();
                                            this.midAttackPauseEndTime = timeMgr.curTime + Memory.readFloat32(propsNext, 468);
                                            if ((local_m58 & 1) != 0) {
                                                Memory.release(local_m48);
                                                queryResult = WeakRef.clear(local_m60);
                                                return queryResult;
                                            }
                                            queryResult = WeakRef.clear(local_m60);
                                            return queryResult;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep45) {
            if (!skipSectionStep41) {
                if (!skipSectionStep37) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep22) {
                            if (!skipSectionStep13) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        if ((local_m58 & 1) != 0) {
                                            Memory.release(local_m48);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep45) {
            if (!skipSectionStep41) {
                if (!skipSectionStep37) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep22) {
                            if (!skipSectionStep13) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        queryResult = WeakRef.clear(local_m60);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep45) {
            if (!skipSectionStep41) {
                if (!skipSectionStep37) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep22) {
                            if (!skipSectionStep13) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        result = queryResult;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep45) {
            if (!skipSectionStep41) {
                if (!skipSectionStep37) {
                    if (!skipSectionStep33) {
                        if (!skipSectionStep22) {
                            if (!skipSectionStep13) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep45 = false;
        if (!skipSectionStep41) {
            if (!skipSectionStep37) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep13) {
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    allocatedBufferSixth = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep41) {
            if (!skipSectionStep37) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep13) {
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    localDataTenth = ((workItemNext + 16) & 18446744073709551600) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep41) {
            if (!skipSectionStep37) {
                if (!skipSectionStep33) {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep13) {
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    workItemAux = allocatedBufferSixth;
                                }
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep41 = false;
        if (!skipSectionStep37) {
            if (!skipSectionStep33) {
                if (!skipSectionStep22) {
                    if (!skipSectionStep13) {
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                Memory.copy(workItemAux, workItemAlt, workItemNext);
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep37 = false;
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeBlock128(localDataSlot13, Memory.readBlock128(workItemFifth + 52));
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            Memory.writeBlock128(localDataSlot12, Memory.readBlock128(workItemFifth + 40));
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            PlantPokra.processAttack2end(timeMgr, entityWeakRefSixth);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            WeakRef.clear();
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if ((local_m58 & 1) != 0) {
                                Memory.release(local_m48);
                                queryResult = WeakRef.clear(local_m60);
                                return queryResult;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            queryResult = WeakRef.clear(local_m60);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            result = queryResult;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep33) {
            if (!skipSectionStep22) {
                if (!skipSectionStep13) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                }
            }
        }
        skipSectionStep33 = false;
        if (!skipSectionStep22) {
            if (!skipSectionStep13) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemNext = local_m50;
                    }
                }
            }
        }
        shouldJumpStep28 = false;
        if (!skipSectionStep22) {
            shouldJumpStep27 = false;
            if (!skipSectionStep13) {
                shouldJumpStep26 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep25 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep24 = false;
                        if (workItemNext < -16) {
                            workItemAlt = local_m48;
                            shouldJumpStep23 = false;
                            if (workItemNext < 23) {
                                localDataAux = workItemNext << 1;
                                workItemAux = result + 1;
                                if (workItemNext != 0) {
                                    shouldJumpStep23 = true;
                                }
                            } else {
                                allocatedBufferAux = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                localDataAux = ((workItemNext + 16) & 18446744073709551600) | 1;
                                workItemAux = allocatedBufferAux;
                                Memory.copy(workItemAux, workItemAlt, workItemNext);
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                Memory.writeUint8(workItemAux + workItemNext, 0);
                                Memory.writeBlock128(workItemSixth + 52, Memory.readBlock128(workItemFifth + 52));
                                Memory.writeBlock128(workItemSixth + 40, Memory.readBlock128(workItemFifth + 40));
                                PlantPokra.processPokraStepFifth(timeMgr, entityWeakRefNext);
                                WeakRef.clear();
                                if ((local_m58 & 1) != 0) {
                                    Memory.release(local_m48);
                                    queryResult = WeakRef.clear(local_m60);
                                    return queryResult;
                                }
                                queryResult = WeakRef.clear(local_m60);
                                return queryResult;
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                        }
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
        }
        if (!skipSectionStep22) {
            if (!skipSectionStep13) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        RuntimeError.throwLengthError();
                    }
                }
            }
        }
        skipSectionStep22 = false;
        if (!skipSectionStep13) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNext = local_m50;
                }
            }
        }
        shouldJumpStep18 = false;
        if (!skipSectionStep13) {
            shouldJumpStep17 = false;
            if (!skipSectionFourth) {
                shouldJumpStep16 = false;
                if (!skipSectionSecond) {
                    shouldJumpStep15 = false;
                    if (workItemNext < -16) {
                        workItemAlt = local_m48;
                        shouldJumpStep14 = false;
                        if (workItemNext < 23) {
                            localDataSlot16 = workItemNext << 1;
                            workItemAux = result + 1;
                            if (workItemNext != 0) {
                                shouldJumpStep14 = true;
                            }
                        } else {
                            allocatedBufferExtra = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataSlot16 = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAux = allocatedBufferExtra;
                            Memory.copy(workItemAux, workItemAlt, workItemNext);
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                            Memory.writeBlock128(workItemSixth + 140, Memory.readBlock128(workItemFifth + 52));
                            Memory.writeBlock128(workItemSixth + 128, Memory.readBlock128(workItemFifth + 40));
                            PlantPokra.processAttack2loopSecondary(timeMgr, entityWeakRefEighth);
                            WeakRef.clear();
                            if ((local_m58 & 1) != 0) {
                                Memory.release(local_m48);
                                queryResult = WeakRef.clear(local_m60);
                                return queryResult;
                            }
                            queryResult = WeakRef.clear(local_m60);
                            return queryResult;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
            }
        }
        if (!skipSectionStep13) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    RuntimeError.throwLengthError();
                }
            }
        }
        skipSectionStep13 = false;
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemNext = local_m50;
            }
        }
        shouldJumpEighth = false;
        if (!skipSectionFourth) {
            shouldJumpSeventh = false;
            if (!skipSectionSecond) {
                shouldJumpSixth = false;
                if (workItemNext < -16) {
                    workItemAlt = local_m48;
                    shouldJumpFifth = false;
                    if (workItemNext < 23) {
                        localDataNext = workItemNext << 1;
                        workItemAux = result + 1;
                        if (workItemNext != 0) {
                            shouldJumpFifth = true;
                        }
                    } else {
                        allocatedBufferFifth = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBufferFifth;
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeBlock128(workItemSixth + 228, Memory.readBlock128(workItemFifth + 52));
                        Memory.writeBlock128(workItemSixth + 216, Memory.readBlock128(workItemFifth + 40));
                        PlantPokra.processAttack2loop(timeMgr, entityWeakRef);
                        WeakRef.clear();
                        if ((local_m58 & 1) != 0) {
                            Memory.release(local_m48);
                            queryResult = WeakRef.clear(local_m60);
                            return queryResult;
                        }
                        queryResult = WeakRef.clear(local_m60);
                        return queryResult;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                RuntimeError.throwLengthError();
            }
        }
        skipSectionFourth = false;
        if (!skipSectionSecond) {
            RuntimeError.throwLengthError();
        }
        skipSectionSecond = false;
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PokraProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("phaseThree", 32);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PokraProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsPlantAnimRig_Pokra(targetPlant) {
        let workItemAlt = 0, props = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt32(this.plant + 156, targetPlant);
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItemNext = this;
        timeMgr = animRig;
        if (result != 0) {
            workItemAlt = rt_dynamic_cast<PlantAnimRig_Pokra>timeMgr;
            result = workItemAlt != null;
            timeMgr = workItemAlt;
        }
        workItem = Memory.readInt32(this.plant + 156);
        if (workItem != 12) {
            if ((workItem) != 11) {
                if ((workItem) != 10) return result;
                this.midAttackPauseEndTime = Number.MAX_VALUE;
                return result;
            }
            if ((Memory.readInt32(timeMgr, 588)) != 14) {
                Memory.writeFloat64((timeMgr + 588), 7e-323);
            }
            this.currentPhase = 0;
            props = this.getProps();
            timeMgr.getPlantHitOffset(Memory.readFloat32(props, 472));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantPokra.processPokraStepSecondary(timeMgr, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        if ((Memory.readInt32(timeMgr, 588)) != 1) {
            Memory.writeFloat64((timeMgr + 588), 5e-324);
        }
        timeMgr = TimeManager.getInstance();
        let propsNext = this.getProps();
        this.recoveryEndTime = timeMgr.curTime + Memory.readFloat32(propsNext, 452);
        return propsNext;
    }

    processPokraStep() {
        let rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        this.getProjectileSpawnOffset(0, localData);
        Engine.executeHelperVariant192(computedMetric, 6, localData, -1, -1);
        workItem = this;
        if (workItemNext != workItemAux) {
            do {
                workItemAlt = Memory.readInt64(workItemNext);
                stepGuard: {
                    if (workItemAlt != 0) {
                        rtClass = GridItem.getStaticClass();
                        isMatch = workItemAlt.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResult = workItemAlt.playSleepOrDisableAnim();
                            if ((queryResult & 1) == 0) break stepGuard;
                            workItem = 1;
                            if (workItemNext != 0) {
                            Memory.release(workItemNext);
                            return workItem;
                            }
                            return workItem;
                        }
                        rtClassNext = Zombie.getStaticClass();
                        isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            queryResultNext = Engine.executeHelperVariant398(workItemAlt, 10893, this.plant);
                            if ((queryResultNext & 1) == 0) {
                                if (((Memory.readUint8(workItemAlt, 371)) & BitUtils.bitMask(1)) == 0) {
                                    workItem = 1;
                                    if (workItemNext != 0) {
                                    Memory.release(workItemNext);
                                    return workItem;
                                    }
                                    return workItem;
                                }
                            }
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAux != workItemNext);
            workItem = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
                return workItem;
            }
            return workItem;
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

    getAsPlantAnimRig_PokraSecondary() {
        let computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let props = this.getProps();
        result = props;
        workItem = this.currentPhase;
        workItemNext = this;
        stepGuard: {
            if (workItem <= 3) {
                computedMetricAlt = Memory.readInt32(PlantPokra.staticDescriptorPrimary + (workItem << 2)) + PlantPokra.staticDescriptorPrimary;
                if (computedMetricAlt == 0) {
                    computedMetric = Memory.readFloat32(result, 476);
                    break stepGuard;
                }
                if (computedMetricAlt == 1) {
                    computedMetric = Memory.readFloat32(result, 480);
                    break stepGuard;
                }
                if (computedMetricAlt == 2) {
                    computedMetric = Memory.readFloat32(result, 484);
                    break stepGuard;
                }
                if (computedMetricAlt == 3) return result;
            }
            computedMetric = 1.0;
        }
        let animRig = Plant.getAnimRig(this.plant);
        workItemAlt = animRig;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<PlantAnimRig_Pokra>workItemAlt;
        }
        if ((Memory.readInt32(workItemAlt, 588)) != 14) {
            Memory.writeFloat64((workItemAlt + 588), 7e-323);
        }
        this.currentPhase = this.currentPhase + 1;
        workItemAlt.getPlantHitOffset(computedMetricNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantPokra.processPokraStepTertiary(workItemAlt, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processPokraStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processPokraStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    processPokraStepFourth() {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let allocatedBuffer = 0, computedMetric = 0, allocatedBufferNext = 0, computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0, computedMetricExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0, localDataNext = 0;
        Memory.writeInt32(this.plant + 264, 1);
        let props = this.getProps();
        let queryResultNext = this.canFireAtTargetsInLane();
        let queryResultAlt = Plant.updateCombatCooldowns(this.plant, 0, (((queryResultNext & 1) != 0) ? 1 : (1 + 1)));
        workItemAlt = queryResultAlt;
        computedMetricAux = Memory.readInt32(((queryResultNext & 1) != 0) ? (props + 464) : (props + 460));
        shouldJumpStep12 = false;
        shouldJumpStep28 = false;
        stepGuardSecond: {
            shouldJumpStep11 = false;
            shouldJumpStep27 = false;
            stepGuard: {
                shouldJumpSecond = false;
                enterBranchFifth = false;
                shouldJumpStep10 = false;
                enterBranchStep17 = false;
                shouldJumpStep26 = false;
                while (true) {
                    shouldJumpStep25 = false;
                    while (enterBranchStep17 || true) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            shouldJumpStep9 = false;
                        }
                        shouldJumpStep24 = false;
                        if (enterBranchStep18 || (enterBranchFifth || (workItemAlt != 0))) {
                            enterBranchStep19 = Boolean(enterBranchStep18);
                            shouldJumpStep23 = false;
                            if (!enterBranchStep19) {
                                enterBranchSixth = Boolean(enterBranchFifth);
                                shouldJumpEighth = false;
                                shouldJumpStep15 = false;
                                if (!enterBranchSixth) {
                                    computedMetricSeventh = 0;
                                    localData = 0;
                                    workItemExtra = Memory.readInt64(workItemAlt, 256);
                                    computedMetricAlt = workItemAlt.gridCellX - Memory.readInt64(workItemAlt, 256);
                                    workItemSixth = 1537228672809129301;
                                    shouldJumpFirst = false;
                                    shouldJumpFourth = false;
                                    shouldJumpStep14 = false;
                                    if ((workItemAlt.gridCellX - workItemExtra) != 0) {
                                        computedMetricExtra = (computedMetricAlt >> 2) * 12297829382473034411;
                                        if (computedMetricExtra > workItemSixth) break stepGuard;
                                        allocatedBuffer = Memory.allocate(computedMetricAlt);
                                        computedMetricSeventh = allocatedBuffer + (computedMetricExtra * 12);
                                        workItemAux = allocatedBuffer;
                                        workItemFifth = localData + 8;
                                        if (computedMetricAlt < 1) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpThird = false;
                                        shouldJumpStep13 = false;
                                        if (!shouldJumpFirst) {
                                            computedMetric = (computedMetricAlt * (12297829382473034411)) >> 64;
                                            Memory.copy(workItemAux, workItemExtra, computedMetricAlt);
                                            computedMetricAlt = workItemAux + ((computedMetric >> 3) * 12);
                                            if (workItemAux != computedMetricAlt) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        if (shouldJumpFourth) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (enterBranchStep19 || (!shouldJumpStep9)) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (enterBranchStep20 || (enterBranchSixth || (!shouldJumpSecond))) {
                                        enterBranchStep21 = Boolean(enterBranchStep20);
                                        if (!enterBranchStep21) {
                                            skipSectionSeventh = Boolean(enterBranchSixth);
                                            if (!skipSectionSeventh) {
                                                workItemAux = 0;
                                            }
                                            if (!skipSectionSeventh) {
                                                workItemFifth = localData + 8;
                                            }
                                        }
                                        if (enterBranchStep21 || (!skipSectionSeventh)) {
                                            enterBranchStep22 = Boolean(enterBranchStep21);
                                            if (!enterBranchStep22 && (0 == computedMetricAlt)) {
                                            } else {
                                                do {
                                                    enterBranchStep17 = false;
                                                    if ((Memory.readInt32(workItemAux)) == 35) {
                                                        Memory.writeInt32(workItemAux, 4, (computedMetricAux));
                                                        Memory.writeInt32(workItemAux, 8, (computedMetricAux));
                                                        computedMetricAlt = Memory.readInt64(workItemFifth);
                                                    }
                                                    workItemAux = workItemAux + 12;
                                                } while (workItemAux != computedMetricAlt);
                                            }
                                        }
                                        skipSectionSeventh = false;
                                        enterBranchFifth = false;
                                        localDataNext = 0;
                                        computedMetricFifth = 0;
                                        computedMetricSixth = 0;
                                        result = computedMetricAlt - workItemAux;
                                        stepGuardThird: {
                                            if (result != 0) {
                                                computedMetricAux = (result >> 2) * 12297829382473034411;
                                                if (computedMetricAux > workItemSixth) break stepGuardSecond;
                                                allocatedBufferNext = Memory.allocate(result);
                                                computedMetricSixth = allocatedBufferNext + (computedMetricAux * 12);
                                                workItemNext = computedMetricAlt - workItemAux;
                                                workItemExtra = allocatedBufferNext;
                                                if (workItemNext < 1) {
                                                    workItem = workItemExtra;
                                                    break stepGuardThird;
                                                }
                                                computedMetricNext = (workItemNext * (12297829382473034411)) >> 64;
                                                Memory.copy(workItemExtra, workItemAux);
                                                computedMetricFifth = workItemExtra + ((computedMetricNext >> 3) * 12);
                                                workItem = workItemExtra;
                                            } else {
                                                workItem = 0;
                                                workItemExtra = 0;
                                            }
                                        }
                                        if ((workItemAlt + 256) != localDataNext) {
                                            Engine.executeHelperVariant147();
                                            workItem = workItemExtra;
                                        }
                                        if (workItem != 0) {
                                            computedMetricFifth = workItem;
                                            Memory.release(workItemExtra);
                                        }
                                        Memory.writeInt32(this.plant + 264, -1);
                                        result = localData;
                                        if (result != 0) {
                                            Memory.writeInt64(workItemFifth, result);
                                            Memory.release(result);
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                            break;
                        }
                        if (!shouldJumpSecond) {
                            queryResult = this.canFireAtTargetsInLane();
                            result = queryResult;
                            if ((result & 1) == 0) {
                                queryResultAux = this.getAsPlantAnimRig_Pokra(12);
                                result = queryResultAux;
                            }
                            return result;
                        }
                        computedMetricAlt = workItemAux;
                        if (computedMetricAlt == computedMetricAlt) {
                            enterBranchFifth = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep11) {
                        shouldJumpStep16 = true;
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
                if (!shouldJumpStep12) {
                    RuntimeError.throwLengthError(localData);
                }
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    processAttack1() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        Plant.getAnimRig(this.plant);
        Engine.executeHelperVariant299(localDataAux);
        workItemAlt = ((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth;
        workItemExtra = ((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra;
        stepGuardSecond: {
            if (workItemExtra >= 7) {
                result = workItemAlt;
                workItem = workItemExtra;
                resolvedEntity = "attack1";
                workItemAux = workItemAlt + workItemExtra;
                do {
                    shouldJumpSeventh = false;
                    stepGuard: {
                        shouldJumpSixth = false;
                        if ((workItem - 6) != 0) {
                            queryResultAux = Memory.findByte(result, 97);
                            workItemNext = queryResultAux;
                            shouldJumpFifth = false;
                            if (workItemNext != 0) {
                                queryResultExtra = Memory.compare(workItemNext, resolvedEntity, 7);
                                shouldJumpFourth = false;
                                if (queryResultExtra != 0) {
                                    result = workItemNext + 1;
                                    workItem = workItemAux - (workItemNext + 1);
                                    if ((workItemAux - result) >= 7) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        break stepGuard;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (workItemNext != workItemAux) {
                                        if ((workItemNext - workItemAlt) != -1) {
                                            StringUtils.assign(localDataSixth, "hit", 3);
                                            break stepGuardSecond;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                } while (shouldJumpSeventh);
                if (workItemExtra >= 7) {
                    result = workItemAlt;
                    resolvedEntity = "attack2";
                    do {
                        shouldJumpThird = false;
                        if ((workItemExtra - 6) != 0) {
                            queryResultFifth = Memory.findByte(result, 97);
                            workItemNext = queryResultFifth;
                            shouldJumpSecond = false;
                            if (workItemNext != 0) {
                                queryResultSixth = Memory.compare(workItemNext, resolvedEntity, 7);
                                shouldJumpFirst = false;
                                if (queryResultSixth != 0) {
                                    result = workItemNext + 1;
                                    workItemExtra = workItemAux - (workItemNext + 1);
                                    if ((workItemAux - result) >= 7) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        break stepGuardSecond;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    if (workItemNext != workItemAux) {
                                        if ((workItemNext - workItemAlt) != -1) {
                                            StringUtils.assign(localDataSixth, "hit2", 4);
                                        }
                                    }
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                    } while (shouldJumpThird);
                }
            }
        }
        this.getProjectileSpawnOffset(0, localDataAlt);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant192(localData, 6, localDataAlt, -1, -1);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 44));
        localDataEighth = this.plant;
        Memory.writeFloat32(localDataNinth, computedMetricNext);
        Memory.fill((localDataEighth + 24), 0, 100);
        let props = this.getProps();
        Engine.executeHelperVariant151(localDataEighth, 35, Memory.readFloat32(props, 456), 0.0);
        workItemNext = localDataEighth;
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = Memory.readInt64(workItemNext);
                stepGuardThird: {
                    stepGuardFourth: {
                        if (resolvedEntity != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = resolvedEntity.isInstanceOf(rtClass);
                            if ((isMatch & 1) != 0) {
                                queryResultSeventh = Engine.executeHelperVariant398(resolvedEntity, 10893, this.plant);
                                if ((queryResultSeventh & 1) != 0) break stepGuardThird;
                                if (((Memory.readUint8(resolvedEntity, 371)) & BitUtils.bitMask(1)) == 0) break stepGuardFourth;
                                break stepGuardThird;
                            }
                            rtClassNext = GridItem.getStaticClass();
                            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                            if ((isMatchNext & 1) != 0) {
                                computedMetric = resolvedEntity.playSleepOrDisableAnim();
                                if ((computedMetric & 1) == 0) break stepGuardThird;
                            }
                        }
                    }
                    resolvedEntity.onAttackAnimationComplete(localDataEighth);
                    this.processPOPANIMEFFECTSPOKRA(localDataSixth, resolvedEntity);
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        if (this != 0) {
            workItem = localDataSlot14;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (this != workItem);
                result = localDataSlot13;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataSlot12;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSlot11;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataTenth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        if ((localDataAux & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            result = queryResultNext;
        }
        if ((localDataSixth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSeventh);
            result = queryResultAlt;
        }
        return result;
    }

    static processAttack1loop(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "attack1loop", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, "attack1loop", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, "attack1loop", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processAttack1end(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "attack1end", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, "attack1end", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, "attack1end", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processPokraStepFifth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processAttack2loop(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "attack2loop", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, "attack2loop", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, "attack2loop", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processAttack2loopSecondary(zombie, target) {
        let workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "finishTripleJabLoop");
        let queryResult = PopAnimRig.playClipLooped(zombie, "attack2loop", 0, entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.copyAssign((zombie + 1064), target);
        if ((zombie + 1064) != target) {
            workItemNext = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemAlt = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            StringUtils.assign((zombie + 1072), workItemNext, workItemAlt);
        }
        Memory.writeBlock128((zombie + 1116), Memory.readBlock128(target + 52));
        Memory.writeBlock128(zombie + 1104, Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 1136, target.maxBaseHealth);
        Memory.writeUint8(zombie, 1144, (Memory.readUint8(target, 80)));
        return (workItem) != -1;
    }

    static processAttack2loopTertiary(zombie, target) {
        let workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "finishQuadrupleJabLoop");
        let queryResult = PopAnimRig.playClipLooped(zombie, "attack2loop", 0, entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.copyAssign((zombie + 1064), target);
        if ((zombie + 1064) != target) {
            workItemNext = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemAlt = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            StringUtils.assign((zombie + 1072), workItemNext, workItemAlt);
        }
        Memory.writeBlock128((zombie + 1116), Memory.readBlock128(target + 52));
        Memory.writeBlock128(zombie + 1104, Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 1136, target.maxBaseHealth);
        Memory.writeUint8(zombie, 1144, (Memory.readUint8(target, 80)));
        return (workItem) != -1;
    }

    static processAttack2end(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "attack2end", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, "attack2end", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, "attack2end", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processPOPANIMEFFECTSPOKRA(zombie, target, context) {
        let isMatch = 0, rtClass = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0;
        let targetX = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = zombie;
        workItem = target;
        resolvedEntity = context;
        workItemNext = zombie;
        stepGuard: {
            if (workItemAux != 0) {
                Engine.executeHelperVariant468("POPANIM_EFFECTS_POKRA_HIT", entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    rtClass = Effect_PopAnim.getStaticClass();
                    Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                    workItemAlt = queryResult;
                    targetX = context.positionX;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    EffectPopAnim.attachRig(resolvedEntity, workItemAlt, 0);
                    EffectPopAnim.setCentered(resolvedEntity, 1);
                    localDataAux = 0;
                    Memory.writeFloat32(localData, (computedMetricNext + 0.0));
                    Memory.writeFloat32(localDataAlt, (simd_lane_f32(targetX, 1) + -20.0));
                    EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
                    Board.getCurrent();
                    queryResultNext = BoardEntity.computeRenderOrder(412000, Memory.readInt32((Memory.readInt64(zombie, 8)) + 184), 0);
                    Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
                    PlantPokra.processExplodeONutStepSecondary(resolvedEntity);
                    Engine.executeHelperVariant725("Plant_Level_0%i", ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 300)) + 1), computedMetric);
                    PlantPokra.processPokraStepSixth(resolvedEntity, "Plant_Level", (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext));
                    localData = 0;
                    localDataAux = 0;
                    localDataNext = 0;
                    queryResultAlt = StringUtils.byteLength((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1));
                    workItem = queryResultAlt;
                    workItemNext = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                    if (workItem >= -16) break stepGuard;
                    if (workItem < 23) {
                        localData = workItem << 1;
                        workItemAlt = computedMetric | 1;
                        if (workItem != 0) {
                            Memory.copy(workItemAlt, workItemNext, workItem);
                            Memory.writeUint8(workItemAlt + workItem, 0);
                            EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
                            queryResultAux = WeakRef.clear(entityWeakRef);
                            return queryResultAux;
                        }
                        Memory.writeUint8(workItemAlt + workItem, 0);
                        EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
                        queryResultAux = WeakRef.clear(entityWeakRef);
                        return queryResultAux;
                    }
                    allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localData = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                    Memory.writeUint8(workItemAlt + workItem, 0);
                    EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
                }
                queryResultAux = WeakRef.clear(entityWeakRef);
                result = queryResultAux;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Pokra", 1152);
        }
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
        let queryResultNext = PlantExplodeONut.processExplodeONutStep(audioMgr, 1);
        return queryResultNext;
    }

    static processPokraStepSixth(zombie, target, context) {
        let audioMgr = 0, workItem = 0, resolvedEntity = 0;
        PlantPokra.processExplodeONutStepSecondary(zombie);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = zombie;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        resolvedEntity = WeakRef.resolve(zombie + 176);
        let queryResult = Engine.executeHelperVariant324(audioMgr, target, context, workItem);
        return queryResult;
    }

}
