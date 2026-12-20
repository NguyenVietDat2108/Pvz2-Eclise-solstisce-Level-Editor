/**
 * SpawnGridItemsWaveAction extends WaveAction
 * Hierarchy: SpawnGridItemsWaveAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpawnGridItemsWaveAction extends WaveAction {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SpawnGridItemsWaveAction._cachedRtClass) {
            SpawnGridItemsWaveAction._cachedRtClass = RtClass.create("SpawnGridItemsWaveAction", WaveAction.getStaticClass());
            SpawnGridItemsWaveAction.registerReflection();
        }
        return SpawnGridItemsWaveAction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    updateModule() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, board = 0, boardNext = 0, allocatedBuffer = 0, boardAlt = 0, queryResultNext = 0, queryResultAlt = 0, boardAux = 0, boardExtra = 0;
        let result = 0, workItem = 0, audioMgr = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        this.processSpawnGridItemsWaveActionStepTertiary();
        let queryResultAux = this.onFlagWaveTriggered(localDataTenth);
        result = queryResultAux;
        entityWeakRef = this;
        workItemAlt = localDataTenth;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchStep10 = false;
        while (true) {
            if (enterBranchStep10 || (localDataSlot11 != workItemAlt)) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (!enterBranchStep11) {
                    queryResult = this.processSpawnGridItemsWaveActionStepFourth();
                    queryResult.getModuleProps(localDataEighth);
                    localDataFifth = 0;
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    localDataAux = 0;
                    localDataExtra = 0;
                    localDataAlt = 0;
                    workItemAlt = queryResult;
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if ((Memory.readUint8(workItemAlt, 162)) != 0) {
                        if (workItemExtra == workItemAux) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            do {
                                board = Board.getCurrent();
                                queryResultExtra = SpawnGridItemsWaveAction.processTombraiserProjectileStep(board, Memory.readInt32(workItemAux), Memory.readInt32(workItemAux, 4), 0, 1);
                                stepGuard: {
                                    if ((queryResultExtra & 1) != 0) {
                                        audioMgr = localDataSixth;
                                        if (audioMgr == localDataSeventh) {
                                            Engine.executeHelperVariant134(localDataFifth, workItemAux);
                                            break stepGuard;
                                        }
                                        Memory.writeInt64(audioMgr, Memory.readInt64(workItemAux));
                                        localDataSixth = audioMgr + 8;
                                    } else {
                                        audioMgr = localDataAux;
                                        if (audioMgr != localDataExtra) {
                                            Memory.writeInt64(audioMgr, Memory.readInt64(workItemAux));
                                            localDataAux = audioMgr + 8;
                                        } else {
                                            Engine.executeHelperVariant134(localDataAlt, workItemAux);
                                        }
                                    }
                                }
                                workItemAux = workItemAux + 8;
                            } while (workItemAux != workItemExtra);
                            audioMgr = localDataSixth;
                            workItemNext = localDataFifth;
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (enterBranchStep11 || (!shouldJumpFifth)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchStep12 || (!shouldJumpSecond)) {
                        if (!enterBranchStep12) {
                            localDataNinth = localDataFifth + 8;
                            stepGuardSecond: {
                                if (workItemExtra != workItemAux) {
                                    workItem = 0;
                                    do {
                                        queryResultFifth = SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepEighth(localDataFifth, workItem, workItemAux);
                                        workItem = queryResultFifth + 8;
                                        workItemAux = workItemAux + 8;
                                    } while (workItemExtra != workItemAux);
                                    audioMgr = localDataFifth;
                                    if (audioMgr != localDataSixth) break stepGuardSecond;
                                }
                                workItemAlt.drawModuleForeground(localDataNext);
                                if (workItemAux != workItemExtra) {
                                    workItem = localDataSixth;
                                    do {
                                        queryResultSixth = SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepEighth(localDataFifth, workItem, workItemAux);
                                        workItem = queryResultSixth + 8;
                                        workItemAux = workItemAux + 8;
                                    } while (workItemExtra != workItemAux);
                                }
                                if (workItemAux != 0) {
                                    Memory.release(workItemAux);
                                }
                            }
                        }
                        enterBranchStep10 = false;
                        if (workItemSeventh != audioMgr) {
                            audioMgr = localDataSlot11;
                            workItemAux = localDataTenth;
                            if (workItemAux != audioMgr) {
                                workItemExtra = workItemAlt + 88;
                                workItemFifth = workItemAlt + 112;
                                workItemEighth = audioMgr - 8;
                                workItemNinth = 0;
                                do {
                                    workItemSixth = workItemSeventh + (workItemNinth << 3);
                                    shouldJumpSixth = false;
                                    if ((Memory.readUint8(workItemAlt, 162)) != 0) {
                                        boardNext = Board.getCurrent();
                                        queryResultSeventh = SpawnGridItemsWaveAction.processTombraiserProjectileStep(boardNext, Memory.readInt32(workItemSixth), Memory.readInt32((workItemSeventh + (workItemNinth << 3)) + 4), Memory.readUint8(workItemAlt, 160), 0);
                                        if ((queryResultSeventh & 1) == 0) {
                                            shouldJumpSixth = true;
                                        }
                                    }
                                    enterBranchSeventh = Boolean(shouldJumpSixth);
                                    if (!enterBranchSeventh) {
                                        if ((Memory.readUint8(workItemAlt, 160)) != 0) {
                                            result = Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary);
                                            if (result == 0) {
                                                allocatedBuffer = Memory.allocate(8);
                                                BoardEvents.subscribe(allocatedBuffer);
                                                result = Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary);
                                                workItemSeventh = allocatedBuffer;
                                            }
                                            queryResultEighth = BoardEvents.getSubsystem(result, workItemSixth);
                                            if (queryResultEighth != 0) {
                                                SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepVariant9();
                                            }
                                        }
                                        localData = Memory.readInt64(workItemSixth);
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, workItemAux);
                                        SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepFifth(entityWeakRef, localData, entityWeakRefNext, workItemExtra, workItemFifth);
                                        WeakRef.clear(entityWeakRefNext);
                                        workItemNinth = (workItemNinth) + 1;
                                    }
                                    shouldJumpStep9 = false;
                                    if (enterBranchSeventh || (((Memory.readInt64(localDataNinth) - localDataFifth) >> 3) > workItemNinth)) {
                                        shouldJumpEighth = false;
                                        if (workItemEighth != workItemAux) {
                                            workItemAux = workItemAux + 8;
                                            shouldJumpEighth = true;
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                    }
                                } while (shouldJumpStep9);
                            }
                        }
                        audioMgr = Memory.readInt64(engine.audioManager);
                        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                        AudioSystem.playEvent(audioMgr, "Play_UI_Grave_Spawn", 0);
                        SpawnGridItemsWaveAction.processBeachStageEventZombieSpawnerStepFourth(entityWeakRef);
                        if ((Memory.readUint8(workItemAlt, 161)) != 0) {
                            boardAlt = Board.getCurrent();
                            Board.triggerScreenShake(boardAlt, 5, -6, 0.0);
                        }
                        result = localDataAlt;
                        if (result != 0) {
                            localDataAux = result;
                            Memory.release(result);
                        }
                        result = localDataFifth;
                        if (result != 0) {
                            Memory.writeInt64(localDataNinth, result);
                            Memory.release(result);
                        }
                        result = localDataEighth;
                        if (result != 0) {
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                        workItemAlt = localDataTenth;
                    }
                }
            }
            if (!shouldJumpFifth) {
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                    if (workItemAlt != 0) {
                        entityWeakRef = localDataSlot11;
                        if (entityWeakRef != workItemAlt) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAlt != entityWeakRef);
                            result = localDataTenth;
                            localDataSlot11 = workItemAlt;
                            queryResultAlt = Memory.release(result);
                            return queryResultAlt;
                        }
                        result = workItemAlt;
                        localDataSlot11 = workItemAlt;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
                if (!skipSectionThird) {
                    return result;
                }
            }
            if (!skipSectionThird) {
                audioMgr = 0;
            }
            if (!skipSectionThird) {
                workItemNext = 0;
            }
            skipSectionThird = false;
            stepGuardThird: {
                if ((audioMgr - workItemNext) < (localDataSlot11 - localDataTenth)) {
                    if ((Memory.readUint8(workItemAlt, 160)) != 0) {
                        if (workItemAux != workItemExtra) {
                            do {
                                boardAux = Board.getCurrent();
                                queryResultNinth = SpawnGridItemsWaveAction.processTombraiserProjectileStep(boardAux, Memory.readInt32(workItemAux), Memory.readInt32(workItemAux, 4), Memory.readUint8(workItemAlt, 160), 1);
                                if ((queryResultNinth & 1) != 0) {
                                    audioMgr = localDataSixth;
                                    if (audioMgr != localDataSeventh) {
                                        Memory.writeInt64(audioMgr, Memory.readInt64(workItemAux));
                                        localDataSixth = audioMgr + 8;
                                        audioMgr = audioMgr + 8;
                                    } else {
                                        Engine.executeHelperVariant134(localDataFifth, workItemAux);
                                        audioMgr = localDataSixth;
                                    }
                                    workItemNext = localDataFifth;
                                    if ((audioMgr - workItemNext) >= (localDataSlot11 - localDataTenth)) break stepGuardThird;
                                }
                                workItemAux = workItemAux + 8;
                            } while (workItemAux != workItemExtra);
                            audioMgr = localDataSixth;
                            workItemNext = localDataFifth;
                        }
                    }
                }
            }
            if (workItemNext == audioMgr) {
                workItemAlt.drawModuleForeground(localDataNext);
                if (workItemAux != workItemExtra) {
                    stepGuardFourth: {
                        do {
                            boardExtra = Board.getCurrent();
                            queryResultTenth = SpawnGridItemsWaveAction.processTombraiserProjectileStep(boardExtra, Memory.readInt32(workItemAux), Memory.readInt32(workItemAux, 4), Memory.readUint8(workItemAlt, 160), 1);
                            if ((queryResultTenth & 1) != 0) {
                                audioMgr = localDataSixth;
                                if (audioMgr != localDataSeventh) {
                                    Memory.writeInt64(audioMgr, Memory.readInt64(workItemAux));
                                    localDataSixth = audioMgr + 8;
                                    audioMgr = audioMgr + 8;
                                } else {
                                    Engine.executeHelperVariant134(localDataFifth, workItemAux);
                                    audioMgr = localDataSixth;
                                }
                                if ((audioMgr - localDataFifth) >= (localDataSlot11 - localDataTenth)) break stepGuardFourth;
                            }
                            workItemAux = workItemAux + 8;
                        } while (workItemAux != workItemExtra);
                    }
                }
                if (workItemAux != 0) {
                    Memory.release(workItemAux);
                }
                audioMgr = localDataSixth;
            }
            SpawnGridItemsWaveAction.processBombardmintStepSecondary(localDataFifth, audioMgr);
            localDataNinth = localDataFifth + 8;
            audioMgr = localDataFifth + 8;
            enterBranchStep10 = true; continue;
            break;
        }
    }

    getModuleProps(target) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, resolvedEntity = 0, workItemFifth = 0, resolvedEntityNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefNext = 0;
        this.onFlagWaveTriggered(localDataSlot11);
        entityWeakRef = target;
        resolvedEntity = this;
        workItemTenth = ThreadRuntime.getThreadLocalStorage();
        if (workItemFifth != workItemSixth) {
            do {
                resolvedEntityNext = WeakRef.resolve(workItemFifth);
                Engine.executeHelperVariant645(resolvedEntityNext, target);
                workItemFifth = workItemFifth + 8;
            } while (workItemSixth != workItemFifth);
        }
        let queryResultNinth = this.processSpawnGridItemsWaveActionStepFourth();
        localDataNinth = 0;
        localDataTenth = 0;
        localDataEighth = 0;
        result = queryResultNinth;
        workItemAlt = queryResultNinth + 88;
        shouldJumpFourth = false;
        shouldJumpStep26 = false;
        stepGuardFourth: {
            shouldJumpThird = false;
            shouldJumpStep25 = false;
            stepGuard: {
                shouldJumpStep24 = false;
                if (((result.renderScale) & 1) == 0) {
                    localDataTenth = Memory.readInt64(workItemAlt, 16);
                    Memory.writeBlock128(localDataEighth, Memory.readBlock128(workItemAlt));
                } else {
                    resolvedEntity = result.facingDirection;
                    if (resolvedEntity >= -16) break stepGuard;
                    workItemFifth = Memory.readInt64(result, 104);
                    shouldJumpStep23 = false;
                    if (resolvedEntity < 23) {
                        localDataEighth = resolvedEntity << 1;
                        resolvedEntityNext = localDataEighth | 1;
                        if (resolvedEntity != 0) {
                            shouldJumpStep23 = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                        localDataEighth = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                        resolvedEntityNext = allocatedBuffer;
                        Memory.copy(resolvedEntityNext, workItemFifth, resolvedEntity);
                    }
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        Memory.writeUint8(resolvedEntityNext + resolvedEntity, 0);
                    }
                }
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
                if (!shouldJumpStep25) {
                    resolvedEntity = Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary);
                    if (resolvedEntity == 0) {
                        allocatedBufferNext = Memory.allocate(176);
                        Memory.writeInt64(workItemFifth, 216, allocatedBufferNext);
                        Memory.writeInt32(allocatedBufferNext, 8, 100);
                        Memory.writeInt64(allocatedBufferNext, 136, 0);
                        Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
                        Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
                        Memory.writeInt64((allocatedBufferNext + 128), 0);
                        Memory.fill((allocatedBufferNext + 24), 0, 96);
                        Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
                        Memory.writeInt64((allocatedBufferNext + 152), 0);
                        Memory.writeInt64(allocatedBufferNext, 160, 0);
                        Memory.writeUint16(allocatedBufferNext, 172, 0);
                        Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
                        Memory.writeInt32(allocatedBufferNext, 168, 141);
                        resolvedEntity = allocatedBufferNext;
                    }
                    queryResult = WeakRef.fromObject();
                    queryResultTenth = Engine.executeHelperVariant730(queryResult, "S");
                    localDataSixth = queryResultTenth;
                    queryResultNext = WeakRef.fromObject();
                    WeakRef.notEquals(queryResultNext, localDataSixth);
                    queryResultAlt = WeakRef.fromObject();
                    queryResultSlot11 = WeakRef.equals(queryResultAlt, localDataSixth);
                    localDataSeventh = queryResultSlot11;
                    SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepSixth(resolvedEntity, 10, localDataSixth, entityWeakRefNext);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    queryResultAux = WeakRef.fromObject();
                    queryResultSlot12 = WeakRef.releaseHandle(queryResultAux, localDataSixth);
                    localDataSeventh = SpawnGridItemsWaveAction.staticDescriptorSecondary;
                    result = queryResultSlot12;
                    shouldJumpStep9 = false;
                    enterBranchStep12 = false;
                    while (true) {
                        enterBranchStep18 = false;
                        while (true) {
                            if (enterBranchStep18 || (enterBranchStep12 || (workItemFifth != 0))) {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                    if (!enterBranchStep13) {
                                        resolvedEntity = workItemFifth.gridCol;
                                        workItemSlot11 = workItemFifth.prevPositionX;
                                        shouldJumpEighth = false;
                                    }
                                }
                                if (enterBranchStep19 || (enterBranchStep13 || (resolvedEntity != workItemSlot11))) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (!enterBranchStep20) {
                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                        if (!enterBranchStep14) {
                                            workItemFifth = localDataEighth | 1;
                                            workItemEighth = localDataNext | 1;
                                            workItemNinth = localDataNext + 24;
                                            shouldJumpSeventh = false;
                                        }
                                    }
                                    do {
                                        enterBranchStep21 = Boolean(enterBranchStep20);
                                        if (!enterBranchStep21) {
                                            skipSectionStep15 = Boolean(enterBranchStep14);
                                            if (!skipSectionStep15) {
                                                queryResultSlot13 = SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepSeventh(localDataNext, resolvedEntity);
                                            }
                                            if (!skipSectionStep15) {
                                                result = queryResultSlot13;
                                            }
                                            if (!skipSectionStep15) {
                                                workItemNext = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt;
                                            }
                                            if (!skipSectionStep15) {
                                                workItemAlt = localDataNext;
                                            }
                                            if (!skipSectionStep15) {
                                                workItemAux = localDataNext >> 1;
                                            }
                                            if (!skipSectionStep15) {
                                                workItemExtra = localDataEighth;
                                            }
                                            if (!skipSectionStep15) {
                                                shouldJumpSixth = false;
                                            }
                                            if (!skipSectionStep15) {
                                                stepGuardThird: {
                                                    shouldJumpFifth = false;
                                                    if (workItemNext == (((workItemExtra & 1) == 0) ? (workItemExtra >> 1) : localDataNinth)) {
                                                        result = (((workItemAlt) & 1) == 0) ? workItemEighth : localDataAux;
                                                        workItem = (((workItemExtra) & 1) == 0) ? workItemFifth : localDataTenth;
                                                        stepGuardSecond: {
                                                            if (((workItemAlt) & 1) == 0) {
                                                                if (workItemNext == 0) break stepGuardSecond;
                                                                workItemAlt = -workItemAux;
                                                                workItemAux = workItemEighth;
                                                                do {
                                                                    if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardThird;
                                                                    workItem = workItem + 1;
                                                                    workItemAlt = workItemAlt + 1;
                                                                    workItemAux = workItemAux + 1;
                                                                } while (workItemAlt != 0);
                                                            } else if (workItemNext != 0) {
                                                                queryResultExtra = Memory.compare();
                                                                result = queryResultExtra;
                                                                if (result != 0) break stepGuardThird;
                                                            }
                                                        }
                                                        queryResultSlot14 = Engine.executeHelperVariant51(entityWeakRef, entityWeakRefNext, workItemNinth);
                                                        result = queryResultSlot14;
                                                        workItemSixth = queryResultSlot14;
                                                        if (Memory.readInt64(result) == 0) {
                                                            shouldJumpFifth = true;
                                                        }
                                                    }
                                                    if (shouldJumpFifth) {
                                                        shouldJumpSixth = true;
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep15) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                    break;
                                                }
                                            }
                                        }
                                        if (enterBranchStep21 || (!skipSectionStep15)) {
                                            enterBranchStep22 = Boolean(enterBranchStep21);
                                            if (enterBranchStep22 || ((localDataExtra & 1) != 0)) {
                                                enterBranchStep18 = false;
                                                queryResultFifth = Memory.release(localDataFifth);
                                                result = queryResultFifth;
                                            }
                                        }
                                        skipSectionStep15 = false;
                                        enterBranchStep12 = false;
                                        if ((localDataNext & 1) != 0) {
                                            queryResultSixth = Memory.release(localDataAux);
                                            result = queryResultSixth;
                                        }
                                        resolvedEntity = resolvedEntity + 48;
                                    } while (resolvedEntity != workItemSlot11);
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                            }
                            if (!shouldJumpStep9) {
                                if ((localDataEighth & 1) != 0) {
                                    queryResultSeventh = Memory.release(localDataTenth);
                                    result = queryResultSeventh;
                                }
                                if (resolvedEntity != 0) {
                                    if (entityWeakRef != resolvedEntity) {
                                        do {
                                            WeakRef.clear(entityWeakRef - 8);
                                            entityWeakRef = entityWeakRef - 8;
                                        } while (resolvedEntity != entityWeakRef);
                                        result = localDataSlot11;
                                        queryResultEighth = Memory.release(result);
                                        return queryResultEighth;
                                    }
                                    result = resolvedEntity;
                                    queryResultEighth = Memory.release(result);
                                    result = queryResultEighth;
                                }
                                return result;
                            }
                            allocatedBufferAlt = Memory.allocate(56);
                            Memory.writeInt64((allocatedBufferAlt + 32), 0);
                            Memory.writeInt64((allocatedBufferAlt + 32) + 8, 0);
                            Memory.writeInt64((allocatedBufferAlt + 32) + 16, 0);
                            result = allocatedBufferAlt + 32;
                            resolvedEntityNext = allocatedBufferAlt;
                            shouldJumpSecond = false;
                            if ((localDataExtra & 1) == 0) {
                                Memory.writeInt64(result, 16, Memory.readInt64(workItemNinth, 16));
                                Memory.writeBlock128(result, Memory.readBlock128(workItemNinth));
                            } else {
                                if (workItemSeventh >= -16) break stepGuardFourth;
                                workItem = localDataFifth;
                                shouldJumpFirst = false;
                                if (workItemSeventh < 23) {
                                    Memory.writeUint8(resolvedEntityNext, 32, (workItemSeventh << 1));
                                    workItemNinth = resolvedEntityNext + 33;
                                    if (workItemSeventh != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    localDataSlot12 = workItem;
                                    localData = workItemEighth;
                                    allocatedBufferAux = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                    Memory.writeInt64(resolvedEntityNext, 40, workItemSeventh);
                                    Memory.writeInt64(resolvedEntityNext, 48, allocatedBufferAux);
                                    Memory.writeInt64(resolvedEntityNext, 32, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                                    workItem = localDataSlot12;
                                    workItemEighth = localData;
                                    workItemNinth = allocatedBufferAux;
                                    Memory.copy(workItemNinth, workItem, workItemSeventh);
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
                            }
                            shouldJumpStep11 = false;
                            shouldJumpStep17 = false;
                            if (!shouldJumpThird) {
                                Memory.writeInt64(resolvedEntityNext, 0);
                                Memory.writeInt64(resolvedEntityNext, 8, 0);
                                Memory.writeInt64(resolvedEntityNext, 16, entityWeakRefNext);
                                Memory.writeInt64(workItemSixth, resolvedEntityNext);
                                workItemAlt = Memory.readInt64(Memory.readInt64(entityWeakRef));
                                if (workItemAlt != 0) {
                                    Memory.writeInt64(entityWeakRef, workItemAlt);
                                    resolvedEntityNext = Memory.readInt64(workItemSixth);
                                }
                                queryResultSlot15 = Engine.executeHelperVariant5(Memory.readInt64(entityWeakRef, 8), resolvedEntityNext);
                                Memory.writeInt64(entityWeakRef, 16, (Memory.readInt64(entityWeakRef, 16) + 1));
                                result = queryResultSlot15;
                                shouldJumpStep10 = false;
                                if ((localDataExtra & 1) == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (shouldJumpStep10) {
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
                                enterBranchStep18 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep11) {
                            enterBranchStep12 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
            if (shouldJumpStep25) {
                shouldJumpStep26 = true;
            }
            if (!shouldJumpStep26) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataEighth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    drawModuleForeground() {
        return;
    }

    onWaveStarted() {
        return;
    }

    onFlagWaveTriggered(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    static processSpawnGridItemsWaveActionStep(gridItem, target, context, options) {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        localDataAlt = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataNext = options;
        localDataEighth = localDataNext;
        localDataNinth = 1;
        Memory.writeBlock128(localDataSeventh, simd_insert_u64(0.0, 0, SpawnGridItemsWaveAction.staticDescriptorPrimary));
        Memory.writeBlock128(localData, Memory.readBlock128(context));
        localDataTenth = SpawnGridItemsWaveAction.staticDescriptorSecondary;
        Engine.executeHelperVariant194((localDataAlt + 8), localDataSixth, localDataAlt);
        localDataEighth = computedMetric;
        localDataNinth = 1;
        Memory.writeBlock128(localDataSeventh, simd_insert_u64(0.0, 0, SpawnGridItemsWaveAction.staticDescriptorTertiary));
        localDataTenth = SpawnGridItemsWaveAction.staticDescriptorFourth;
        workItem = localDataExtra;
        workItemNext = target;
        workItemAlt = localDataAlt + 8;
        workItemAux = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemFifth = localDataSixth;
        if (workItem != localDataFifth) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, (workItemExtra + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataTenth);
            localDataExtra = localDataExtra + 48;
        } else {
            Engine.executeHelperVariant194(workItemAlt, localDataSixth);
        }
        let queryResult = Engine.executeHelperVariant189(gridItem, (workItemNext), localDataAlt);
        localDataAlt = workItemAux + 16;
        result = queryResult;
        if (gridItem != 0) {
            if (workItemNext != gridItem) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (gridItem != workItemNext);
                result = localDataAux;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = gridItem;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepFourth(gridItem) {
        let queryResultAux = 0, queryResultExtra = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(gridItem + 16);
        result = resolvedEntityNext;
        workItemNext = gridItem + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                result = queryResultNext;
                if (resolvedEntity.velocityZ != resolvedEntity.maxBaseHealth) {
                    workItemAlt = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    Engine.executeHelperVariant66(localDataNext, (workItemNext + 64));
                    queryResultAux = SpawnGridItemsWaveAction.processBeachStageEventZombieSpawnerStepFifth(resolvedEntity, SpawnGridItemsWaveAction.staticDescriptorPrimary, localDataNext);
                    result = queryResultAux;
                    if (workItemNext != 0) {
                        workItem = localData;
                        if (workItem != workItemNext) {
                            resolvedEntity = workItem;
                            do {
                                resolvedEntity = resolvedEntity - 24;
                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = resolvedEntity;
                            } while (workItemNext != workItem);
                            result = localDataNext;
                            queryResultExtra = Memory.release(result);
                            return queryResultExtra;
                        }
                        result = workItemNext;
                        queryResultExtra = Memory.release(result);
                        result = queryResultExtra;
                    }
                }
            }
        }
        return result;
    }

    static processBeachStageEventZombieSpawnerStepFifth(gridItem, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = gridItem.destroyAndFree();
        let queryResult = Engine.executeHelperVariant66(computedMetricNext, context);
        Memory.writeInt32(gridItem, 80, ((Memory.readInt32(gridItem, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(gridItem, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(gridItem, 80);
        }
        Memory.writeInt32(gridItem, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(gridItem);
            result = queryResultNext;
        }
        if (gridItem != 0) {
            workItem = localDataNext;
            if (workItem != gridItem) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (gridItem != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = gridItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processChilibeanStepVariant10(gridItem, target, context, options) {
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = gridItem;
        workItem = options;
        if ((Memory.readInt32(context)) <= 8) {
            if (((workItem) & 1) == 0) {
                if ((Memory.readInt32(context, 4)) <= 4) {
                    PlantCeleryStalker.processCeleryStalkerStepSecondary(result, context, Memory.readInt32(target, 320));
                }
            }
        }
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot86);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(target, computedMetric);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItemNext = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItemNext) - 1));
        if (((workItemNext) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        let queryResultNext = PlantEscapeRoot.processEscapeRootStepVariant17(target, Memory.readInt32(context), Memory.readInt32(context, 4));
        return queryResultNext;
    }

    static processSpawnGridItemsWaveActionStepSecondary(target, options) {
        let queryResultAlt = 0, queryResultAux = 0, computedMetricSeventh = 0, vl8_2_x = 0, vl8_3_y = 0, queryResultExtra = 0, queryResultFifth = 0, workItemSlot16 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, workItemAlt = 0, queryResult = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, resolvedEntity = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        localData = workItemSlot16;
        localDataAlt = -1;
        localDataExtra = BoardPlanting.ClassDescriptor;
        localDataAux = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataNext = -1;
        workItemTenth = 0;
        workItemSlot11 = 1;
        workItemSlot12 = engine.messageRouter;
        computedMetricAlt = 0.8;
        computedMetricAux = Number.MAX_VALUE;
        computedMetricExtra = 0.95;
        shouldJumpThird = false;
        enterBranchStep17 = false;
        while (true) {
            do {
                enterBranchStep18 = Boolean(enterBranchStep17);
                if (!enterBranchStep18) {
                    workItemSlot14 = 0;
                    shouldJumpSecond = false;
                }
                do {
                    if (!enterBranchStep18) {
                        workItemSixth = Memory.readInt32(target);
                        shouldJumpFirst = false;
                        stepGuard: {
                            if (workItemSixth <= (workItemTenth)) {
                                if (((Memory.readInt32(target, 8)) + (workItemSixth)) > (workItemTenth)) {
                                    workItemSixth = Memory.readInt32(target, 4);
                                    if (workItemSixth <= (workItemSlot14)) {
                                        if (((Memory.readInt32(target, 12)) + (workItemSixth)) > (workItemSlot14)) break stepGuard;
                                    }
                                }
                            }
                            localDataFifth = workItemTenth;
                            localDataSixth = workItemSlot14;
                            workItemSlot13 = Memory.readInt64(options);
                            workItemSlot15 = Memory.readInt64(options, 8);
                            if (workItemSlot13 != workItemSlot15) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                            break;
                        }
                    }
                    enterBranchStep17 = false;
                    workItem = workItemSlot14 < 4;
                    workItemSlot14 = (workItemSlot14) + 1;
                } while (workItem);
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                workItemNext = workItemTenth < 8;
                workItemTenth = (workItemTenth) + 1;
            } while (workItemNext);
            enterBranchFourth = Boolean(shouldJumpThird);
            if (!enterBranchFourth) {
                result = 0;
                workItemEighth = localDataAlt;
                workItemNinth = localDataNext;
                if (((workItemEighth | workItemNinth) & BitUtils.bitMask(31)) == 0) {
                    workItemSeventh = localDataTenth;
                    if (computedMetricAux < 0.0) return result;
                    Memory.writeInt64(localData, (workItemNinth | (workItemEighth << 32)));
                    return 1;
                }
                workItemSeventh = localDataTenth;
                return result;
            }
            enterBranchSixth = false;
            shouldJumpStep12 = false;
            shouldJumpStep16 = false;
            while (true) {
                shouldJumpStep11 = false;
                shouldJumpStep15 = false;
                do {
                    skipSectionSeventh = Boolean(enterBranchSixth);
                    if (!skipSectionSeventh) {
                        skipSectionFifth = Boolean(enterBranchFourth);
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            if (Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary) == 0) {
                                allocatedBuffer = Memory.allocate(8);
                                Memory.writeInt64(allocatedBuffer, BoardPlanting.ClassDescriptor);
                                Memory.writeInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary, allocatedBuffer);
                                localDataEighth = workItemSlot11;
                                Memory.writeBlock128(localDataSeventh, simd_insert_u64(0.0, 0, SpawnGridItemsWaveAction.staticDescriptorSecondary));
                                entityWeakRefNext = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
                                localDataNinth = SpawnGridItemsWaveAction.staticDescriptorTertiary;
                                queryResultAlt = MessageRouter.registerListener(Memory.readInt64(workItemSlot12), EngineGlobals.staticSlot67, entityWeakRefNext);
                                result = queryResultAlt;
                            }
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            queryResultAux = BoardEvents.getSubsystem(result, localDataFifth);
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            result = queryResultAux;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionFifth) {
                            workItemSlot11 = workItemSlot12;
                        }
                    }
                    shouldJumpStep10 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep9 = false;
                        if (!skipSectionFifth) {
                            shouldJumpEighth = false;
                            if (result != 0) {
                                WeakRef.clear(entityWeakRef);
                                workItemSlot12 = Memory.readInt64(result, 144);
                                if (Memory.readInt64(result, 136) == workItemSlot12) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    workItemAlt = workItemSlot11;
                                    workItemSlot11 = 1;
                                    workItemSlot12 = workItemAlt;
                                }
                            } else {
                                WeakRef.clear(entityWeakRef);
                                elapsedDuration = simd_scvtf_2s(Memory.readFloat64(localDataFifth));
                                computedMetricFifth = simd_scvtf_2s(Memory.readFloat64(workItemSlot12));
                                computedMetricSeventh = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) - simd_lane_f32(computedMetricFifth, 0)), (simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(computedMetricFifth, 1)));
                                vl8_2_x = (simd_lane_f32(elapsedDuration, 0) - simd_lane_f32(computedMetricFifth, 0)) * (simd_lane_f32(elapsedDuration, 0) - simd_lane_f32(computedMetricFifth, 0));
                                vl8_3_y = (simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(computedMetricFifth, 1)) * (simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(computedMetricFifth, 1));
                                computedMetric = Math.sqrt(vl8_2_x + vl8_3_y);
                                computedMetricNext = vl8_2_x + vl8_3_y;
                                if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                                    queryResult = Math.sqrt(elapsedDuration);
                                    computedMetric = queryResult;
                                }
                                workItemAux = computedMetric;
                                computedMetric = ((Memory.readInt32(workItemSlot12, 4)) == localDataSixth) ? (computedMetric * computedMetricAlt) : computedMetric;
                                workItemExtra = computedMetric;
                                computedMetric = (localDataFifth > (Memory.readInt32(workItemSlot12))) ? computedMetric : (computedMetric * computedMetricExtra);
                                workItemFifth = workItemSlot11;
                                workItemSlot11 = 1;
                                workItemSlot12 = workItemFifth;
                                if (computedMetric < computedMetricAux) {
                                    localDataNext = localDataFifth;
                                    localDataAlt = localDataSixth;
                                    computedMetricSixth = computedMetricFifth;
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    skipSectionSeventh = false;
                    enterBranchSixth = false;
                    if (!skipSectionFifth) {
                        workItemSlot13 = workItemSlot13 + 8;
                    }
                    shouldJumpStep14 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep13 = false;
                        if (!(workItemSlot15 != workItemSlot13)) {
                            shouldJumpStep13 = true;
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    if (Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary) == 0) {
                        allocatedBufferNext = Memory.allocate(8);
                        Memory.writeInt64(allocatedBufferNext, localDataExtra);
                        Memory.writeInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary, allocatedBufferNext);
                        localDataEighth = workItemSlot11;
                        entityWeakRefNext = localDataAux;
                        Memory.writeBlock128(localDataSeventh, simd_insert_u64(0.0, 0, SpawnGridItemsWaveAction.staticDescriptorSecondary));
                        localDataNinth = SpawnGridItemsWaveAction.staticDescriptorTertiary;
                        MessageRouter.registerListener(Memory.readInt64(workItemSlot12), EngineGlobals.staticSlot67, entityWeakRefNext);
                    }
                    resolvedEntity = WeakRef.resolve(workItemSlot13);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 272));
                    WeakRef.initEmpty(entityWeakRefNext);
                    queryResultExtra = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    queryResultFifth = Engine.executeHelperVariant281(queryResultExtra, localDataFifth, entityWeakRefNext, 0, -1);
                    queryResultNext = WeakRef.clear(entityWeakRefNext);
                    result = queryResultNext;
                } while (queryResultFifth == 0);
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                    break;
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                WeakRef.clear(entityWeakRef);
                enterBranchSixth = true; continue;
                break;
            }
            if (shouldJumpStep16) {
                enterBranchStep17 = true;
                continue;
            }
            break;
        }
    }

    static processTombraiserProjectileStep(gridItem, target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = options;
        workItemFifth = workItemTenth;
        workItemSixth = gridItem;
        workItemSeventh = 0;
        stepGuardSecond: {
            if (workItemAux <= 8) {
                if (workItemAlt <= 4) {
                    computedMetric = (gridItem + (workItemAux * 20)) + (workItemAlt << 2);
                    if ((Memory.readInt32(computedMetric, 512)) == 1) {
                        workItem = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
                        localDataAlt = workItem + 16;
                        localDataAux = 2;
                        Memory.writeFloat32(localData, (((workItemAux) << 6) + 232));
                        Memory.writeFloat32(localDataNext, (((workItemAlt) * 76) + 222));
                        queryResultAux = Engine.executeHelperVariant358(gridItem, localData, localDataAlt);
                        result = localDataExtra;
                        workItemSeventh = queryResultAux;
                        stepGuard: {
                            if (localDataAlt != result) {
                                if (result == 0) break stepGuard;
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(result);
                        }
                        if (workItemSeventh == 0) {
                            queryResult = Engine.executeHelperVariant333(Memory.readInt64(gridItem, 992));
                            queryResultExtra = queryResult.canBeTargeted((workItemAux), (workItemAlt));
                            if ((queryResultExtra & 1) != 0) {
                                localDataFifth = 0;
                                queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot150);
                                localDataAlt = workItemAux;
                                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                workItemSixth = engine.messageRouter;
                                workItemSeventh = Memory.readInt64(queryResultNext);
                                workItemEighth = engine.messageRouter;
                                workItemNinth = Memory.readInt64(queryResultNext, 8);
                                if (workItemSeventh != workItemNinth) {
                                    do {
                                        workItemSeventh.registerOrSerializeFields(localDataAlt, (workItemFifth), localDataFifth);
                                        workItemSeventh = workItemSeventh + 48;
                                    } while (workItemNinth != workItemSeventh);
                                    workItemNext = Memory.readInt32(workItemSixth, 80);
                                }
                                Memory.writeInt32(workItemSixth, 80, ((workItemNext) - 1));
                                if (((workItemNext) - 1) == 0) {
                                    MessageRouter.flushDeferred(workItemSixth);
                                }
                                if (localDataFifth == 0) break stepGuardSecond;
                            }
                        }
                    }
                    workItemSeventh = 0;
                }
            }
            return workItemSeventh;
        }
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant191(localDataAlt, 5, (workItemAux), (workItemAlt));
        workItemNext = localDataAlt;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (localDataAux == workItemNext)) {
                enterBranchFifth = false;
                localDataFifth = 0;
                queryResultAlt = (Memory.readInt64(workItemEighth)).destroyAndFree(EngineGlobals.staticSlot170);
                localData = workItemAux;
                localDataNext = workItemAlt;
                Memory.writeInt32((Memory.readInt64(workItemEighth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1));
                workItemNext = (Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1;
                workItemAlt = Memory.readInt64(queryResultAlt);
                workItemAux = Memory.readInt64(queryResultAlt, 8);
                workItemExtra = Memory.readInt64(workItemEighth);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(localData, localDataFifth);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItemNext = Memory.readInt32(workItemExtra, 80);
                }
                Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
                if (((workItemNext) - 1) == 0) {
                    MessageRouter.flushDeferred(workItemExtra);
                }
                result = localDataAlt;
                workItemSeventh = localDataFifth == 0;
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                    return workItemSeventh;
                }
                return workItemSeventh;
            }
            workItemSixth = 0;
            shouldJumpFourth = false;
            do {
                workItemFifth = Memory.readInt64(workItemNext + (workItemSixth << 3));
                if (workItemFifth != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatch = workItemFifth.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (((workItemExtra) & 1) == 0) {
                            result = localDataAlt;
                            workItemSeventh = 0;
                            if (result == 0) return (workItemSeventh);
                            localDataAux = result;
                            Memory.release(result);
                            return workItemSeventh;
                        }
                    }
                    workItemNext = localDataAlt;
                }
                queryResultFifth = (Memory.readInt64(workItemNext + (workItemSixth << 3))).blocksTilePlacement();
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if ((queryResultFifth & 1) == 0) {
                    workItemNext = localDataAlt;
                    workItemSixth = workItemSixth + 1;
                    if (((localDataAux - workItemNext) >> 3) > workItemSixth) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSecond = false;
                    if (!shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
            } while (shouldJumpFirst);
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        result = localDataAlt;
        workItemSeventh = 0;
        if (result == 0) return (workItemSeventh);
        localDataAux = result;
        Memory.release(result);
        return workItemSeventh;
    }

    static processBombardmintStepSecondary(gridItem, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = gridItem;
        workItem = gridItem;
        workItemNext = target;
        workItemAlt = target - gridItem;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(SpawnGridItemsWaveAction.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > gridItem) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGridItemsWaveAction", 24);
        }
    }

    processSpawnGridItemsWaveActionStepTertiary() {
        let queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResultFifth = SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepFourth();
        result = queryResultFifth;
        workItemFifth = Memory.readInt64(queryResultFifth, 168);
        workItemSixth = Memory.readInt64(queryResultFifth, 176);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
                Memory.writeBlock128(localData, Memory.readBlock128(SpawnGridItemsWaveAction.staticDescriptorPrimary));
                workItem = result + 88;
                workItemNext = result + 112;
                workItemSeventh = localDataAux | 1;
                shouldJumpThird = false;
                do {
                    localDataExtra = 0;
                    localDataAux = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                        localDataExtra = Memory.readInt64(workItemFifth, 16);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemFifth));
                    } else {
                        workItemAlt = Memory.readInt64(workItemFifth, 8);
                        if (workItemAlt >= -16) break stepGuard;
                        workItemAux = Memory.readInt64(workItemFifth, 16);
                        shouldJumpFirst = false;
                        if (workItemAlt < 23) {
                            localDataAux = workItemAlt << 1;
                            workItemExtra = workItemSeventh;
                            if (workItemAlt != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    localDataAlt = 0;
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                    queryResult = Engine.executeHelperVariant819(((localDataAux & 1) == 0) ? workItemSeventh : localDataExtra);
                    queryResultSixth = SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStep(localDataAlt, 4, localDataNext, queryResult);
                    result = queryResultSixth;
                    if (workItemAlt != workItemExtra) {
                        do {
                            BoardEntity.getGridCoords(Memory.readInt64(workItemAlt), gridCoords);
                            queryResultNext = (Memory.readInt64(workItemAlt)).canBeTargeted();
                            SpawnGridItemsWaveAction.getEffect_PopAnim(queryResultNext, workItem, workItemNext, gridCoords, queryResultNext);
                            queryResultAlt = Board.attachEffectToEntity(Memory.readInt64(workItemAlt));
                            result = queryResultAlt;
                            workItemAlt = workItemAlt + 8;
                        } while (workItemExtra != workItemAlt);
                    }
                    if (workItemAlt != 0) {
                        queryResultAux = Memory.release(workItemAlt);
                        result = queryResultAux;
                    }
                    if ((localDataAux & 1) != 0) {
                        queryResultExtra = Memory.release(localDataExtra);
                        result = queryResultExtra;
                    }
                    workItemFifth = workItemFifth + 24;
                } while (workItemFifth != workItemSixth);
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
        RuntimeError.throwLengthError(localDataAux);
    }

    processSpawnGridItemsWaveActionStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.propertySheetPtr, entityWeakRef);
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
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static getEffect_PopAnim(gridItem, target, context, options) {
        let board = 0, rtClass = 0, queryResultNext = 0, workItemSixth = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = gridItem;
        workItem = options;
        workItemNext = workItemSixth;
        workItemAlt = target;
        if (workItemFifth != 0) {
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(target, entityWeakRef);
            workItemAlt = queryResult;
            workItemAux = Memory.readInt32(workItem, 4);
            workItemExtra = Memory.readInt32(workItem);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemAlt, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setCentered(resolvedEntity, 1);
            Memory.writeFloat32(localData, (((workItemExtra) << 6) + 232));
            Memory.writeFloat32(localDataNext, (192 + ((workItemAux) * 76)));
            EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, ((workItemNext) + 2));
            queryResultNext = EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
            result = queryResultNext;
        }
        return result;
    }

    processSpawnGridItemsWaveActionStepFifth(target, context, options) {
        let entityWeakRef = 0, localData = 0;
        let board = Board.getCurrent(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, context);
        let queryResult = Engine.executeHelperVariant349(board, entityWeakRef, Memory.readInt32(target), Memory.readInt32(target, 4));
        WeakRef.clear(entityWeakRef);
        this.onWaveStarted(queryResult);
        localData = Memory.readInt64(target);
        let queryResultNext = queryResult.isTargetableOnBoard();
        let queryResultAlt = SpawnGridItemsWaveAction.getEffect_PopAnim(queryResultNext, options, workItem, localData, queryResultNext);
        return queryResultAlt;
    }

    static processSpawnGridItemsWaveActionStepSixth(gridItem, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(gridItem);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(gridItem, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = SpawnGridItemsWaveAction.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processSpawnGridItemsWaveActionStepSeventh(gridItem, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(gridItem, 8, 0);
        Memory.writeInt64(gridItem, 16, 0);
        Memory.writeInt64(gridItem, 0);
        result = gridItem;
        workItemNext = target;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                    Memory.writeInt64(gridItem, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(gridItem, Memory.readBlock128(target));
                } else {
                    workItemAlt = Memory.readInt64(target, 8);
                    if (workItemAlt >= -16) break stepGuard;
                    workItemAux = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(gridItem, (workItemAlt << 1));
                        workItemExtra = gridItem + 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(gridItem, 8, workItemAlt);
                        Memory.writeInt64(gridItem, 16, allocatedBuffer);
                        Memory.writeInt64(gridItem, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemExtra = allocatedBuffer;
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64((gridItem + 24), 0);
                    Memory.writeInt64((gridItem + 24) + 8, 0);
                    Memory.writeInt64((gridItem + 24) + 16, 0);
                    workItem = target + 24;
                    workItemAlt = gridItem + 24;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                    } else {
                        workItemAux = target.positionZ;
                        if (workItemAux >= -16) break stepGuardSecond;
                        workItemNext = target.gridCol;
                        if (workItemAux < 23) {
                            Memory.writeUint8(workItemAlt, (workItemAux << 1));
                            workItemAlt = workItemAlt + 1;
                            if (workItemAux != 0) {
                                queryResultNext = Memory.copy(workItemAlt, workItemNext, workItemAux);
                                result = queryResultNext;
                                Memory.writeUint8(workItemAlt + workItemAux, 0);
                                return result;
                            }
                            Memory.writeUint8(workItemAlt + workItemAux, 0);
                            return result;
                        }
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(gridItem, 32, workItemAux);
                        Memory.writeInt64(gridItem, 40, allocatedBufferNext);
                        Memory.writeInt64(gridItem, 24, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemAlt = allocatedBufferNext;
                        queryResultNext = Memory.copy(workItemAlt, workItemNext, workItemAux);
                        result = queryResultNext;
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(gridItem);
            }
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processSpawnGridItemsWaveActionStepEighth(gridItem, target, context) {
        let workItemSlot27 = 0, workItemSlot28 = 0, workItemSlot29 = 0, workItemSlot30 = 0, workItemSlot31 = 0, workItemSlot32 = 0, workItemSlot33 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, skipSectionStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, skipSectionStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false;
        let queryResult = 0, allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, allocatedBufferNext = 0;
        let result = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0;
        workItemEighth = Memory.readInt64(gridItem, 8);
        workItemNinth = Memory.readInt64(gridItem, 16);
        workItemSlot18 = target;
        workItemSlot19 = gridItem;
        workItemSlot20 = context;
        workItemSlot22 = Memory.readInt64(gridItem);
        workItemSlot23 = (target - Memory.readInt64(gridItem)) >> 3;
        workItemSlot26 = target - Memory.readInt64(gridItem);
        shouldJumpFourth = false;
        enterBranchStep49 = false;
        enterBranchStep50 = false;
        shouldJumpStep58 = false;
        while (true) {
            shouldJumpStep57 = false;
            while (enterBranchStep50 || true) {
                enterBranchStep51 = Boolean(enterBranchStep50);
                shouldJumpStep56 = false;
                enterBranchStep60 = false;
                while (true) {
                    if (enterBranchStep60 || (enterBranchStep51 || (enterBranchStep49 || (workItemEighth < workItemNinth)))) {
                        enterBranchStep61 = Boolean(enterBranchStep60);
                        if (!enterBranchStep61) {
                            enterBranchStep52 = Boolean(enterBranchStep51);
                            shouldJumpStep55 = false;
                            if (!enterBranchStep52) {
                                if (enterBranchStep49) {
                                    shouldJumpStep55 = true;
                                }
                                if (!shouldJumpStep55) {
                                    if (target == workItemEighth) {
                                        Memory.writeInt64(target, Memory.readInt64(context));
                                        Memory.writeInt64(gridItem, 8, (target + 8));
                                        return workItemSlot18;
                                    }
                                    workItemSeventh = workItemEighth - (target + 8);
                                    workItemNinth = (workItemEighth - (target + 8)) >> 3;
                                    workItemTenth = workItemEighth - 8;
                                    shouldJumpThird = false;
                                }
                            }
                            if (shouldJumpStep55) {
                                shouldJumpStep56 = true;
                            }
                        }
                        if (enterBranchStep61 || (!shouldJumpStep56)) {
                            enterBranchStep62 = Boolean(enterBranchStep61);
                            if (enterBranchStep62 || (enterBranchStep52 || (workItemTenth < workItemEighth))) {
                                enterBranchStep63 = Boolean(enterBranchStep62);
                                if (!enterBranchStep63) {
                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                    if (!enterBranchStep53) {
                                        workItemSlot11 = ((workItemEighth - (workItemNinth << 3)) + (~target)) >> 3;
                                        workItemSlot12 = (((workItemEighth + (((-workItemNinth) - workItemSlot23) << 3)) + (~workItemSlot22)) >> 3) + 1;
                                        workItemSlot13 = ~workItemSlot22;
                                        if (workItemSlot12 > 7) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                                if (enterBranchStep63 || (enterBranchStep53 || (!shouldJumpThird))) {
                                    if (!enterBranchStep63) {
                                        skipSectionStep54 = Boolean(enterBranchStep53);
                                    }
                                    enterBranchStep60 = false;
                                    if (!skipSectionStep54) {
                                        workItemSlot13 = workItemEighth;
                                    }
                                    skipSectionStep54 = false;
                                    do {
                                        enterBranchStep50 = false;
                                        enterBranchStep49 = false;
                                        Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemTenth));
                                        workItemTenth = workItemTenth + 8;
                                        workItemSlot13 = workItemSlot13 + 8;
                                    } while (workItemTenth < workItemEighth);
                                    Memory.writeInt64(gridItem, 8, ((workItemEighth + (workItemSlot11 << 3)) + 8));
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                if (workItemSeventh != 0) {
                                    Memory.move((workItemEighth - (workItemNinth << 3)), target);
                                }
                                if (target <= context) {
                                    workItemSlot20 = ((Memory.readInt64(gridItem, 8)) > context) ? (context + 8) : context;
                                }
                                Memory.writeInt64(target, Memory.readInt64(workItemSlot20));
                                return workItemSlot18;
                            }
                        }
                    }
                    if (shouldJumpStep56) {
                        shouldJumpStep57 = true;
                        break;
                    }
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        workItemEighth = ((workItemEighth - workItemSlot22) >> 3) + 1;
                    }
                    shouldJumpEighth = false;
                    shouldJumpStep13 = false;
                    enterBranchStep19 = false;
                    enterBranchStep20 = false;
                    shouldJumpStep29 = false;
                    enterBranchStep32 = false;
                    while (true) {
                        enterBranchStep41 = false;
                        while (true) {
                            while (enterBranchStep41 || (enterBranchStep32 || true)) {
                                enterBranchStep42 = Boolean(enterBranchStep41);
                                if (!enterBranchStep42) {
                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                    if (!enterBranchStep33) {
                                        shouldJumpStep28 = false;
                                    }
                                }
                                while (enterBranchStep42 || (enterBranchStep33 || (enterBranchStep20 || true))) {
                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                    if (!enterBranchStep43) {
                                        enterBranchStep34 = Boolean(enterBranchStep33);
                                        if (!enterBranchStep34) {
                                            enterBranchStep21 = Boolean(enterBranchStep20);
                                            shouldJumpStep27 = false;
                                        }
                                    }
                                    if (enterBranchStep43 || (enterBranchStep34 || (enterBranchStep21 || (enterBranchStep19 || (!skipSectionFifth))))) {
                                        enterBranchStep44 = Boolean(enterBranchStep43);
                                        if (!enterBranchStep44) {
                                            enterBranchStep35 = Boolean(enterBranchStep34);
                                            if (!enterBranchStep35) {
                                                enterBranchStep22 = Boolean(enterBranchStep21);
                                                shouldJumpStep26 = false;
                                                if (!enterBranchStep22) {
                                                    if (enterBranchStep19) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                    if (!shouldJumpStep26) {
                                                        shouldJumpSeventh = false;
                                                        shouldJumpStep12 = false;
                                                    }
                                                }
                                                if (shouldJumpStep26) {
                                                    shouldJumpStep27 = true;
                                                }
                                            }
                                        }
                                        if (enterBranchStep44 || (enterBranchStep35 || (!shouldJumpStep27))) {
                                            enterBranchStep45 = Boolean(enterBranchStep44);
                                            if (!enterBranchStep45) {
                                                enterBranchStep36 = Boolean(enterBranchStep35);
                                            }
                                            if (enterBranchStep45 || (enterBranchStep36 || (enterBranchStep22 || ((workItemEighth >> 61) == 0)))) {
                                                enterBranchStep46 = Boolean(enterBranchStep45);
                                                if (!enterBranchStep46) {
                                                    enterBranchStep37 = Boolean(enterBranchStep36);
                                                    if (!enterBranchStep37) {
                                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                                        if (!enterBranchStep23) {
                                                            workItemNinth = workItemNinth - workItemSlot22;
                                                            stepGuard: {
                                                                stepGuardSecond: {
                                                                    if ((workItemNinth >> 3) < (1152921504606846975)) {
                                                                        workItemSlot25 = ((workItemNinth >> 2) < workItemEighth) ? workItemEighth : (workItemNinth >> 2);
                                                                        if (workItemSlot25 == 0) {
                                                                            workItemSlot21 = 0;
                                                                            break stepGuard;
                                                                        }
                                                                        if ((workItemSlot25 >> 61) == 0) break stepGuardSecond;
                                                                        queryResult = RuntimeError.allocate(16);
                                                                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                                                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                                                                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                                                                    }
                                                                    workItemSlot25 = 2305843009213693951;
                                                                }
                                                                allocatedBuffer = Memory.allocate(workItemSlot25 << 3);
                                                                workItemSlot21 = allocatedBuffer;
                                                            }
                                                            workItem = workItemSlot23 != workItemSlot25;
                                                            workItemSlot24 = workItemSlot21 + (workItemSlot23 << 3);
                                                            workItemSlot25 = workItemSlot21 + (workItemSlot25 << 3);
                                                            shouldJumpSixth = false;
                                                            if (!workItem) {
                                                                if (workItemSlot26 < 1) {
                                                                    shouldJumpSixth = true;
                                                                }
                                                                if (!shouldJumpSixth) {
                                                                    workItemSlot24 = workItemSlot24 - (((((workItemSlot23 + 1) < 0) ? (workItemSlot23 + 2) : (workItemSlot23 + 1)) << 2) & 18446744073709551608);
                                                                }
                                                            }
                                                            if (shouldJumpSixth) {
                                                                shouldJumpSeventh = true;
                                                            }
                                                            shouldJumpStep11 = false;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep46 || (enterBranchStep37 || (enterBranchStep23 || (!shouldJumpSeventh)))) {
                                                    if (!enterBranchStep46) {
                                                        skipSectionStep38 = Boolean(enterBranchStep37);
                                                        if (!skipSectionStep38) {
                                                            enterBranchStep24 = Boolean(enterBranchStep23);
                                                        }
                                                    }
                                                    enterBranchStep41 = false;
                                                    if (!skipSectionStep38) {
                                                        if (!enterBranchStep24) {
                                                            result = workItemSlot22;
                                                        }
                                                    }
                                                    skipSectionStep38 = false;
                                                    enterBranchStep32 = false;
                                                    if (!enterBranchStep24) {
                                                        Memory.writeInt64(workItemSlot24, Memory.readInt64(context));
                                                    }
                                                    if (!enterBranchStep24) {
                                                        workItemEighth = workItemSlot24 + 8;
                                                    }
                                                    if (!enterBranchStep24) {
                                                        workItemNinth = workItemSlot24;
                                                    }
                                                    if (!enterBranchStep24) {
                                                        if (result != target) {
                                                            workItemNinth = (target - 8) - result;
                                                            workItemTenth = target;
                                                            workItemSlot11 = (((workItemSlot22 + (workItemSlot23 << 3)) - 8) - result) >> 3;
                                                            workItemSlot12 = ((((workItemSlot22 + (workItemSlot23 << 3)) - 8) - result) >> 3) + 1;
                                                            workItemSlot13 = workItemSlot24;
                                                            workItemSlot14 = workItemSlot22 + (workItemSlot23 << 3);
                                                            stepGuardThird: {
                                                                if ((workItemSlot11 + 1) >= 8) {
                                                                    workItemNext = (workItemSlot24 + (((((workItemSlot22 + ((workItemSlot23 - 1) << 3)) - result) >> 3) << 3) ^ 18446744073709551608)) < (workItemSlot14 - 4);
                                                                    workItemAlt = (workItemSlot22 + (((workItemSlot23 - 1) - (((workItemSlot22 + ((workItemSlot23 - 1) << 3)) - result) >> 3)) << 3)) < (workItemSlot24 - 4);
                                                                    workItemAux = ((workItemSlot22 + ((workItemSlot23 - (((workItemSlot22 + ((workItemSlot23 - 1) << 3)) - result) >> 3)) << 3)) - 4) < workItemSlot24;
                                                                    workItemTenth = target;
                                                                    workItemSlot13 = workItemSlot24;
                                                                    workItemSlot14 = ((workItemSlot24 - ((((workItemSlot22 + ((workItemSlot23 - 1) << 3)) - result) >> 3) << 3)) - 4) < target;
                                                                    workItemSlot15 = workItemAux;
                                                                    if (((workItemNext & workItemAlt) & 1) == 0) {
                                                                        workItemTenth = target;
                                                                        workItemSlot13 = workItemSlot24;
                                                                        if ((((workItemSlot14) & (workItemSlot15)) & 1) == 0) {
                                                                            workItemTenth = target + ((((workItemSlot12 & 7) - 1) - workItemSlot11) << 3);
                                                                            workItemExtra = workItemSlot11;
                                                                            workItemSlot11 = workItemSlot24 - 32;
                                                                            workItemFifth = workItemSlot12;
                                                                            workItemSlot12 = workItemSlot12 - (workItemSlot12 & 7);
                                                                            workItemSlot13 = workItemSlot24 + ((((workItemFifth & 7) - 1) - workItemExtra) << 3);
                                                                            workItemSlot14 = workItemFifth & 7;
                                                                            workItemSlot15 = (workItemSlot22 + (workItemSlot23 << 3)) - 32;
                                                                            do {
                                                                                Memory.writeBlock128(workItemSlot11, Memory.readBlock128(workItemSlot15));
                                                                                Memory.writeBlock128(workItemSlot11 + 16, Memory.readBlock128(workItemSlot15 + 16));
                                                                                Memory.writeBlock128(workItemSlot11 - 32, Memory.readBlock128(workItemSlot15 - 32));
                                                                                Memory.writeBlock128(workItemSlot11 - 16, Memory.readBlock128(workItemSlot15 - 16));
                                                                                workItemSlot11 = workItemSlot11 - 64;
                                                                                workItemSlot12 = workItemSlot12 - 8;
                                                                                workItemSlot15 = workItemSlot15 - 64;
                                                                            } while (workItemSlot12 != 0);
                                                                            if (workItemSlot14 == 0) break stepGuardThird;
                                                                        }
                                                                    }
                                                                }
                                                                workItemSlot11 = workItemSlot13 - 8;
                                                                do {
                                                                    Memory.writeInt64(workItemSlot11, Memory.readInt64(workItemTenth - 8));
                                                                    workItemTenth = workItemTenth - 8;
                                                                    workItemSlot11 = workItemSlot11 - 8;
                                                                } while (result != workItemTenth);
                                                            }
                                                            workItemNinth = workItemSlot24 + ((~workItemNinth) & 18446744073709551608);
                                                        }
                                                    }
                                                    if (!enterBranchStep24) {
                                                        workItemTenth = Memory.readInt64(gridItem, 8);
                                                    }
                                                    if (!enterBranchStep24) {
                                                        shouldJumpStep10 = false;
                                                    }
                                                    if (enterBranchStep24 || (workItemTenth != target)) {
                                                        enterBranchStep25 = Boolean(enterBranchStep24);
                                                        if (!enterBranchStep25) {
                                                            workItemSlot11 = (workItemTenth - 8) - target;
                                                            workItemSlot12 = (((workItemTenth + ((~workItemSlot23) << 3)) - workItemSlot22) >> 3) + 1;
                                                            workItemSlot13 = ((workItemTenth + ((~workItemSlot23) << 3)) - workItemSlot22) >> 3;
                                                            if (workItemSlot12 >= 8) {
                                                                shouldJumpStep10 = true;
                                                            }
                                                        }
                                                        if (enterBranchStep25 || (!shouldJumpStep10)) {
                                                            if (!enterBranchStep25) {
                                                                workItemSlot13 = workItemEighth;
                                                            }
                                                            do {
                                                                enterBranchStep20 = false;
                                                                enterBranchStep19 = false;
                                                                Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemSlot18));
                                                                workItemSlot13 = workItemSlot13 + 8;
                                                                workItemSlot18 = workItemSlot18 + 8;
                                                            } while (workItemTenth != workItemSlot18);
                                                            workItemEighth = (workItemEighth + (workItemSlot11 & 18446744073709551608)) + 8;
                                                        }
                                                    }
                                                    if (shouldJumpStep10) {
                                                        shouldJumpStep11 = true;
                                                    }
                                                    if (!shouldJumpStep11) {
                                                        Memory.writeInt64(gridItem, workItemNinth);
                                                        Memory.writeInt64(gridItem, 8, workItemEighth);
                                                        Memory.writeInt64(gridItem, 16, workItemSlot25);
                                                        if (result != 0) {
                                                            Memory.release(result);
                                                        }
                                                        return workItemSlot24;
                                                    }
                                                }
                                                if (shouldJumpStep11) {
                                                    shouldJumpStep12 = true;
                                                }
                                            }
                                            if (shouldJumpStep12) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                if (shouldJumpSeventh) {
                                                    shouldJumpEighth = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep27) {
                                        shouldJumpStep28 = true;
                                        break;
                                    }
                                    if (!shouldJumpStep13) {
                                        skipSectionStep9 = Boolean(shouldJumpEighth);
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                RuntimeError.throwLengthError(gridItem);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            workItemSlot27 = (workItemEighth < ((workItemSlot22 + ((workItemSlot23 + workItemSlot13) << 3)) + 4)) & (target < ((workItemSlot24 + (workItemSlot13 << 3)) + 12));
                                        }
                                    }
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            workItemSlot28 = workItemSlot13;
                                        }
                                    }
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            workItemSlot13 = (workItemSlot24 + 12) < ((workItemSlot22 + ((workItemSlot23 + workItemSlot13) << 3)) + 8);
                                        }
                                    }
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            workItemSlot14 = ((workItemSlot22 + (workItemSlot23 << 3)) + 4) < ((workItemSlot24 + (workItemSlot28 << 3)) + 16);
                                        }
                                    }
                                    shouldJumpStep16 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep15 = false;
                                        if (!skipSectionFifth) {
                                            shouldJumpStep14 = false;
                                            if ((workItemSlot27 & 1) == 0) {
                                                workItemSixth = (((workItemSlot13) & (workItemSlot14)) & 1) != 0;
                                                workItemSlot13 = workItemEighth;
                                                if (workItemSixth) {
                                                    shouldJumpStep14 = true;
                                                }
                                                if (!shouldJumpStep14) {
                                                    workItemSlot13 = workItemEighth + ((workItemSlot12 & 4611686018427387896) << 3);
                                                    workItemSlot14 = workItemSlot12 & 4611686018427387896;
                                                    workItemSlot15 = (workItemSlot22 + (workItemSlot23 << 3)) + 32;
                                                    workItemSlot16 = workItemSlot24 + 40;
                                                    workItemSlot17 = workItemSlot12 & 4611686018427387896;
                                                    workItemSlot18 = target + ((workItemSlot12 & 4611686018427387896) << 3);
                                                    do {
                                                        Memory.writeBlock128(workItemSlot16 - 32, Memory.readBlock128(workItemSlot15 - 32));
                                                        Memory.writeBlock128(workItemSlot16 - 16, Memory.readBlock128(workItemSlot15 - 16));
                                                        Memory.writeBlock128(workItemSlot16, Memory.readBlock128(workItemSlot15));
                                                        Memory.writeBlock128(workItemSlot16 + 16, Memory.readBlock128(workItemSlot15 + 16));
                                                        workItemSlot15 = workItemSlot15 + 64;
                                                        workItemSlot16 = workItemSlot16 + 64;
                                                        workItemSlot17 = workItemSlot17 - 8;
                                                    } while (workItemSlot17 != 0);
                                                    if (workItemSlot12 != workItemSlot14) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        workItemEighth = (workItemEighth + (workItemSlot11 & 18446744073709551608)) + 8;
                                                        Memory.writeInt64(gridItem, workItemNinth);
                                                        Memory.writeInt64(gridItem, 8, workItemEighth);
                                                        Memory.writeInt64(gridItem, 16, workItemSlot25);
                                                        if (result != 0) {
                                                            Memory.release(result);
                                                        }
                                                        return workItemSlot24;
                                                    }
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
                                    if (shouldJumpStep16) {
                                        enterBranchStep19 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                    break;
                                }
                                if (!skipSectionStep9) {
                                    if (!skipSectionFifth) {
                                        workItemSlot13 = workItemEighth;
                                    }
                                }
                                shouldJumpStep18 = false;
                                if (!skipSectionStep9) {
                                    shouldJumpStep17 = false;
                                    if (!skipSectionFifth) {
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
                            skipSectionStep9 = false;
                            if (!skipSectionFifth) {
                                workItemSlot25 = (workItemSlot26 != 0) ? (workItemSlot26 >> 2) : (0 + 1);
                            }
                            if (!skipSectionFifth) {
                                shouldJumpFirst = false;
                            }
                            if (!skipSectionFifth) {
                                if (workItemSlot25 != 0) {
                                    if ((workItemSlot25 >> 61) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        allocatedBufferNext = Memory.allocate(workItemSlot25 << 3);
                                        result = allocatedBufferNext;
                                    }
                                } else {
                                    result = 0;
                                }
                            }
                            if (!skipSectionFifth) {
                                skipSectionSecond = Boolean(shouldJumpFirst);
                            }
                            if (!skipSectionFifth) {
                                if (!skipSectionSecond) {
                                    workItemSlot24 = result + ((workItemSlot25 >> 2) << 3);
                                }
                            }
                            if (!skipSectionFifth) {
                                if (!skipSectionSecond) {
                                    workItemSlot25 = result + (workItemSlot25 << 3);
                                }
                            }
                            shouldJumpStep40 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep39 = false;
                                if (!skipSectionSecond) {
                                    if (workItemSlot21 == 0) {
                                        shouldJumpStep39 = true;
                                    }
                                }
                                if (shouldJumpStep39) {
                                    shouldJumpStep40 = true;
                                }
                            }
                            if (shouldJumpStep40) {
                                enterBranchStep41 = true;
                                continue;
                            }
                            break;
                        }
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                Memory.release(workItemSlot21);
                            }
                        }
                        if (!skipSectionFifth) {
                            if (!skipSectionSecond) {
                                result = Memory.readInt64(gridItem);
                            }
                        }
                        shouldJumpStep31 = false;
                        if (!skipSectionFifth) {
                            shouldJumpStep30 = false;
                            if (!skipSectionSecond) {
                                shouldJumpStep30 = true;
                            }
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                        }
                        if (shouldJumpStep31) {
                            enterBranchStep32 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionFifth = false;
                    if (!skipSectionSecond) {
                        workItemSlot29 = workItemEighth < ((workItemSlot22 + (((workItemNinth + workItemSlot23) + (((workItemEighth + (((-workItemNinth) - workItemSlot23) << 3)) + workItemSlot13) >> 3)) << 3)) + 4);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot30 = workItemTenth < ((workItemEighth + ((((workItemEighth + (((-workItemNinth) - workItemSlot23) << 3)) + workItemSlot13) >> 3) << 3)) + 4);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot31 = (workItemEighth + 4) < ((workItemSlot22 + (((workItemNinth + workItemSlot23) + (((workItemEighth + (((-workItemNinth) - workItemSlot23) << 3)) + workItemSlot13) >> 3)) << 3)) + 8);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot32 = ((workItemSlot22 + ((workItemNinth + workItemSlot23) << 3)) + 4) < ((workItemEighth + ((((workItemEighth + (((-workItemNinth) - workItemSlot23) << 3)) + workItemSlot13) >> 3) << 3)) + 8);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot13 = workItemSlot31;
                    }
                    if (!skipSectionSecond) {
                        workItemSlot14 = workItemSlot32;
                    }
                    shouldJumpStep59 = false;
                    if (!skipSectionSecond) {
                        if (((workItemSlot29 & workItemSlot30) & 1) != 0) {
                            shouldJumpStep59 = true;
                        }
                    }
                    if (shouldJumpStep59) {
                        enterBranchStep60 = true;
                        continue;
                    }
                    break;
                }
                if (!skipSectionSecond) {
                    workItemSlot33 = (((workItemSlot13) & (workItemSlot14)) & 1) != 0;
                }
                if (!skipSectionSecond) {
                    workItemSlot13 = workItemEighth;
                }
                shouldJumpStep47 = false;
                if (!skipSectionSecond) {
                    if (workItemSlot33) {
                        shouldJumpStep47 = true;
                    }
                }
                if (shouldJumpStep47) {
                    enterBranchStep49 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep57) {
                shouldJumpStep58 = true;
                break;
            }
            if (!skipSectionSecond) {
                workItemTenth = workItemTenth + ((workItemSlot12 & 4611686018427387896) << 3);
            }
            if (!skipSectionSecond) {
                workItemSlot13 = workItemEighth + ((workItemSlot12 & 4611686018427387896) << 3);
            }
            if (!skipSectionSecond) {
                workItemSlot14 = workItemSlot12 & 4611686018427387896;
            }
            if (!skipSectionSecond) {
                workItemSlot15 = workItemEighth + 32;
            }
            if (!skipSectionSecond) {
                workItemSlot16 = (workItemSlot22 + ((workItemNinth + workItemSlot23) << 3)) + 32;
            }
            if (!skipSectionSecond) {
                workItemSlot17 = workItemSlot12 & 4611686018427387896;
            }
            if (!skipSectionSecond) {
                do {
                    Memory.writeBlock128(workItemSlot15 - 32, Memory.readBlock128(workItemSlot16 - 32));
                    Memory.writeBlock128(workItemSlot15 - 16, Memory.readBlock128(workItemSlot16 - 16));
                    Memory.writeBlock128(workItemSlot15, Memory.readBlock128(workItemSlot16));
                    Memory.writeBlock128(workItemSlot15 + 16, Memory.readBlock128(workItemSlot16 + 16));
                    workItemSlot15 = workItemSlot15 + 64;
                    workItemSlot16 = workItemSlot16 + 64;
                    workItemSlot17 = workItemSlot17 - 8;
                } while (workItemSlot17 != 0);
            }
            shouldJumpStep48 = false;
            if (!skipSectionSecond) {
                if (workItemSlot12 != workItemSlot14) {
                    shouldJumpStep48 = true;
                }
            }
            if (shouldJumpStep48) {
                enterBranchStep50 = true;
                continue;
            }
            break;
        }
        if (!skipSectionSecond) {
            Memory.writeInt64(gridItem, 8, ((workItemEighth + (workItemSlot11 << 3)) + 8));
        }
        if (!skipSectionSecond) {
            if (workItemSeventh != 0) {
                Memory.move((workItemEighth - (workItemNinth << 3)), target);
            }
        }
        if (!skipSectionSecond) {
            if (target <= context) {
                workItemSlot20 = ((Memory.readInt64(gridItem, 8)) > context) ? (context + 8) : context;
            }
        }
        if (!skipSectionSecond) {
            Memory.writeInt64(target, Memory.readInt64(workItemSlot20));
        }
        if (!skipSectionSecond) {
            return workItemSlot18;
        }
        skipSectionSecond = false;
        let queryResultNext = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultNext, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultNext, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultNext, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processChilibeanStepVariant23(gridItem, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetY = 0.0, computedMetricAlt = 0.0, targetXNext = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(gridItem, 332, gridItem.positionX);
        Memory.writeFloat32(gridItem, 336, gridItem.positionY);
        workItemAlt = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricExtra = targetX;
        elapsedDuration = duration;
        targetY = gridItem.positionY;
        targetXNext = gridItem.positionX;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeUint8(gridItem, 328, 1);
        Memory.writeFloat32(gridItem, 360, typeDirectory.entityFlags);
        Memory.writeFloat32(gridItem, 364, (typeDirectory.entityFlags + computedMetricNext));
        computedMetricAlt = typeDirectory.entityFlags;
        computedMetricAux = typeDirectory.entityFlags + computedMetricNext;
        if ((workItemAlt) == 3) {
            Memory.writeInt32(target, ((Memory.readInt32(gridItem, 188)) + 1));
            workItem = (Memory.readInt32(gridItem, 188)) + 1;
        } else {
            workItem = Memory.readInt32(target);
        }
        Memory.writeFloat32(gridItem, 340, (((workItem) << 6) + 232));
        Memory.writeFloat32(gridItem, 348, computedMetric);
        let computedMetricFifth = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(gridItem, 344, (computedMetricFifth + -10.0));
        Memory.writeInt32(gridItem, 368, (workItemAlt));
        computedMetric = Math.floor((((workItem) << 6) + 232) - targetXNext);
        computedMetricNext = -10.0;
        targetY = Math.floor((computedMetricFifth + -10.0) - targetY);
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBufferNext;
        }
        let computedMetricSixth = Math.sin((((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt)) * 3.1415927), 3.1415927, (computedMetricAux - computedMetricAlt));
        let computedMetricSeventh = (-(targetY * (1.0 - ((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt))))) - (computedMetricSixth * Memory.readFloat32(gridItem, 348));
        Memory.writeFloat32(gridItem, 352, (-(computedMetric * (1.0 - ((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt))))));
        Memory.writeFloat32(gridItem, 356, computedMetricSeventh);
        if ((workItemAlt) == 6) {
            Memory.writeInt32(gridItem, 184, (Memory.readInt32(target, 4)));
            Memory.writeInt32(gridItem, 188, (Memory.readInt32(target)));
            workItem = Memory.readInt32(target, 4);
            workItemNext = Memory.readInt32(target);
            if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) == 0) {
                queryResult = (Memory.readInt64(gridItem, 128)).getZombieTypeProps();
                return queryResult;
            }
            Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItem) * 76) + 222) + computedMetricNext));
            gridItem.updateModule(localData);
            queryResult = (Memory.readInt64(gridItem, 128)).getZombieTypeProps();
            return queryResult;
        }
        if (Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorPrimary) == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
        }
        if (((workItemAlt) | 1) == 5) {
        } else {
        }
        SpawnGridItemsWaveAction.processChilibeanStepVariant10();
        queryResult = (Memory.readInt64(gridItem, 128)).getZombieTypeProps();
        return queryResult;
    }

    static processSpawnGridItemsWaveActionStepVariant9(gridItem) {
        let computedMetricFifth = 0, vl9_2_x = 0, vl9_3_y = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, entityWeakRef = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAux = 0;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(SpawnGridItemsWaveAction.staticDescriptorPrimary));
        workItem = gridItem;
        workItemNext = Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorSecondary);
        entityWeakRef = Memory.readInt64(gridItem, 124);
        if (workItemNext == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItemNext = Memory.readInt64(SpawnGridItemsWaveAction.staticDescriptorSecondary);
        }
        Engine.executeHelperVariant308(localData, (gridItem + 136));
        let queryResult = SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepSecondary(workItemNext, localDataAlt, localDataNext, localData, localDataAux);
        resolvedEntity = gridItem + 136;
        workItemNext = queryResult;
        if (Engine.page != 0) {
            if (entityWeakRef != Engine.page) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (Engine.page != entityWeakRef);
                result = localData;
            }
            Memory.release(result);
        }
        if (((workItemNext) & 1) != 0) {
            computedMetricAux = simd_scvtf_2s(Memory.readFloat64(gridItem, 124));
            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(localDataAux));
            computedMetricFifth = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) - simd_lane_f32(computedMetricAux, 0)), (simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(computedMetricAux, 1)));
            vl9_2_x = (simd_lane_f32(elapsedDuration, 0) - simd_lane_f32(computedMetricAux, 0)) * (simd_lane_f32(elapsedDuration, 0) - simd_lane_f32(computedMetricAux, 0));
            vl9_3_y = (simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(computedMetricAux, 1)) * (simd_lane_f32(elapsedDuration, 1) - simd_lane_f32(computedMetricAux, 1));
            computedMetricNext = Math.sqrt(vl9_2_x + vl9_3_y);
            if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                queryResultNext = Math.sqrt();
                computedMetricExtra = queryResultNext;
            }
            Engine.executeHelperVariant308(localDataExtra, resolvedEntity);
            if (gridItem != workItemNext) {
                computedMetricNext = Math.min((((computedMetricNext * 100.0) * 0.25) + 75.0), 200.0);
                computedMetricAlt = 1.0;
                do {
                    resolvedEntity = WeakRef.resolve(workItem);
                    SpawnGridItemsWaveAction.processChilibeanStepVariant23(resolvedEntity, computedMetric, 0, elapsedDurationNext, computedMetricExtra);
                    workItem = workItem + 8;
                } while (workItemNext != workItem);
            }
            if (workItem == 0) {
                return 1;
            }
            if (resolvedEntity == workItem) {
                result = workItem;
                Memory.release(result);
                return 1;
            }
            do {
                WeakRef.clear(resolvedEntity - 8);
                resolvedEntity = resolvedEntity - 8;
            } while (workItem != resolvedEntity);
            result = localDataExtra;
            Memory.release(result);
            return 1;
        }
        SpawnGridItemsWaveAction.processSpawnGridItemsWaveActionStepVariant10(gridItem, 549755813888, 0);
        return 0;
    }

    static processSpawnGridItemsWaveActionStepVariant10(gridItem, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant308(localData, (gridItem + 136));
        result = queryResult;
        entityWeakRef = context;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = resolvedEntity.getElevationHeight();
                result = queryResultNext;
                if (result >= (entityWeakRef)) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = Engine.executeHelperVariant574(resolvedEntity, target, 0);
                    result = queryResultAlt;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static processCamelStepFourth(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = gridItem;
        workItem = ((Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3) + 1;
        workItemAlt = gridItem;
        workItemAux = Memory.readInt64(gridItem);
        workItemExtra = Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(gridItem, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(gridItem, workItemSixth);
            Memory.writeInt64(gridItem, 8, workItemSeventh);
            Memory.writeInt64(gridItem, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processCamelStepFifth(gridItem, target, options) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = target;
        workItemAlt = gridItem + 8;
        workItemAux = Memory.readInt64(gridItem, 8);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (Memory.readInt64(workItemAlt) != 0) {
                workItemAlt = gridItem + 8;
                repeatStep11: while (true) {
                    queryResult = NativeRuntime.wcscmp(Memory.readInt64(workItemNext), workItemAux.positionZ);
                    shouldJumpStep9 = false;
                    if ((queryResult & BitUtils.bitMask(31)) == 0) {
                        queryResultNext = NativeRuntime.wcscmp(workItemAux.positionZ, Memory.readInt64(workItemNext));
                        if ((queryResultNext & BitUtils.bitMask(31)) == 0) break stepGuard;
                        workItem = Memory.readInt64(workItemAux, 8);
                        workItemAlt = workItemAux + 8;
                        shouldJumpEighth = false;
                        if (workItem != 0) {
                            workItemAux = workItem;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep9) {
                        continue repeatStep11;
                    }
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        workItemAlt = workItemAux;
                        workItemAux = workItem;
                        shouldJumpStep10 = true;
                    }
                    if (shouldJumpStep10) {
                        continue repeatStep11;
                    }
                    break;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemAux = gridItem;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
            workItemNext = Memory.readInt64(workItemAlt);
        }
        enterBranchFourth = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchFourth || (!skipSectionThird))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                    }
                    if (enterBranchSeventh || (!enterBranchFifth && (workItemNext != 0))) {
                        enterBranchSixth = false;
                    } else {
                        enterBranchFourth = false;
                        allocatedBuffer = Memory.allocate(48);
                        Memory.writeInt32(allocatedBuffer, 40, 0);
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 16, workItemAux);
                        Memory.writeInt64(allocatedBuffer, 32, Memory.readInt64(Memory.readInt64(options)));
                        Memory.writeInt64(workItemAlt, allocatedBuffer);
                        workItem = Memory.readInt64(Memory.readInt64(gridItem));
                        workItemNext = allocatedBuffer;
                        if (workItem != 0) {
                            Memory.writeInt64(gridItem, workItem);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(gridItem, 8));
                        Memory.writeInt64(gridItem, 16, (Memory.readInt64(gridItem, 16) + 1));
                    }
                }
                if (!skipSectionThird) {
                    return workItemNext;
                }
                skipSectionThird = false;
                workItemNext = Memory.readInt64(workItemAux);
                workItemAlt = workItemAux;
                if (workItemNext != 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

}
