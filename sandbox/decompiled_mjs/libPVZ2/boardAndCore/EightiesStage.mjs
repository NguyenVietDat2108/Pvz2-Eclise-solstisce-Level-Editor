/**
 * EightiesStage extends StageModule
 * Hierarchy: EightiesStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class EightiesStage extends StageModule {
    constructor() {
        super();
        this.jamStageMechanic = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!EightiesStage._cachedRtClass) {
            EightiesStage._cachedRtClass = RtClass.create("EightiesStage", StageModule.getStaticClass());
            EightiesStage.registerReflection();
        }
        return EightiesStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EightiesStage.ClassDescriptor;
        WeakRef.clear(this.jamStageMechanic);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EightiesStage.ClassDescriptor;
        WeakRef.clear(this.jamStageMechanic);
        super.destroy();
        return Memory.release(this);
    }

    drawModuleForeground() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        super.drawModuleForeground();
        let rtClass = EightiesStage.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.jamStageMechanic, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    canSpawnWaveEntity() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let audioMgr = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        audioMgr = this;
        stepGuard: {
            if (audioMgr.shouldStartMusic != 0) {
                localDataExtra = 0;
                localDataFifth = 0;
                queryResult = Engine.executeHelperVariant64(this);
                EightiesStage.processDisableMinigameMusic(queryResult, localDataExtra, localDataAlt);
                Engine.executeHelperVariant725("Music_%s", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataAux), computedMetric);
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                Engine.executeHelperVariant324(audioMgr, "LevelStarted", (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), 0);
                audioMgr = workItem.speedModifier;
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                Engine.executeHelperVariant324(audioMgr, "Music_Type", (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), 0);
                EightiesStage.processEightiesStageStepFifth(Memory.readInt64(engine.app), "Play_Music_World", this.cachedHandle);
                queryResultNext = this.processSetSwitchMusic(1);
                audioMgr = queryResultNext;
                if ((localData & 1) != 0) break stepGuard;
                if ((localDataAlt & 1) != 0) {
                    queryResultAlt = Memory.release(localDataAux);
                    audioMgr = queryResultAlt;
                    if ((localDataExtra & 1) != 0) {
                    queryResultAux = Memory.release(localDataFifth);
                    return queryResultAux;
                    }
                    return audioMgr;
                }
                if ((localDataExtra & 1) != 0) {
                    queryResultAux = Memory.release(localDataFifth);
                    audioMgr = queryResultAux;
                }
            }
            return audioMgr;
        }
        let queryResultExtra = Memory.release(localDataNext);
        audioMgr = queryResultExtra;
        if ((localDataAlt & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
            queryResultAux = Memory.release(localDataFifth);
            audioMgr = queryResultAux;
            }
            return audioMgr;
        }
        queryResultAlt = Memory.release(localDataAux);
        audioMgr = queryResultAlt;
        if ((localDataExtra & 1) != 0) {
            queryResultAux = Memory.release(localDataFifth);
            return queryResultAux;
        }
        return audioMgr;
    }

    static processEightiesStageStep(zombie) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        let queryResult = StringUtils.assign(zombie, EightiesStage.staticDescriptorPrimary, 0);
        Memory.writeUint8(zombie, 32, 0);
        Memory.writeInt64(zombie, 64, 0);
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeFloat64(zombie, 24, simd_splat_imm(4294967297));
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeInt64(zombie, 48, zombie.gridCol);
        Memory.writeUint16(zombie, 76, 1);
        return queryResult;
    }

    static processDisableMinigameMusic(zombie, target, outResult) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false;
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0, allocatedBuffer = 0, computedMetricAlt = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, allocatedBufferNext = 0, workItemNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, healthThreshold = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefAlt = 0;
        entityWeakRef = zombie + 344;
        workItemAux = target;
        workItemExtra = zombie;
        if (entityWeakRef != workItemAux) {
            computedMetric = (((zombie.stateElapsedTime) & 1) != 0) ? Memory.readInt64(zombie, 360) : (entityWeakRef + 1);
            computedMetricNext = (((zombie.stateElapsedTime) & 1) == 0) ? ((zombie.stateElapsedTime) >> 1) : zombie.animRigWeakRef;
            StringUtils.assign(target, computedMetric, computedMetricNext);
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("MainPath"));
        Memory.writeUint8(outResult, 9, 0);
        let queryResultSeventh = Engine.executeHelperVariant143();
        let queryResultEighth = Engine.executeHelperVariant144(queryResultSeventh, "DisableMinigameMusic");
        result = queryResultEighth;
        resolvedEntity = queryResultEighth;
        shouldJumpSeventh = false;
        shouldJumpStep16 = false;
        shouldJumpStep31 = false;
        stepGuardSixth: {
            shouldJumpSixth = false;
            shouldJumpStep15 = false;
            shouldJumpStep30 = false;
            stepGuardThird: {
                shouldJumpFifth = false;
                shouldJumpStep14 = false;
                shouldJumpStep29 = false;
                stepGuardFifth: {
                    shouldJumpFourth = false;
                    shouldJumpStep13 = false;
                    shouldJumpStep28 = false;
                    stepGuardFourth: {
                        shouldJumpThird = false;
                        shouldJumpStep12 = false;
                        shouldJumpStep27 = false;
                        if (((resolvedEntity) & 1) == 0) {
                            EightiesStage.processEightiesStageStepSecondary();
                            workItemFifth = queryResultNinth;
                            workItemEighth = engine.app;
                            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                            queryResult = WeakRef.clear(entityWeakRefAlt);
                            result = queryResult;
                            if ((Memory.readUint8(workItemFifth, 436)) != 0) {
                                result = Memory.readInt64(EightiesStage.staticDescriptorPrimary);
                                if (result == 0) {
                                    allocatedBuffer = Memory.allocate(232);
                                    Engine.executeHelperVariant309(allocatedBuffer);
                                    result = Memory.readInt64(workItemAux, 4008);
                                }
                                computedMetricAlt = result.destroyAndFree();
                                queryResultNext = Engine.executeHelperVariant656();
                                Engine.executeHelperVariant548(computedMetricAlt, localData);
                                queryResultTenth = EightiesStage.processEightiesStageStepEighth(queryResultNext, localData);
                                workItemAux = computedMetricAlt;
                                workItemExtra = queryResultTenth;
                                queryResultSlot11 = Engine.executeHelperVariant710((workItemExtra + 56), localDataSeventh);
                                result = queryResultSlot11;
                                workItemFifth = resolvedEntity.velocityZ;
                                workItemSixth = resolvedEntity.maxBaseHealth;
                                stepGuard: {
                                    if (workItemSixth != workItemFifth) {
                                        resolvedEntity = ((localDataSeventh & 1) == 0) ? (localDataSeventh >> 1) : localDataEighth;
                                        workItemExtra = ((localDataSeventh & 1) == 0) ? (localDataSeventh | 1) : localDataNinth;
                                        do {
                                            workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                            entityWeakRef = Memory.readUint8(workItemFifth);
                                            workItemAlt = (Memory.readUint8(workItemFifth)) >> 1;
                                            stepGuardSecond: {
                                                if (workItem == resolvedEntity) {
                                                    result = (((entityWeakRef) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                                                    if (((entityWeakRef) & 1) == 0) {
                                                        if (resolvedEntity == 0) break stepGuard;
                                                        entityWeakRef = workItemFifth + 1;
                                                        workItemAlt = -workItemAlt;
                                                        healthThreshold = workItemExtra;
                                                        do {
                                                            if ((Memory.readUint8(entityWeakRef)) != (Memory.readUint8(healthThreshold))) break stepGuardSecond;
                                                            entityWeakRef = entityWeakRef + 1;
                                                            workItemAlt = workItemAlt + 1;
                                                            healthThreshold = healthThreshold + 1;
                                                        } while (workItemAlt != 0);
                                                        break stepGuard;
                                                    }
                                                    if (resolvedEntity == 0) break stepGuard;
                                                    queryResultSlot12 = Memory.compare(result, workItemExtra, resolvedEntity);
                                                    result = queryResultSlot12;
                                                    if (result == 0) break stepGuard;
                                                }
                                            }
                                            workItemFifth = workItemFifth + 24;
                                        } while (workItemFifth != workItemSixth);
                                    }
                                }
                                if (workItemSixth == workItemFifth) {
                                    if ((localDataSeventh & 1) != 0) {
                                        result = localDataNinth;
                                        queryResultAlt = Memory.release(result);
                                        return queryResultAlt;
                                    }
                                    return result;
                                }
                                queryResultSlot13 = EightiesStage.processEightiesStageStepVariant9(workItemAux, localDataSeventh);
                                EightiesStage.processEightiesStageStepFourth(localData, queryResultSlot13);
                                entityWeakRef = localDataAux;
                                if (entityWeakRef >= 3) {
                                    StringUtils.assign(outResult, ((((entityWeakRef) & 1) == 0) ? "MiniGame_B" : "MiniGame_A"), 10);
                                }
                                if (outResult == 0) break stepGuardThird;
                                entityWeakRef = localDataSixth;
                                if (entityWeakRef == outResult) break stepGuardFourth;
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 16;
                                } while (outResult != entityWeakRef);
                                result = localDataFifth;
                                break stepGuardFifth;
                            }
                            localDataNext = 0;
                            localDataAlt = 0;
                            localData = 0;
                            shouldJumpStep26 = false;
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                localDataAlt = Memory.readInt64(target, 16);
                                Memory.writeBlock128(localData, Memory.readBlock128(target));
                            } else {
                                workItemFifth = Memory.readInt64(target, 8);
                                if (workItemFifth >= -16) break stepGuardSixth;
                                workItemSixth = Memory.readInt64(target, 16);
                                shouldJumpStep25 = false;
                                if (workItemFifth < 23) {
                                    localData = workItemFifth << 1;
                                    workItemSeventh = localData | 1;
                                    if (workItemFifth != 0) {
                                        shouldJumpStep25 = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                    localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                                    workItemSeventh = allocatedBufferNext;
                                    queryResultSlot14 = Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                                    result = queryResultSlot14;
                                }
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                                if (!shouldJumpStep26) {
                                    Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                                }
                            }
                            if (shouldJumpStep26) {
                                shouldJumpStep27 = true;
                            }
                            if (!shouldJumpStep27) {
                                entityWeakRef = zombie + 368;
                                workItemAlt = Memory.readUint8(zombie, 368);
                                if ((workItemAlt & 1) == 0) {
                                    healthThreshold = workItemAlt >> 1;
                                } else {
                                    healthThreshold = zombie.currentHealth;
                                }
                                if (localData != entityWeakRef) {
                                    if (healthThreshold != 0) {
                                        queryResultSlot15 = StringUtils.assign(localData, ((((workItemAlt) & 1) != 0) ? zombie.speedModifier : (entityWeakRef + 1)), ((((workItemAlt) & 1) == 0) ? (workItemAlt >> 1) : zombie.currentHealth));
                                        result = queryResultSlot15;
                                    }
                                }
                                workItemFifth = resolvedEntity.gridCol;
                                workItemSixth = resolvedEntity.prevPositionX;
                                shouldJumpStep20 = false;
                                if (workItemSixth != workItemFifth) {
                                    resolvedEntity = ((localData & 1) == 0) ? (localData >> 1) : localDataNext;
                                    workItemExtra = ((localData & 1) == 0) ? (localData | 1) : localDataAlt;
                                    shouldJumpStep19 = false;
                                    do {
                                        workItemNext = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                        entityWeakRef = Memory.readUint8(workItemFifth);
                                        workItemAlt = (Memory.readUint8(workItemFifth)) >> 1;
                                        shouldJumpStep18 = false;
                                        shouldJumpStep24 = false;
                                        if (workItemNext == resolvedEntity) {
                                            result = (((entityWeakRef) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                                            shouldJumpStep17 = false;
                                            shouldJumpStep23 = false;
                                            if (((entityWeakRef) & 1) == 0) {
                                                if (resolvedEntity == 0) {
                                                    shouldJumpStep17 = true;
                                                }
                                                shouldJumpStep22 = false;
                                                if (!shouldJumpStep17) {
                                                    entityWeakRef = workItemFifth + 1;
                                                    workItemAlt = -workItemAlt;
                                                    healthThreshold = workItemExtra;
                                                    shouldJumpStep21 = false;
                                                    do {
                                                        if ((Memory.readUint8(entityWeakRef)) != (Memory.readUint8(healthThreshold))) {
                                                            shouldJumpStep21 = true;
                                                            break;
                                                        }
                                                        entityWeakRef = entityWeakRef + 1;
                                                        workItemAlt = workItemAlt + 1;
                                                        healthThreshold = healthThreshold + 1;
                                                    } while (workItemAlt != 0);
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                    if (!shouldJumpStep22) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                }
                                                if (shouldJumpStep22) {
                                                    shouldJumpStep23 = true;
                                                }
                                            }
                                            if (shouldJumpStep23) {
                                                shouldJumpStep24 = true;
                                            }
                                            if (!shouldJumpStep24) {
                                                if (shouldJumpStep17) {
                                                    shouldJumpStep18 = true;
                                                }
                                                if (!shouldJumpStep18) {
                                                    if (resolvedEntity == 0) {
                                                        shouldJumpStep18 = true;
                                                    }
                                                    if (!shouldJumpStep18) {
                                                        queryResultSlot16 = Memory.compare(result, workItemExtra, resolvedEntity);
                                                        result = queryResultSlot16;
                                                        if (result == 0) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!shouldJumpStep24) {
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                                break;
                                            }
                                        }
                                        workItemFifth = workItemFifth + 24;
                                    } while (workItemFifth != workItemSixth);
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                    }
                                }
                                shouldJumpSecond = false;
                                shouldJumpStep11 = false;
                                if (workItemSixth != workItemFifth) {
                                    resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) + 984);
                                    localDataEighth = 0;
                                    localDataNinth = 0;
                                    localDataSeventh = 0;
                                    shouldJumpFirst = false;
                                    shouldJumpStep10 = false;
                                    if (((Memory.readUint8(workItemExtra, 488)) & 1) == 0) {
                                        localDataNinth = Memory.readInt64((workItemExtra + 488) + 16);
                                        Memory.writeBlock128(localDataSeventh, Memory.readBlock128(workItemExtra + 488));
                                    } else {
                                        resolvedEntity = Memory.readInt64(workItemExtra, 496);
                                        if (resolvedEntity >= -16) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpStep9 = false;
                                        if (!shouldJumpFirst) {
                                            workItemExtra = Memory.readInt64(workItemExtra, 504);
                                            shouldJumpEighth = false;
                                            if (resolvedEntity < 23) {
                                                localDataSeventh = resolvedEntity << 1;
                                                workItemFifth = localDataSeventh | 1;
                                                if (resolvedEntity != 0) {
                                                    shouldJumpEighth = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                workItemFifth = allocatedBufferAlt;
                                                Memory.copy(workItemFifth, workItemExtra, resolvedEntity);
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                Memory.writeUint8(workItemFifth + resolvedEntity, 0);
                                            }
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            queryResultAux = WeakRef.clear(entityWeakRefNext);
                                            result = queryResultAux;
                                            entityWeakRef = localDataSeventh;
                                            if ((((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localDataEighth) != 0) {
                                                workItemAlt = localDataSeventh;
                                                if (workItemAlt != outResult) {
                                                    queryResultSlot17 = StringUtils.assign(outResult, ((((entityWeakRef) & 1) == 0) ? (workItemAlt | 1) : localDataNinth));
                                                    result = queryResultSlot17;
                                                }
                                                entityWeakRef = localData;
                                                if (entityWeakRef != target) {
                                                    queryResultSlot18 = StringUtils.assign(target, (((localData & 1) == 0) ? (entityWeakRef | 1) : localDataAlt), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
                                                    result = queryResultSlot18;
                                                }
                                            }
                                            if ((localDataSeventh & 1) != 0) {
                                                queryResultExtra = Memory.release(localDataNinth);
                                                result = queryResultExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        if ((localData & 1) != 0) {
                                            result = localDataAlt;
                                            queryResultAlt = Memory.release(result);
                                            result = queryResultAlt;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep27) {
                            shouldJumpStep28 = true;
                        }
                        if (!shouldJumpStep28) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    return result;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep28) {
                        shouldJumpStep29 = true;
                    }
                    if (!shouldJumpStep29) {
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                result = outResult;
                            }
                        }
                    }
                }
                if (shouldJumpStep29) {
                    shouldJumpStep30 = true;
                }
                if (!shouldJumpStep30) {
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            Memory.release(result);
                        }
                    }
                }
            }
            if (shouldJumpStep30) {
                shouldJumpStep31 = true;
            }
            if (!shouldJumpStep31) {
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        result = localDataExtra;
                        if (result != 0) {
                            queryResultFifth = Memory.release(result);
                            result = queryResultFifth;
                        }
                        if ((localData & 1) != 0) {
                            queryResultSixth = Memory.release(localDataAlt);
                            result = queryResultSixth;
                        }
                        if ((localDataSeventh & 1) != 0) {
                            result = localDataNinth;
                            queryResultAlt = Memory.release(result);
                            return queryResultAlt;
                        }
                        return result;
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            RuntimeError.throwLengthError(localData);
        }
        RuntimeError.throwLengthError(localDataSeventh);
    }

    static processEightiesStageStepSecondary() {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0;
        resolvedEntity = Memory.readInt64(EightiesStage.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "M");
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        EightiesStage.processEightiesStageStepTertiary(resolvedEntity, 10, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        return resolvedEntity;
    }

    static processEightiesStageStepTertiary(zombie, target, context, outResult) {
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
        localDataNext = EightiesStage.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processEightiesStageStepFourth(zombie, target) {
        let workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        result = zombie;
        workItem = zombie + 40;
        if (result != target) {
            workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            queryResult = StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
            result = queryResult;
        }
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeUint8(zombie, 32, (target.positionZ));
        Memory.writeUint16(zombie, 34, (Memory.readUint16(target, 34)));
        if (zombie != target) {
            queryResultNext = Engine.executeHelperVariant168(zombie, target.gridCol, target.prevPositionX);
            result = queryResultNext;
        }
        Memory.writeInt64(zombie, 64, target.velocityZ);
        Memory.writeInt32(zombie, 72, (target.maxBaseHealth));
        Memory.writeUint8(zombie, 76, (Memory.readUint8(target, 76)));
        Memory.writeUint8(zombie, 77, (Memory.readUint8(target, 77)));
        return result;
    }

    static processSetSwitchMusic(zombie, target) {
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, audioMgr = 0, workItemNext = 0;
        result = zombie;
        workItemNext = target;
        if ((result.renderScale) == 0) {
            audioMgr = (workItemNext) - 2;
            if (audioMgr <= 5) {
                computedMetric = Memory.readInt32(EightiesStage.staticDescriptorPrimary + (audioMgr << 2)) + EightiesStage.staticDescriptorPrimary;
                if (computedMetric == 0) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_GameStart";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 1) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_HugeWave";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 2) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_HugeWave_2";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 3) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_FinalWave";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 4) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_LoseGame";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                if (computedMetric == 5) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    workItem = "Set_Switch_Music_WinGame";
                    queryResult = AudioSystem.playEvent(audioMgr, workItem, 0);
                    result = queryResult;
                    Memory.writeInt32(zombie, 84, (workItemNext));
                    return result;
                }
                Memory.writeInt32(zombie, 84, (workItemNext));
                return result;
            }
        }
        Memory.writeInt32(zombie, 84, (workItemNext));
        return result;
    }

    static processEightiesStageStepFifth(zombie, target, context) {
        let audioMgr = 0;
        Memory.writeInt32(zombie, 3040, 0);
        Memory.writeUint8(zombie, 3035, 1);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResult = EightiesStage.processEightiesStageStepSixth(audioMgr, target, 65280, context, 0);
        Memory.writeInt32(zombie, 3044, queryResult);
        return queryResult;
    }

    static processEightiesStageStepSixth(zombie, target, context, options) {
        let workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemExtra;
        if (result != 0) {
            return result.handleVirtualGameObjectStepSecondary();
        }
        return result;
    }

    static processEightiesStageStepSeventh(zombie) {
        let queryResultFifth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, allocatedBufferAlt = 0, queryResult = 0, workItemNext = 0, allocatedBufferAux = 0, queryResultNext = 0, allocatedBufferExtra = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, timeMgr = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        Memory.writeInt32(zombie, 24, 1);
        Memory.writeUint8(zombie, 32, 0);
        timeMgr = 1;
        if (Memory.readInt64(EightiesStage.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItemSeventh, 208, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt32(allocatedBuffer, 56, (timeMgr));
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeUint16(zombie, 76, (timeMgr));
        Engine.executeHelperVariant513();
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant70(zombie, entityWeakRef);
        Memory.writeInt64((zombie + 40) + 8, zombie.gridCol);
        workItemSeventh = zombie + 40;
        workItemEighth = queryResultExtra;
        timeMgr = WeakRef.resolve(entityWeakRef);
        workItemNinth = localData;
        workItemSlot13 = workItemEighth.gridCol;
        workItemSlot14 = workItemEighth.prevPositionX;
        shouldJumpStep16 = false;
        shouldJumpStep22 = false;
        shouldJumpStep27 = false;
        stepGuard: {
            shouldJumpStep21 = false;
            shouldJumpStep26 = false;
            if (workItemSlot13 != workItemSlot14) {
                workItemSlot12 = workItemNinth | 1;
                shouldJumpStep20 = false;
                shouldJumpStep25 = false;
                do {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    shouldJumpStep24 = false;
                    if (((Memory.readUint8(workItemSlot13)) & 1) == 0) {
                        localDataAlt = Memory.readInt64(workItemSlot13, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                    } else {
                        workItemEighth = Memory.readInt64(workItemSlot13, 8);
                        if (workItemEighth >= -16) break stepGuard;
                        workItemNinth = Memory.readInt64(workItemSlot13, 16);
                        shouldJumpStep23 = false;
                        if (workItemEighth < 23) {
                            localData = workItemEighth << 1;
                            workItemTenth = workItemSlot12;
                            if (workItemEighth != 0) {
                                shouldJumpStep23 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                            localData = ((workItemEighth + 16) & 18446744073709551600) | 1;
                            workItemTenth = allocatedBufferNext;
                            Memory.copy(workItemTenth, workItemNinth, workItemEighth);
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            Memory.writeUint8(workItemTenth + workItemEighth, 0);
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    queryResultFifth = Engine.executeHelperVariant512(timeMgr, localData);
                    localDataAux = queryResultFifth;
                    result = queryResultFifth;
                    computedMetric = zombie.prevPositionX;
                    shouldJumpStep19 = false;
                    if (computedMetric < (zombie.velocityX)) {
                        Memory.writeInt32(computedMetric, (result));
                        Memory.writeInt64(zombie, 48, (computedMetric + 4));
                        if ((localData & 1) != 0) {
                            shouldJumpStep19 = true;
                        }
                    } else {
                        Engine.executeHelperVariant164(workItemSeventh, localDataAux);
                        if ((localData & 1) != 0) {
                            Memory.release(localDataAlt);
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    workItemSlot13 = workItemSlot13 + 24;
                } while (workItemSlot14 != workItemSlot13);
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
            }
            if (!shouldJumpStep27) {
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                if (!shouldJumpStep22) {
                    localData = 0;
                    localDataNext = 0;
                    localDataAlt = 0;
                    computedMetric = 0;
                    workItemAlt = 0;
                    workItemTenth = 0;
                    workItemSlot11 = 1;
                    workItemSlot12 = 4611686018427387902;
                    shouldJumpFirst = false;
                    shouldJumpSixth = false;
                    enterBranchStep18 = false;
                    while (true) {
                        if (enterBranchStep18 || (0 < 0)) {
                            enterBranchStep18 = false;
                            Memory.writeUint8(workItemAlt, (workItemSlot11));
                            localDataNext = localDataNext + 1;
                            if (workItemTenth <= 3) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFifth = false;
                            if (!shouldJumpFirst) {
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(shouldJumpFirst);
                        }
                        shouldJumpStep15 = false;
                        do {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                skipSectionFourth = Boolean(enterBranchThird);
                                if (!skipSectionFourth) {
                                    workItem = workItemAlt;
                                }
                                if (!skipSectionFourth) {
                                    workItemAlt = (workItemAlt - timeMgr) + 1;
                                }
                                if (!skipSectionFourth) {
                                    workItemSeventh = workItem - timeMgr;
                                }
                                if (!skipSectionFourth) {
                                    shouldJumpSecond = false;
                                }
                            }
                            shouldJumpStep14 = false;
                            if (enterBranchEighth || (!skipSectionFourth)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                shouldJumpStep13 = false;
                                if (enterBranchStep9 || (workItemAlt >= 0)) {
                                    enterBranchStep10 = Boolean(enterBranchStep9);
                                    if (!enterBranchStep10) {
                                        computedMetric = computedMetric - timeMgr;
                                    }
                                    shouldJumpStep12 = false;
                                    if (!enterBranchStep10) {
                                        shouldJumpStep11 = false;
                                        if (computedMetric <= workItemSlot12) {
                                            workItemNinth = ((computedMetric << 1) < workItemAlt) ? workItemAlt : (computedMetric << 1);
                                            if (workItemNinth != 0) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                workItemEighth = 0;
                                            }
                                        } else {
                                            workItemNinth = 9223372036854775807;
                                            allocatedBufferAlt = Memory.allocate(workItemNinth);
                                            workItemEighth = allocatedBufferAlt;
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                    if (!shouldJumpStep13) {
                                        if (!enterBranchStep10) {
                                            Memory.writeUint8((workItemEighth + workItemSeventh), (workItemSlot11));
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemSeventh >= 1) {
                                                Memory.copy(workItemEighth, timeMgr, workItemSeventh);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (timeMgr != 0) {
                                                Memory.release(timeMgr);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemTenth <= 3) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                        if (enterBranchStep10 || (!shouldJumpSecond)) {
                                            Memory.writeUint16(zombie, 34, ((Memory.readUint16(zombie, 34)) | 1));
                                            timeMgr = TimeManager.getInstance();
                                            queryResult = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResult);
                                            computedMetric = (Memory.readUint16(zombie, 34)) & 1;
                                            workItemAlt = localData;
                                            workItemAux = localDataNext - localData;
                                            if ((localDataNext - workItemAlt) != 0) {
                                                workItemExtra = 1;
                                                workItemFifth = 0;
                                                do {
                                                    workItemSixth = workItemFifth + 1;
                                                    if ((Memory.readUint8(workItemAlt + workItemFifth)) != 0) {
                                                        workItemNext = ((workItemExtra) << (((workItemFifth) + 1) & 31)) | ((computedMetric) & 65535);
                                                        computedMetric = workItemNext;
                                                    }
                                                    workItemFifth = workItemSixth;
                                                } while (workItemAux != workItemFifth);
                                            }
                                            Memory.writeUint16(zombie, 34, (computedMetric));
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferAux = Memory.allocate(104);
                                                Memory.fill(allocatedBufferAux, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferAux);
                                                Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferAux;
                                            }
                                            queryResultNext = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultNext);
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferExtra = Memory.allocate(104);
                                                Memory.fill(allocatedBufferExtra, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferExtra);
                                                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferExtra;
                                            }
                                            queryResultAlt = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultAlt);
                                            result = localData;
                                            if (result != 0) {
                                                localDataNext = result;
                                                Memory.release(result);
                                            }
                                            queryResultAux = WeakRef.clear(entityWeakRef);
                                            return queryResultAux;
                                        }
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                                break;
                            }
                            if (!skipSectionFourth) {
                                if (!shouldJumpSecond) {
                                    RuntimeError.throwLengthError(localData);
                                }
                            }
                            skipSectionFourth = false;
                            computedMetric = localDataAlt;
                            workItemAlt = localDataNext;
                            workItemTenth = (workItemTenth) + 1;
                        } while (workItemAlt >= computedMetric);
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        shouldJumpStep17 = false;
                        if (!shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            enterBranchStep18 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processEightiesStageStepEighth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant440(zombie, 1, target);
        result = queryResult;
        shouldJumpSecond = false;
        if (result != 0) {
            workItem = Memory.readInt64(zombie, 8);
            workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
            shouldJumpFirst = false;
            if ((Memory.readInt64(zombie, 16) - workItem) == 0) {
                result = 0;
            } else {
                workItemNext = 0;
                workItemAlt = workItemAlt >> 3;
                workItemAux = result + 384;
                workItemExtra = 12297829382473034411;
                do {
                    result = Memory.readInt64(workItem + (workItemNext << 3));
                    if (result != 0) {
                        computedMetric = result.gridCol - result.positionZ;
                        computedMetricNext = result.positionZ;
                        if (computedMetric != 0) {
                            workItemFifth = 0;
                            computedMetric = (computedMetric >> 7) * workItemExtra;
                            computedMetricNext = workItemAux - computedMetricNext;
                            do {
                                computedMetricNext = computedMetricNext - 384;
                                if (computedMetricNext == 0) {
                                    return result;
                                }
                                workItemFifth = workItemFifth + 1;
                            } while (computedMetric > workItemFifth);
                        }
                    }
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return result;
    }

    static getStaticClass() {
        if (!JamStageMechanic._cachedRtClass) {
            JamStageMechanic._cachedRtClass = RtClass.create("JamStageMechanic", StageModule.getStaticClass());
            JamStageMechanic.registerReflection();
        }
        return JamStageMechanic._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JamStageMechanic", 88);
        }
    }

    static processEightiesStageStepVariant9(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Memory.readInt64(zombie, 568);
        entityWeakRef = Memory.readInt64(zombie, 576) - Memory.readInt64(zombie, 568);
        workItemAlt = zombie;
        timeMgr = target;
        shouldJumpThird = false;
        if (entityWeakRef != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemExtra = 4294967296;
            workItemSixth = 0;
            workItemSeventh = 0;
            workItemEighth = localData + 16;
            computedMetric = (entityWeakRef >> 3) * 5675921253449092805;
            workItemNinth = workItem;
            shouldJumpSecond = false;
            do {
                entityWeakRef = Memory.readUint8(workItemEighth - 16);
                if ((entityWeakRef & 1) == 0) {
                    result = workItemEighth - 15;
                    workItemFifth = entityWeakRef >> 1;
                } else {
                    result = Memory.readInt64(workItemEighth);
                    workItemFifth = Memory.readInt64(workItemEighth - 8);
                }
                shouldJumpFirst = false;
                stepGuard: {
                    if (((workItemNinth < workItemFifth) ? workItemNinth : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemAux);
                        if (queryResultNext != 0) break stepGuard;
                    }
                    if (workItemFifth == workItemNinth) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItemSixth = workItemSixth + workItemExtra;
                workItemSeventh = workItemSeventh + 1;
                workItemEighth = workItemEighth + 104;
            } while (computedMetric > workItemSeventh);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            skipSectionFifth = Boolean(enterBranchFourth);
            if (!skipSectionFifth) {
                EightiesStage.processEightiesStageStep(localDataNext);
            }
            if (!skipSectionFifth) {
                if (localDataNext != target) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localDataNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
                }
            }
            if (!skipSectionFifth) {
                EightiesStage.processEightiesStageStepSeventh(localDataNext);
            }
            if (!skipSectionFifth) {
                timeMgr = TimeManager.getInstance();
            }
            if (!skipSectionFifth) {
                queryResult = Engine.executeHelperVariant503(timeMgr);
            }
            if (!skipSectionFifth) {
                result = Memory.readInt64(zombie, 576);
            }
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (result != Memory.readInt64(zombie, 584)) {
                    EightiesStage.processEightiesStageStepFourth(result, localDataNext);
                    Memory.writeInt64(zombie, 576, (Memory.readInt64(zombie, 576) + 104));
                    timeMgr = Memory.readInt64(zombie, 576) + 104;
                    if (zombie != 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                if (!skipSectionFifth) {
                    EightiesStage.processEightiesStageStepVariant10((zombie + 568), localDataNext);
                }
                if (!skipSectionFifth) {
                    timeMgr = Memory.readInt64(zombie, 576);
                }
            }
            if (enterBranchEighth || (!skipSectionFifth)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (enterBranchStep9 || (zombie != 0)) {
                    entityWeakRef = localDataExtra;
                    if (entityWeakRef != zombie) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (zombie != entityWeakRef);
                        result = localDataAux;
                        Memory.release(result);
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                    result = zombie;
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataAlt;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                workItemAlt = timeMgr - 104;
            }
            if (!skipSectionFifth) {
                return workItemAlt;
            }
            skipSectionFifth = false;
        } while (((workItemSeventh) & BitUtils.bitMask(31)) != 0);
        return localData + ((workItemSixth >> 32) * 104);
    }

    static processEightiesStageStepVariant10(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, computedMetricExtra = 0, workItemExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 5675921253449092805;
        workItemAlt = target;
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805;
        workItemExtra = 177372539170284150;
        shouldJumpSecond = false;
        if (computedMetricAlt <= workItemExtra) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (88686269585142075);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpFirst = false;
            if (!computedMetricNext) {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                workItemExtra = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemExtra != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    result = 0;
                }
            } else {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                allocatedBuffer = Memory.allocate(workItemExtra * 104);
                result = allocatedBuffer;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricFifth = result + (computedMetricExtra * 104);
                computedMetricSixth = result + (workItemExtra * 104);
                computedMetricSeventh = result + (computedMetricExtra * 104);
                EightiesStage.processEightiesStageStepFourth((result + (computedMetricExtra * 104)), target);
                computedMetricFifth = computedMetricFifth + 104;
                workItemNext = computedMetricFifth + 104;
                workItemAlt = Memory.readInt64(zombie, 8);
                computedMetricExtra = Memory.readInt64(zombie);
                if (workItemAlt != computedMetricExtra) {
                    computedMetricAlt = computedMetricSeventh;
                    do {
                        EightiesStage.processEightiesStageStepFourth((computedMetricAlt - 104), (workItemAlt - 104));
                        computedMetricSeventh = computedMetricSeventh - 104;
                        computedMetricAlt = computedMetricSeventh - 104;
                        workItemAlt = workItemAlt - 104;
                    } while (computedMetricExtra != workItemAlt);
                    workItemNext = computedMetricFifth;
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                    Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                    queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                    return queryResult;
                }
                computedMetricAlt = computedMetricSeventh;
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, workItemNext);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EightiesStage", 184);
        }
    }

}
