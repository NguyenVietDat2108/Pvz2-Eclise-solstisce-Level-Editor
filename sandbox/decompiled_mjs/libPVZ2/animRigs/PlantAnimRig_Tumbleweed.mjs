/**
 * PlantAnimRig_Tumbleweed extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Tumbleweed -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Tumbleweed extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Tumbleweed._cachedRtClass) {
            PlantAnimRig_Tumbleweed._cachedRtClass = RtClass.create("PlantAnimRig_Tumbleweed", PlantAnimRig.getStaticClass());
            PlantAnimRig_Tumbleweed.registerReflection();
        }
        return PlantAnimRig_Tumbleweed._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let queryResultSlot14 = 0, queryResultSlot15 = 0, allocatedBufferEighth = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        super.setupVisualLayers();
        typeDirectory = Memory.readInt64(PlantAnimRig_Tumbleweed.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultAux = Engine.executeHelperVariant28((typeDirectory + 8), "tumbleweed");
        workItemFifth = queryResultAux;
        if ((typeDirectory + 16) != workItemFifth) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemFifth + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let isMatchNext = WeakRef.isValid(entityWeakRefNext);
        shouldJumpStep14 = false;
        shouldJumpStep16 = false;
        if ((isMatchNext & 1) != 0) {
            typeDirectory = Memory.readInt64(PlantAnimRig_Tumbleweed.staticDescriptorSecondary);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(144);
                Engine.executeHelperVariant685(allocatedBuffer);
                typeDirectory = Memory.readInt64(workItemSixth, 1912);
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            queryResultExtra = PlantAnimRig_Tumbleweed.processImitaterStepFourth(typeDirectory, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            typeDirectory = queryResultExtra;
            workItemFifth = Memory.readInt64(workItemSixth, 1912);
            if (workItemFifth == 0) {
                allocatedBufferNext = Memory.allocate(144);
                Engine.executeHelperVariant685(allocatedBufferNext);
                workItemFifth = Memory.readInt64(workItemSixth, 1912);
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            workItemSixth = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpStep16 = true;
            }
            if (!shouldJumpStep16) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultFifth = ObjectIdManager.getTable(workItemSixth, queryResultNext);
                result = queryResultFifth;
                if (result == 0) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItemSixth = queryResultSixth;
                    shouldJumpStep14 = true;
                }
            }
        }
        skipSectionStep17 = Boolean(shouldJumpStep16);
        if (!skipSectionStep17) {
            skipSectionStep15 = Boolean(shouldJumpStep14);
        }
        if (!skipSectionStep17) {
            if (!skipSectionStep15) {
                localDataAux = 0;
            }
        }
        if (!skipSectionStep17) {
            if (!skipSectionStep15) {
                localDataExtra = 0;
            }
        }
        if (!skipSectionStep17) {
            if (!skipSectionStep15) {
                workItemSeventh = localDataAlt + 8;
            }
        }
        do {
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    entityWeakRefAlt = 0;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    localDataEighth = 0;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    localDataNinth = 0;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    entityWeakRefAlt = 14;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    localDataSeventh = StringUtils.packAscii("idle1_1");
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    queryResultSeventh = Engine.executeHelperVariant7(localDataAlt, localDataSixth, entityWeakRefAlt);
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    typeDirectory = Memory.readInt64(queryResultSeventh);
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    workItemFifth = queryResultSeventh;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    if (typeDirectory == 0) {
                        allocatedBufferAlt = Memory.allocate(64);
                        localDataEighth = 0;
                        localDataNinth = 0;
                        entityWeakRefAlt = 0;
                        Memory.writeInt32(allocatedBufferAlt, 56, 0);
                        Memory.writeInt64(allocatedBufferAlt, 0);
                        Memory.writeInt64(allocatedBufferAlt, 8, 0);
                        Memory.writeInt64(allocatedBufferAlt, 48, localDataNinth);
                        Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(entityWeakRefAlt));
                        Memory.writeInt64(allocatedBufferAlt, 16, localDataSixth);
                        Memory.writeInt64(workItemFifth, allocatedBufferAlt);
                        workItemAux = Memory.readInt64(localDataAlt);
                        typeDirectory = allocatedBufferAlt;
                        if (workItemAux != 0) {
                            localDataAlt = workItemAux;
                        }
                        Engine.executeHelperVariant5(localDataAux);
                        localDataExtra = localDataExtra + 1;
                    }
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    Memory.writeInt32(typeDirectory, 56, 10);
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    entityWeakRefAlt = 0;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    localDataEighth = 0;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    localDataNinth = 0;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    entityWeakRefAlt = 14;
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    localDataSeventh = StringUtils.packAscii("idle1_2");
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    queryResultEighth = Engine.executeHelperVariant7(localDataAlt, localDataSixth, entityWeakRefAlt);
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    typeDirectory = Memory.readInt64(queryResultEighth);
                }
            }
            if (!skipSectionStep17) {
                if (!skipSectionStep15) {
                    workItemFifth = queryResultEighth;
                }
            }
            enterBranchStep35 = false;
            enterBranchStep36 = false;
            shouldJumpStep43 = false;
            shouldJumpStep49 = false;
            while (true) {
                shouldJumpStep42 = false;
                shouldJumpStep48 = false;
                while (enterBranchStep36 || true) {
                    enterBranchStep37 = Boolean(enterBranchStep36);
                    shouldJumpStep41 = false;
                    if (enterBranchStep37 || (enterBranchStep35 || (!skipSectionStep17))) {
                        enterBranchStep38 = Boolean(enterBranchStep37);
                        shouldJumpStep40 = false;
                        if (!enterBranchStep38) {
                            if (enterBranchStep35) {
                                shouldJumpStep40 = true;
                            }
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                        if (!shouldJumpStep41) {
                            if (enterBranchStep38 || (!skipSectionStep15)) {
                                enterBranchStep39 = Boolean(enterBranchStep38);
                                if (enterBranchStep39 || (typeDirectory == 0)) {
                                    if (!enterBranchStep39) {
                                        allocatedBufferAux = Memory.allocate(64);
                                        typeDirectory = allocatedBufferAux;
                                    }
                                    enterBranchStep36 = false;
                                    enterBranchStep35 = false;
                                    localDataEighth = 0;
                                    localDataNinth = 0;
                                    entityWeakRefAlt = 0;
                                    Memory.writeInt32(typeDirectory, 56, 0);
                                    Memory.writeInt64(typeDirectory, 0);
                                    Memory.writeInt64(typeDirectory, 8, 0);
                                    Memory.writeInt64(typeDirectory, 48, localDataNinth);
                                    Memory.writeBlock128(typeDirectory + 32, Memory.readBlock128(entityWeakRefAlt));
                                    Memory.writeInt64(typeDirectory, 16, localDataSixth);
                                    Memory.writeInt64(workItemFifth, typeDirectory);
                                    workItemAux = Memory.readInt64(localDataAlt);
                                    if (workItemAux != 0) {
                                        localDataAlt = workItemAux;
                                    }
                                    Engine.executeHelperVariant5(localDataAux);
                                    localDataExtra = localDataExtra + 1;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep41) {
                        shouldJumpStep42 = true;
                        break;
                    }
                    shouldJumpStep34 = false;
                    shouldJumpStep47 = false;
                    repeatStep29: while (true) {
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                Memory.writeInt32(typeDirectory, 56, 2);
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                localDataTenth = 0;
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                localDataNext = 0;
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                typeDirectory = "tumbleweed" + 8;
                            }
                        }
                        shouldJumpStep24 = false;
                        if (!skipSectionStep17) {
                            shouldJumpStep23 = false;
                            if (!skipSectionStep15) {
                                shouldJumpStep22 = false;
                                if (workItemEighth != workItemSeventh) {
                                    do {
                                        queryResultNinth = PlantAnimRig_Tumbleweed.processBoingsettaStepSecondary(computedMetric, typeDirectory, localDataSixth, localDataFifth, (workItemEighth + 32));
                                        workItemFifth = queryResultNinth;
                                        workItemSixth = workItemEighth + 32;
                                        shouldJumpStep19 = false;
                                        shouldJumpStep21 = false;
                                        if (Memory.readInt64(workItemFifth) != 0) {
                                            workItemAux = Memory.readInt64(workItemEighth, 8);
                                            if (workItemAux != 0) {
                                                shouldJumpStep21 = true;
                                            }
                                        } else {
                                            PlantAnimRig_Tumbleweed.processBoingsettaStepTertiary(computedMetric, workItemSixth, entityWeakRefAlt);
                                            Memory.writeInt64(entityWeakRefAlt, 0);
                                            Memory.writeInt64(entityWeakRefAlt, 8, 0);
                                            Memory.writeInt64(entityWeakRefAlt, 16, localDataSixth);
                                            Memory.writeInt64(workItemFifth, entityWeakRefAlt);
                                            workItemAux = Memory.readInt64(localData);
                                            if (workItemAux != 0) {
                                                localData = workItemAux;
                                            }
                                            Engine.executeHelperVariant5(localDataTenth);
                                            localDataNext = localDataNext + 1;
                                            workItemAux = Memory.readInt64(workItemEighth, 8);
                                            shouldJumpStep18 = false;
                                            if (workItemAux != 0) {
                                                do {
                                                    workItem = workItemAux;
                                                    workItemAux = Memory.readInt64(workItemAux);
                                                    workItemEighth = workItem;
                                                } while (workItemEighth != 0);
                                                shouldJumpStep18 = true;
                                            }
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                            }
                                        }
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                        shouldJumpStep26 = false;
                                        if (!shouldJumpStep22) {
                                            enterBranchStep20 = Boolean(shouldJumpStep19);
                                            if (!enterBranchStep20) {
                                                workItemAux = workItemEighth + 16;
                                                workItemExtra = Memory.readInt64(workItemEighth, 16);
                                            }
                                            shouldJumpStep25 = false;
                                            if (enterBranchStep20 || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemEighth)) {
                                                if (!enterBranchStep20) {
                                                    do {
                                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                                        workItemAlt = workItemAux;
                                                        workItemAux = Memory.readInt64(workItemAux) + 16;
                                                        workItemEighth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                                    } while (workItemNext);
                                                }
                                                if (workItemEighth != workItemSeventh) {
                                                    shouldJumpStep25 = true;
                                                }
                                                if (!shouldJumpStep25) {
                                                    this.processBoingsettaStep(computedMetric);
                                                    Engine.executeHelperVariant2(computedMetric, localDataTenth);
                                                    Engine.executeHelperVariant2(localDataAlt, Memory.readInt64(workItemSeventh));
                                                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                                    return queryResultAlt;
                                                }
                                            }
                                            if (shouldJumpStep25) {
                                                shouldJumpStep26 = true;
                                            }
                                            if (!shouldJumpStep26) {
                                                workItemEighth = workItemExtra;
                                                if (workItemEighth != workItemSeventh) {
                                                    shouldJumpStep26 = true;
                                                }
                                            }
                                        }
                                    } while (shouldJumpStep26);
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                this.processBoingsettaStep(computedMetric);
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                Engine.executeHelperVariant2(computedMetric, localDataTenth);
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                Engine.executeHelperVariant2(localDataAlt, Memory.readInt64(workItemSeventh));
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                result = queryResultAlt;
                            }
                        }
                        if (!skipSectionStep17) {
                            if (!skipSectionStep15) {
                                return result;
                            }
                        }
                        skipSectionStep17 = false;
                        if (!skipSectionStep15) {
                            workItemSixth = 0;
                        }
                        skipSectionStep15 = false;
                        WeakRef.clear(entityWeakRefAlt);
                        queryResultTenth = PlantAnimRig_Tumbleweed.processTumbleweedStep(workItemFifth, (workItemSixth + 8), (typeDirectory));
                        localDataAux = 0;
                        localDataExtra = 0;
                        result = queryResultTenth;
                        workItemSeventh = localDataAlt + 8;
                        shouldJumpSecond = false;
                        shouldJumpFifth = false;
                        shouldJumpStep9 = false;
                        shouldJumpStep13 = false;
                        shouldJumpStep28 = false;
                        shouldJumpStep33 = false;
                        shouldJumpStep46 = false;
                        stepGuard: {
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            shouldJumpEighth = false;
                            shouldJumpStep12 = false;
                            shouldJumpStep27 = false;
                            shouldJumpStep32 = false;
                            shouldJumpStep45 = false;
                            if (result != 2) {
                                shouldJumpThird = false;
                                shouldJumpSeventh = false;
                                shouldJumpStep11 = false;
                                shouldJumpStep44 = false;
                                if ((result) != 1) {
                                    if ((result) == 0) {
                                        shouldJumpStep44 = true;
                                    }
                                    if (!shouldJumpStep44) {
                                        entityWeakRefAlt = 0;
                                        localDataEighth = 0;
                                        localDataNinth = 0;
                                        entityWeakRefAlt = 14;
                                        localDataSeventh = StringUtils.packAscii("idle1_1");
                                        queryResultSlot11 = Engine.executeHelperVariant7(localDataAlt, localDataSixth, entityWeakRefAlt);
                                        typeDirectory = Memory.readInt64(queryResultSlot11);
                                        workItemFifth = queryResultSlot11;
                                        if (typeDirectory != 0) {
                                            shouldJumpThird = true;
                                        }
                                        shouldJumpSixth = false;
                                        shouldJumpStep10 = false;
                                        if (!shouldJumpThird) {
                                            allocatedBufferExtra = Memory.allocate(64);
                                            localDataEighth = 0;
                                            localDataNinth = 0;
                                            entityWeakRefAlt = 0;
                                            Memory.writeInt32(allocatedBufferExtra, 56, 0);
                                            Memory.writeInt64(allocatedBufferExtra, 0);
                                            Memory.writeInt64(allocatedBufferExtra, 8, 0);
                                            Memory.writeInt64(allocatedBufferExtra, 48, localDataNinth);
                                            Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(entityWeakRefAlt));
                                            Memory.writeInt64(allocatedBufferExtra, 16, localDataSixth);
                                            Memory.writeInt64(workItemFifth, allocatedBufferExtra);
                                            workItemAux = Memory.readInt64(localDataAlt);
                                            typeDirectory = allocatedBufferExtra;
                                            if (workItemAux == 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                localDataAlt = workItemAux;
                                                shouldJumpSixth = true;
                                            }
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            if (shouldJumpSixth) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep44) {
                                    shouldJumpStep45 = true;
                                }
                                if (!shouldJumpStep45) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                    if (!shouldJumpStep12) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                            if (!shouldJumpFourth) {
                                                entityWeakRefAlt = 0;
                                                localDataEighth = 0;
                                                localDataNinth = 0;
                                                entityWeakRefAlt = 14;
                                                localDataSeventh = StringUtils.packAscii("idle2_1");
                                                queryResultSlot12 = Engine.executeHelperVariant7(localDataAlt, localDataSixth, entityWeakRefAlt);
                                                typeDirectory = Memory.readInt64(queryResultSlot12);
                                                workItemFifth = queryResultSlot12;
                                                if (typeDirectory != 0) break stepGuard;
                                                allocatedBufferFifth = Memory.allocate(64);
                                                localDataEighth = 0;
                                                localDataNinth = 0;
                                                entityWeakRefAlt = 0;
                                                Memory.writeInt32(allocatedBufferFifth, 56, 0);
                                                Memory.writeInt64(allocatedBufferFifth, 0);
                                                Memory.writeInt64(allocatedBufferFifth, 8, 0);
                                                Memory.writeInt64(allocatedBufferFifth, 48, localDataNinth);
                                                Memory.writeBlock128(allocatedBufferFifth + 32, Memory.readBlock128(entityWeakRefAlt));
                                                Memory.writeInt64(allocatedBufferFifth, 16, localDataSixth);
                                                Memory.writeInt64(workItemFifth, allocatedBufferFifth);
                                                workItemAux = Memory.readInt64(localDataAlt);
                                                typeDirectory = allocatedBufferFifth;
                                                if (workItemAux == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                if (!shouldJumpFirst) {
                                                    localDataAlt = workItemAux;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                entityWeakRefAlt = 0;
                                localDataEighth = 0;
                                localDataNinth = 0;
                                entityWeakRefAlt = 14;
                                localDataSeventh = StringUtils.packAscii("idle3_1");
                                queryResultSlot13 = Engine.executeHelperVariant7(localDataAlt, localDataSixth, entityWeakRefAlt);
                                typeDirectory = Memory.readInt64(queryResultSlot13);
                                workItemFifth = queryResultSlot13;
                                if (typeDirectory == 0) {
                                    allocatedBufferSixth = Memory.allocate(64);
                                    localDataEighth = 0;
                                    localDataNinth = 0;
                                    entityWeakRefAlt = 0;
                                    Memory.writeInt32(allocatedBufferSixth, 56, 0);
                                    Memory.writeInt64(allocatedBufferSixth, 0);
                                    Memory.writeInt64(allocatedBufferSixth, 8, 0);
                                    Memory.writeInt64(allocatedBufferSixth, 48, localDataNinth);
                                    Memory.writeBlock128(allocatedBufferSixth + 32, Memory.readBlock128(entityWeakRefAlt));
                                    Memory.writeInt64(allocatedBufferSixth, 16, localDataSixth);
                                    Memory.writeInt64(workItemFifth, allocatedBufferSixth);
                                    workItemAux = Memory.readInt64(localDataAlt);
                                    typeDirectory = allocatedBufferSixth;
                                    if (workItemAux != 0) {
                                        localDataAlt = workItemAux;
                                    }
                                    Engine.executeHelperVariant5(localDataAux);
                                    localDataExtra = localDataExtra + 1;
                                }
                                Memory.writeInt32(typeDirectory, 56, 10);
                                entityWeakRefAlt = 0;
                                localDataEighth = 0;
                                localDataNinth = 0;
                                entityWeakRefAlt = 14;
                                localDataSeventh = StringUtils.packAscii("idle3_2");
                                queryResultSlot14 = Engine.executeHelperVariant7(localDataAlt, localDataSixth, entityWeakRefAlt);
                                typeDirectory = Memory.readInt64(queryResultSlot14);
                                workItemFifth = queryResultSlot14;
                                if (typeDirectory != 0) {
                                    shouldJumpStep27 = true;
                                }
                                shouldJumpStep31 = false;
                                if (!shouldJumpStep27) {
                                    allocatedBufferSeventh = Memory.allocate(64);
                                    typeDirectory = allocatedBufferSeventh;
                                    shouldJumpStep31 = true;
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep32 = true;
                                }
                            }
                            if (shouldJumpStep45) {
                                shouldJumpStep46 = true;
                            }
                            if (!shouldJumpStep46) {
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    if (shouldJumpStep27) {
                                        shouldJumpStep28 = true;
                                    }
                                    if (!shouldJumpStep28) {
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                                if (!shouldJumpFifth) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                    if (!shouldJumpSecond) {
                                                        Engine.executeHelperVariant5(localDataAux);
                                                        localDataExtra = localDataExtra + 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep46) {
                            shouldJumpStep47 = true;
                            break;
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                            break;
                        }
                        if (shouldJumpStep28) {
                            continue repeatStep29;
                        }
                        Memory.writeInt32(typeDirectory, 56, 10);
                        entityWeakRefAlt = 0;
                        localDataEighth = 0;
                        localDataNinth = 0;
                        entityWeakRefAlt = 14;
                        localDataSeventh = StringUtils.packAscii("idle2_2");
                        queryResultSlot15 = Engine.executeHelperVariant7(localDataAlt, localDataSixth, entityWeakRefAlt);
                        typeDirectory = Memory.readInt64(queryResultSlot15);
                        workItemFifth = queryResultSlot15;
                        if (typeDirectory != 0) {
                            continue repeatStep29;
                        }
                        break;
                    }
                    if (shouldJumpStep47) {
                        shouldJumpStep48 = true;
                        break;
                    }
                    if (shouldJumpStep34) {
                        enterBranchStep35 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep48) {
                    shouldJumpStep49 = true;
                    break;
                }
                if (shouldJumpStep42) {
                    shouldJumpStep43 = true;
                    break;
                }
                allocatedBufferEighth = Memory.allocate(64);
                typeDirectory = allocatedBufferEighth;
                enterBranchStep36 = true; continue;
                break;
            }
        } while (shouldJumpStep49);
    }

    static processBoingsettaStep(zombie, target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 624, 0);
        result = zombie;
        workItemAux = Memory.readInt64(zombie, 608);
        workItemFifth = target;
        workItemSixth = zombie;
        workItemSeventh = Memory.readInt64(zombie, 600);
        if (Memory.readInt64(result, 608) != Memory.readInt64(result, 600)) {
            workItemEighth = workItemAux;
            do {
                workItemEighth = workItemEighth - 32;
                if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItemAux - 16));
                    result = queryResult;
                }
                workItemAux = workItemEighth;
            } while (workItemSeventh != workItemAux);
        }
        Memory.writeInt64(zombie, 608, workItemSeventh);
        workItemFifth = target + 8;
        workItemSlot11 = Memory.readInt64(target);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemSlot11 != workItemFifth) {
                workItemSixth = zombie + 600;
                workItemTenth = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    workItemAux = workItemSlot11 + 32;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemAux, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                    } else {
                        workItemSeventh = workItemSlot11.gridCol;
                        if (workItemSeventh >= -16) break stepGuard;
                        workItemEighth = workItemSlot11.prevPositionX;
                        shouldJumpFirst = false;
                        if (workItemSeventh < 23) {
                            localData = workItemSeventh << 1;
                            workItemNinth = workItemTenth;
                            if (workItemSeventh != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            localData = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                            workItemNinth = allocatedBuffer;
                            Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemNinth + workItemSeventh, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    queryResultAlt = PopAnim.hasLayerOrImage(workItemSixth, computedMetric, workItemSlot11.velocityX);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemAux = Memory.readInt64(workItemSlot11, 8);
                    stepGuardSecond: {
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                workItemSlot11 = workItem;
                            } while (workItemSlot11 != 0);
                        } else {
                            workItemAux = workItemSlot11 + 16;
                            workItemExtra = Memory.readInt64(workItemSlot11, 16);
                            if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSlot11) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                break stepGuardSecond;
                            }
                            workItemSlot11 = workItemExtra;
                        }
                    }
                } while (workItemSlot11 != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processBoingsettaStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let localData = 0;
        localData = context;
        workItemSlot15 = options;
        workItemSlot18 = zombie + 8;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (workItemSlot18 != target) {
                workItem = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : Memory.readInt64((target + 32) + 8);
                workItemNext = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                workItemSlot14 = target.positionZ;
                workItemSlot16 = workItemNext;
                workItemSlot17 = Memory.readUint8(workItemSlot21);
                workItemSlot19 = target + 32;
                workItemSlot20 = workItem;
                shouldJumpFifth = false;
                shouldJumpStep11 = false;
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (((workItemSlot20 < workItemSlot16) ? workItemSlot20 : workItemSlot16) != 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            queryResult = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)));
                            result = queryResult;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                        }
                        if (enterBranchStep18 || (result != 0)) {
                            if (!enterBranchStep18) {
                                if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                            }
                            enterBranchStep17 = false;
                            if (((workItemSlot16 < workItemSlot20) ? workItemSlot16 : workItemSlot20) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultNext = Memory.compare(((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)), ((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                                result = queryResultNext;
                                if (result == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.writeInt64(localData, target);
                                        Memory.writeInt64(options, target);
                                        return workItemSlot15;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep12) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpSixth) {
                            if (workItemSlot16 >= workItemSlot20) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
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
        enterBranchStep14 = Boolean(shouldJumpStep13);
        if (!enterBranchStep14) {
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                workItemSlot15 = Memory.readInt64(target);
                workItemSlot16 = target;
                shouldJumpFirst = false;
                if (Memory.readInt64(zombie) != workItemSlot16) {
                    if (workItemSlot15 != 0) {
                        workItemSlot11 = workItemSlot15;
                        do {
                            workItemAlt = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 8);
                            workItemSlot16 = workItemAlt;
                        } while (workItemSlot16 != 0);
                    } else {
                        workItemSlot11 = target;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot11, 16)) == workItemSlot11;
                            workItemExtra = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 16);
                            workItemSlot16 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    workItemFifth = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                    workItemSixth = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : Memory.readInt64((workItemSlot16 + 32) + 8);
                    workItemSlot11 = workItemSlot16 + 32;
                    workItemSlot12 = workItemSlot16.positionZ;
                    workItemSlot13 = Memory.readUint8(workItemSlot21);
                    workItemSlot14 = workItemFifth;
                    workItemSlot17 = workItemSixth;
                    if (((workItemSlot14 < workItemSlot17) ? workItemSlot14 : workItemSlot17) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.compare(((((workItemSlot12) & 1) != 0) ? workItemSlot16.prevPositionX : (workItemSlot11 + 1)), ((((workItemSlot13) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                        result = queryResultAlt;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                        }
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
        }
        do {
            if (!enterBranchStep14) {
                skipSectionStep9 = Boolean(enterBranchEighth);
                if (!skipSectionStep9) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        if (workItemSlot15 != 0) {
                            Memory.writeInt64(localData, workItemSlot16);
                            workItemSlot15 = workItemSlot16 + 8;
                        } else {
                            workItemSlot11 = localData;
                            workItemSlot15 = target;
                            Memory.writeInt64(workItemSlot11, target);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        return workItemSlot15;
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!skipSectionThird) {
                    if (workItemSlot20 >= workItemSlot16) {
                        Memory.writeInt64(localData, target);
                        Memory.writeInt64(options, target);
                        return workItemSlot15;
                    }
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionThird) {
                workItemSlot11 = Memory.readInt64(target, 8);
            }
            if (!skipSectionThird) {
                workItemSlot15 = target + 8;
            }
            if (!skipSectionThird) {
                if (workItemSlot11 != 0) {
                    do {
                        workItemSeventh = workItemSlot11;
                        workItemSlot11 = Memory.readInt64(workItemSlot11);
                        workItemSlot19 = workItemSeventh;
                    } while (workItemSlot19 != 0);
                } else {
                    workItemSlot11 = target + 16;
                    workItemSlot19 = Memory.readInt64(target, 16);
                    if (Memory.readInt64(Memory.readInt64(workItemSlot11)) != target) {
                        do {
                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                            workItemNinth = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                            workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                        } while (workItemEighth);
                    }
                }
            }
            if (!skipSectionThird) {
                if (workItemSlot19 != workItemSlot18) {
                    workItemTenth = (((workItemSlot19.positionZ) & 1) == 0) ? ((workItemSlot19.positionZ) >> 1) : Memory.readInt64((workItemSlot19 + 32) + 8);
                    workItemSlot11 = workItemSlot19 + 32;
                    workItemSlot12 = workItemSlot19.positionZ;
                    workItemSlot14 = workItemTenth;
                    if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) != 0) {
                        queryResultAux = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot12) & 1) != 0) ? workItemSlot19.prevPositionX : (workItemSlot11 + 1)));
                        result = queryResultAux;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                            if (Memory.readInt64(target, 8) != 0) {
                                Memory.writeInt64(localData, workItemSlot19);
                                return workItemSlot19;
                            }
                            workItemSlot11 = localData;
                            Memory.writeInt64(workItemSlot11, target);
                            return workItemSlot15;
                        }
                    }
                    if (workItemSlot16 >= workItemSlot14) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                }
            }
            if (!skipSectionThird) {
                if (Memory.readInt64(target, 8) != 0) {
                    Memory.writeInt64(localData, workItemSlot19);
                    return workItemSlot19;
                }
            }
            if (!skipSectionThird) {
                workItemSlot11 = localData;
            }
            if (!skipSectionThird) {
                Memory.writeInt64(workItemSlot11, target);
            }
            if (!skipSectionThird) {
                return workItemSlot15;
            }
            skipSectionThird = false;
        } while (workItemSlot17 < workItemSlot14);
        return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
    }

    static processBoingsettaStepTertiary(zombie, target, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(result, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, 32, (workItemNext << 1));
                    workItemAux = workItem + 33;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeUint8(outResult, 16, 1);
                        Memory.writeInt32(workItem, 56, (target.positionX));
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeUint8(outResult, 16, 1);
                    Memory.writeInt32(workItem, 56, (target.positionX));
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 40, workItemNext);
                Memory.writeInt64(workItem, 48, allocatedBufferNext);
                Memory.writeInt64(workItem, 32, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBufferNext;
                queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeUint8(outResult, 16, 1);
            Memory.writeInt32(workItem, 56, (target.positionX));
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processShadowPeashooterStepSeventh(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant409(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemFifth = allocatedBufferNext;
                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(workItemNext, 56, 0);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(zombie));
                    if (workItem != 0) {
                        Memory.writeInt64(zombie, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Tumbleweed", 1064);
        }
    }

    static processShadowPeashooterStepVariant15(zombie) {
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, PlantStatDistributorNode.ClassDescriptor);
        Memory.writeInt64(zombie, 8, 0);
        return;
    }

    static processShadowPeashooterStepVariant17(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = PlantAnimRig_Tumbleweed.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processImitaterStepFourth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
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
                queryResultExtra = Engine.executeHelperVariant688(zombie, (workItem + 8));
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Engine.executeHelperVariant688(zombie, (workItem + 8));
        return queryResultExtra;
    }

    static processTumbleweedStep(context) {
        let workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, computedMetric = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0;
        Engine.executeHelperVariant684(localData);
        let isMatch = WeakRef.isValid(localData);
        workItem = context;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(localData);
            entityWeakRef = resolvedEntity.positionZ;
            computedMetric = resolvedEntity.gridCol - resolvedEntity.positionZ;
            if ((resolvedEntity.gridCol - entityWeakRef) != 0) {
                workItemNext = ((computedMetric >> 2) > workItem) ? (workItem) : ((computedMetric >> 2) - 1);
                workItemAlt = entityWeakRef;
                entityWeakRef = localData;
                workItem = (Memory.readInt32(workItemAlt + (workItemNext << 2))) - 1;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        entityWeakRef = localData;
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

}
