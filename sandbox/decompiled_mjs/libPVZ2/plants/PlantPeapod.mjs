/**
 * PlantPeapod extends PlantFramework
 * Hierarchy: PlantPeapod -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPeapod extends PlantFramework {
    constructor() {
        super();
        this.level = null;
    }

    getRtClass() {
        if (!PlantPeapod._cachedRtClass) {
            PlantPeapod._cachedRtClass = RtClass.create("PlantPeapod", PlantFramework.getStaticClass());
            PlantPeapod.registerReflection();
        }
        return PlantPeapod._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.level = 0;
        return;
    }

    updateCombatActions() {
        let queryResultNext = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            Memory.writeInt32(this.plant + 264, 1);
            queryResultNext = Plant.updateCombatCooldowns(this.plant, 0, 1);
            Memory.writeInt64(queryResultNext, 248, (Memory.readInt64(queryResultNext, 248) | 4096));
            localDataNext = Memory.readInt64(queryResultNext, 24);
            Memory.writeFloat32(localData, (Memory.readFloat32(queryResultNext, 32) + -15.0));
            queryResultNext.onPlantDamaged(localDataNext, (Memory.readFloat32(queryResultNext, 32) + -15.0), -15.0);
            Memory.writeInt32(this.plant + 264, -1);
            workItem = queryResultNext;
        } else {
            workItem = 0;
        }
        return workItem;
    }

    canActivatePlantFood() {
        return 1;
    }

    onProjectileImpactCallback(outResult) {
        let result = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) != 0) {
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            Memory.writeUint8(outResult, 38);
            Memory.writeUint8(outResult, 19, 70);
            Memory.writeUint16(outResult, 17, 20575);
            Memory.writeBlock128(outResult + 1, Memory.readBlock128("Play_PeaPod_Fire_PF"));
            Memory.writeUint8(outResult, 20, 0);
            return Memory.readBlock128("Play_PeaPod_Fire_PF");
        }
        return super.onProjectileImpactCallback(outResult);
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = this;
        workItemAlt = target;
        workItemExtra = (Memory.readUint8(target)) & 1;
        workItemFifth = Memory.readInt64(target, 8);
        workItemSixth = (Memory.readUint8(target)) >> 1;
        stepGuardSecond: {
            if (workItemSeventh == 11) {
                queryResult = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action1", 11);
                workItemAux = ((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                stepGuard: {
                    if (queryResult != 0) {
                        queryResultNext = Memory.compare(workItemAux, "use_action2", 11);
                        if (queryResultNext == 0) {
                            workItemAux = 1;
                            break stepGuard;
                        }
                        queryResultAlt = Memory.compare(workItemAux, "use_action3", 11);
                        if (queryResultAlt == 0) {
                            workItemAux = 2;
                            break stepGuard;
                        }
                        queryResultAux = Memory.compare(workItemAux, "use_action4", 11);
                        if (queryResultAux == 0) {
                            workItemAux = 3;
                            break stepGuard;
                        }
                        queryResultExtra = Memory.compare(workItemAux, "use_action5", 11);
                        if (queryResultExtra != 0) break stepGuardSecond;
                        workItemAux = 4;
                    } else {
                        workItemAux = 0;
                    }
                }
                queryResultFifth = this.canFireAtTargetsInLane();
                if ((queryResultFifth & 1) == 0) {
                    Memory.writeInt32(this.plant + 264, 0);
                    queryResultSixth = Plant.updateCombatCooldowns(this.plant, 0, 0);
                    Memory.writeInt32(this.plant + 264, -1);
                    Memory.writeFloat32(localDataNext, (Memory.readFloat32(queryResultSixth, 24) + Memory.readFloat32(PlantPeapod.staticDescriptorPrimary + (workItemAux << 2))));
                    Memory.writeFloat32(localDataAlt, (Memory.readFloat32(queryResultSixth, 32) + Memory.readFloat32(PlantPeapod.staticDescriptorSecondary + (workItemAux << 2))));
                    queryResultSixth.onPlantDamaged(localDataNext, (Memory.readFloat32(queryResultSixth, 24) + Memory.readFloat32(PlantPeapod.staticDescriptorPrimary + (workItemAux << 2))), (Memory.readFloat32(queryResultSixth, 32) + Memory.readFloat32(PlantPeapod.staticDescriptorSecondary + (workItemAux << 2))), Memory.readFloat32(queryResultSixth, 24), Memory.readFloat32(queryResultSixth, 32));
                    return 1;
                }
                workItemExtra = (Memory.readUint8(target)) & 1;
                workItemFifth = Memory.readInt64(target, 8);
                workItemSixth = (Memory.readUint8(target)) >> 1;
            }
        }
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        workItem = ((workItemExtra) == 0) ? workItemSixth : workItemFifth;
        stepGuardThird: {
            if (workItem != 13) {
                if (workItem != 15) break stepGuardThird;
                queryResultSeventh = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "begin_plantfood", 15);
                if (queryResultSeventh != 0) break stepGuardThird;
                StringUtils.assign(localDataNext, "Play_PeaPod_Emerge_PF", 21);
            } else {
                queryResultEighth = Memory.compare((((workItemExtra) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "end_plantfood", 13);
                if (queryResultEighth == 0) {
                    StringUtils.assign(localDataNext, "Play_PeaPod_Descend_PF", 22);
                }
            }
        }
        workItem = localDataNext & 1;
        stepGuardFourth: {
            if (((workItem == 0) ? (localDataNext >> 1) : localDataAlt) != 0) {
                localData = 0;
                localDataExtra = 0;
                queryResultNinth = StringUtils.byteLength(((workItem) == 0) ? (localDataNext | 1) : localDataAux);
                workItemNext = this.plant;
                workItemAlt = queryResultNinth;
                workItemAux = ((workItem) == 0) ? (localDataNext | 1) : localDataAux;
                if (workItemAlt >= -16) break stepGuardFourth;
                if (workItemAlt >= 23) {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataExtra = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    BoardEntity.playSound(workItemNext, localDataExtra, 0.0);
                    workItemNext = 1;
                    if ((localDataNext & 1) == 0) return (workItemNext);
                    Memory.release(localDataAux);
                    return workItemNext;
                }
                localDataExtra = workItemAlt << 1;
                workItemExtra = localDataExtra | 1;
                if (workItemAlt != 0) {
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    BoardEntity.playSound(workItemNext, localDataExtra, 0.0);
                    workItemNext = 1;
                    if ((localDataNext & 1) == 0) return (workItemNext);
                    Memory.release(localDataAux);
                    return workItemNext;
                }
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                BoardEntity.playSound(workItemNext, localDataExtra, 0.0);
                workItemNext = 1;
                if ((localDataNext & 1) == 0) return (workItemNext);
                Memory.release(localDataAux);
                return workItemNext;
            }
            workItemNext = 0;
            if ((workItem) == 0) {
            } else {
                Memory.release(localDataAux);
            }
            return workItemNext;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    onPlantTapped() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, computedMetric = 0;
        let entityWeakRef = 0;
        computedMetric = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        resolvedEntity = this.level;
        computedMetric = computedMetric.velocityZ;
        return ((resolvedEntity) + 1) * (computedMetric);
    }

    handleVirtualFrameworkStepVariant12() {
        let queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, audioMgr = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_Plant", 0);
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        resolvedEntity = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Peapod>resolvedEntity;
        }
        this.level = this.level + 1;
        PlantPeapod.processPeapodStepTertiary(result, (this.level + 1));
        resolvedEntity = WeakRef.resolve(this.plant + 272);
        let computedMetric = resolvedEntity.postUpdatePlant(-1, -1, 0);
        Memory.writeFloat32(this.plant + 164, computedMetric);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot209);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntity = engine.messageRouter;
        workItem = this.plant;
        workItemNext = this.level;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(workItem, (workItemNext));
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            audioMgr = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntity);
        }
        resolvedEntity = Memory.readInt64(PlantPeapod.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            resolvedEntity = Memory.readInt64(workItem, 80);
        }
        let queryResultNext = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (this.plant + 272));
        let queryResultAlt = Engine.executeHelperVariant514(queryResultNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = PlantPeapod.processZenGarden(resolvedEntity, queryResultAlt, 4);
        result = queryResultAux;
        if ((result & 1) != 0) {
            queryResultExtra = this.activatePlantFood();
            result = queryResultExtra;
        }
        return result;
    }

    static processPeapodStep(zombie, target) {
        return (zombie.prevPositionX) == target;
    }

    static processPeapodStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let result = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        result = zombie;
        workItemSlot16 = target;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep29 = false;
        while (true) {
            if (enterBranchStep29 || (Memory.readInt64(result, 16) != 0)) {
                enterBranchStep30 = Boolean(enterBranchStep29);
                if (!enterBranchStep30) {
                    Memory.writeInt64(zombie, (zombie + 8));
                    Memory.writeInt64((Memory.readInt64(zombie, 8)) + 16, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    Memory.writeInt64((zombie + 8), 0);
                    workItem = (Memory.readInt64((Memory.readInt64(zombie)) + 8) == 0) ? Memory.readInt64(zombie) : Memory.readInt64((Memory.readInt64(zombie)) + 8);
                    workItemSlot19 = zombie + 8;
                    workItemSlot20 = workItem;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (!enterBranchStep30 && (workItemSlot20 == 0)) {
                } else {
                    do {
                        enterBranchStep29 = false;
                        workItemSlot17 = workItemSlot20;
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep28 = false;
                        if (workItemSlot16 != context) {
                            if (workItemSlot17 != workItemSlot16) {
                                workItemNext = (((workItemSlot16.positionZ) & 1) != 0) ? workItemSlot16.prevPositionX : ((workItemSlot16 + 32) + 1);
                                workItemAlt = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : workItemSlot16.gridCol;
                                StringUtils.assign((workItemSlot17 + 32), workItemNext, workItemAlt);
                            }
                            Memory.writeInt32(workItemSlot17, 56, (workItemSlot16.velocityX));
                            workItemSlot20 = Memory.readInt64(workItemSlot17, 16);
                            stepGuard: {
                                if (workItemSlot20 != 0) {
                                    workItemSlot14 = Memory.readInt64(workItemSlot20);
                                    if (workItemSlot14 != workItemSlot17) {
                                        Memory.writeInt64(workItemSlot20, 8, 0);
                                        if (workItemSlot14 == 0) break stepGuard;
                                        repeatStep26: while (true) {
                                            workItemAux = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemAux;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep26;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep26;
                                            }
                                            break;
                                        }
                                        break stepGuard;
                                    }
                                    Memory.writeInt64(workItemSlot20, 0);
                                    workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                    if (workItemSlot14 != 0) {
                                        repeatStep25: while (true) {
                                            workItemExtra = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemExtra;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep25;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep25;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            workItemSlot21 = Memory.readInt64(workItemSlot19);
                            stepGuardThird: {
                                if (workItemSlot21 != 0) {
                                    workItemFifth = (((workItemSlot17.positionZ) & 1) == 0) ? ((workItemSlot17.positionZ) >> 1) : workItemSlot17.gridCol;
                                    workItemSixth = (((workItemSlot17.positionZ) & 1) != 0) ? workItemSlot17.prevPositionX : ((workItemSlot17 + 32) + 1);
                                    workItemSlot18 = workItemSixth;
                                    workItemSlot22 = workItemFifth;
                                    repeatStep24: while (true) {
                                        workItemSeventh = (((workItemSlot21.positionZ) & 1) == 0) ? ((workItemSlot21.positionZ) >> 1) : Memory.readInt64((workItemSlot21 + 32) + 8);
                                        workItemSlot14 = workItemSlot21 + 32;
                                        workItemSlot15 = workItemSlot21.positionZ;
                                        workItemSlot23 = workItemSeventh;
                                        shouldJumpStep22 = false;
                                        stepGuardSecond: {
                                            enterBranchStep16 = false;
                                            shouldJumpStep21 = false;
                                            while (true) {
                                                shouldJumpStep20 = false;
                                                if (enterBranchStep16 || (((workItemSlot23 < workItemSlot22) ? workItemSlot23 : workItemSlot22) != 0)) {
                                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                                    if (!enterBranchStep17) {
                                                        queryResult = Memory.compare(workItemSlot18, ((((workItemSlot15) & 1) != 0) ? workItemSlot21.prevPositionX : (workItemSlot14 + 1)));
                                                        result = queryResult;
                                                    }
                                                    shouldJumpStep19 = false;
                                                    if (enterBranchStep17 || (result != 0)) {
                                                        if (!enterBranchStep17) {
                                                            if (((result) & BitUtils.bitMask(31)) != 0) break stepGuardSecond;
                                                        }
                                                        enterBranchStep16 = false;
                                                        workItemSlot14 = workItemSlot21 + 8;
                                                        workItemSlot15 = Memory.readInt64(workItemSlot21, 8);
                                                        shouldJumpStep18 = false;
                                                        if (Memory.readInt64(workItemSlot14) != 0) {
                                                            workItemSlot21 = workItemSlot15;
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (shouldJumpStep18) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            break stepGuardThird;
                                                        }
                                                    }
                                                    if (shouldJumpStep19) {
                                                        shouldJumpStep20 = true;
                                                    }
                                                }
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                    break;
                                                }
                                                if (workItemSlot22 >= workItemSlot23) {
                                                    enterBranchStep16 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            continue repeatStep24;
                                        }
                                        workItemSlot15 = Memory.readInt64(workItemSlot21);
                                        shouldJumpStep23 = false;
                                        if (workItemSlot15 != 0) {
                                            workItemSlot21 = workItemSlot15;
                                            shouldJumpStep23 = true;
                                        }
                                        if (shouldJumpStep23) {
                                            continue repeatStep24;
                                        }
                                        break;
                                    }
                                    workItemSlot14 = workItemSlot21;
                                } else {
                                    workItemSlot14 = workItemSlot19;
                                    workItemSlot21 = workItemSlot19;
                                }
                            }
                            Memory.writeInt64(workItemSlot17, 0);
                            Memory.writeInt64(workItemSlot17, 8, 0);
                            Memory.writeInt64(workItemSlot17, 16, workItemSlot21);
                            Memory.writeInt64(workItemSlot14, workItemSlot17);
                            workItemSlot15 = Memory.readInt64(Memory.readInt64(zombie));
                            if (workItemSlot15 != 0) {
                                Memory.writeInt64(zombie, workItemSlot15);
                                workItemSlot17 = Memory.readInt64(workItemSlot14);
                            }
                            queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(zombie, 8), workItemSlot17);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                            result = queryResultNext;
                            workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                            shouldJumpFirst = false;
                            if (workItemSlot14 != 0) {
                                do {
                                    workItemEighth = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14);
                                    workItemSlot16 = workItemEighth;
                                } while (workItemSlot16 != 0);
                            } else {
                                workItemSlot14 = workItemSlot16 + 16;
                                workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    do {
                                        workItemNinth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                        workItemTenth = workItemSlot14;
                                        workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                        workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemTenth) + 16);
                                    } while (workItemNinth);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep27 = false;
                            if (!shouldJumpSecond) {
                                if (workItemSlot20 != 0) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                    } while (shouldJumpStep28);
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                workItemSlot14 = Memory.readInt64(workItemSlot17, 16);
                                shouldJumpStep15 = false;
                                if (workItemSlot14 != 0) {
                                    workItemSlot17 = workItemSlot14;
                                    shouldJumpStep15 = true;
                                }
                            } while (shouldJumpStep15);
                            return Engine.executeHelperVariant2(zombie, workItemSlot17);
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
            }
            repeatStep14: while (true) {
                shouldJumpStep13 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep12 = false;
                    if (workItemSlot16 != context) {
                        queryResultAlt = Engine.executeHelperVariant311(zombie, (workItemSlot16 + 32));
                        result = queryResultAlt;
                        workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                        shouldJumpStep10 = false;
                        if (workItemSlot14 != 0) {
                            do {
                                workItemSlot11 = workItemSlot14;
                                workItemSlot14 = Memory.readInt64(workItemSlot14);
                                workItemSlot16 = workItemSlot11;
                            } while (workItemSlot16 != 0);
                            shouldJumpStep10 = true;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            workItemSlot14 = workItemSlot16 + 16;
                            workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                            shouldJumpStep11 = false;
                            if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                workItemSlot16 = workItemSlot15;
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                do {
                                    workItemSlot12 = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                    workItemSlot13 = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                    workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemSlot13) + 16);
                                } while (workItemSlot12);
                                shouldJumpStep12 = true;
                            }
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    continue repeatStep14;
                }
                if (!skipSectionFifth) {
                    return result;
                }
                skipSectionFifth = false;
                workItemSlot16 = workItemSlot15;
                if (workItemSlot20 == 0) {
                    continue repeatStep14;
                }
                break;
            }
            enterBranchStep29 = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPeapod", 24);
        }
    }

    static processPeapodStepTertiary(zombie, target) {
        let queryResultNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt32(zombie, 1060, target);
        localDataExtra = -1;
        localDataFifth = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), (zombie.positionZ + 72), localDataFifth, localDataExtra);
        let queryResult = PlantPeapod.processPeapodStep(zombie, Memory.readInt32(zombie, 1064));
        computedMetricAlt = Memory.readFloat32(localDataFifth);
        computedMetricAux = Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
        stepGuard: {
            if ((queryResult & 1) != 0) {
                WeakRef.copy(entityWeakRef, (zombie + 1072));
                localDataNext = 0;
                localData = 0;
                result = entityWeakRef + 8;
                workItemAlt = Memory.readInt64((Memory.readInt64(zombie)) + 272);
                if (((Memory.readUint8(zombie, 1080)) & 1) != 0) break stepGuard;
                Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1080) + 16));
                Memory.writeBlock128(result, Memory.readBlock128(zombie + 1080));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
                FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                computedMetricNext = simd_scvtf(computedMetricAlt);
                computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
                return result;
            }
            computedMetricFifth = zombie.playPlantIdleAnimation();
            result = computedMetricFifth;
            computedMetricNext = simd_scvtf(computedMetricAlt);
            computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
            return result;
        }
        computedMetric = zombie.propertySheetRef;
        if (computedMetric < -16) {
            workItem = Memory.readInt64(zombie, 1096);
            stepGuardSecond: {
                if (computedMetric < 23) {
                    localData = computedMetric << 1;
                    workItemNext = result + 1;
                    if (computedMetric != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemNext + computedMetric, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
                    FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    computedMetricNext = simd_scvtf(computedMetricAlt);
                    computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                    Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
                    return result;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                localData = ((computedMetric + 16) & 18446744073709551600) | 1;
                workItemNext = allocatedBuffer;
            }
            Memory.copy(workItemNext, workItem, computedMetric);
            Memory.writeUint8(workItemNext + computedMetric, 0);
            Memory.writeBlock128(localDataAux, Memory.readBlock128(zombie + 1124));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(zombie + 1112));
            FunctionPointer.invoke(workItemAlt)(zombie, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            computedMetricNext = simd_scvtf(computedMetricAlt);
            computedMetricExtra = (computedMetricAux - computedMetricNext) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetricExtra);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Peapod", 1160);
        }
    }

    static processZenGarden(target, context) {
        let board = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "ZenGarden");
        workItem = context;
        workItemNext = target;
        workItemAlt = queryResultNext;
        if (((workItemAlt) & 1) != 0) {
            board = Board.getCurrent();
            result = board;
            if (result == 0) return ((result) & 1);
            workItemAlt = Memory.readInt64(result, 992);
            if (workItemAlt != 0) {
                rtClass = SeedBankModule.getStaticClass();
                queryResultAlt = Engine.executeHelperVariant334(workItemAlt, rtClass);
                result = queryResultAlt;
                if (result == 0) return ((result) & 1);
                queryResultAux = PlantPeapod.processPeapodStepFourth(result, (workItemNext), (workItem));
                result = queryResultAux;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processPeapodStepFourth(zombie, target, context) {
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0;
        workItem = target;
        workItemNext = context;
        computedMetric = zombie.prevPositionX;
        computedMetricNext = zombie.velocityX;
        if (computedMetric != computedMetricNext) {
            do {
                result = (Memory.readInt32(computedMetric, 4)) == (workItemNext);
                if ((Memory.readInt32(computedMetric)) == (workItem)) {
                    return result;
                }
                computedMetric = computedMetric + 8;
            } while (computedMetric != computedMetricNext);
            return 0;
        }
        return 0;
    }

}
