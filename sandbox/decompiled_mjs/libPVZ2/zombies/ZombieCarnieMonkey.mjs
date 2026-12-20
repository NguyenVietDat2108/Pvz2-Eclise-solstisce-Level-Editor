/**
 * ZombieCarnieMonkey extends ZombieChicken
 * Hierarchy: ZombieCarnieMonkey -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieMonkey extends ZombieChicken {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    canBeHypnotized() {
        let queryResult = ZombieCarnieMonkey.getZombieChickenProps();
        return Memory.readUint8(queryResult, 592);
    }

    updateStateElectrocute() {
        let queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        this.enterStateElectrocute();
        this.removeCondition("freeze");
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        workItem = Memory.readUint8(workItemNext, 528);
        if ((workItem & 1) == 0) {
            workItemNext = workItem >> 1;
        } else {
            workItemNext = Memory.readInt64(workItemNext, 536);
        }
        if (workItemNext != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            BoardEntity.playSound(this, (resolvedEntity + 528), 0.0);
            queryResultNext = WeakRef.clear(entityWeakRef);
            return queryResultNext;
        }
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 70);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_LightningReed_Electrocute_PF", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    onElectrocuteFinished() {
        return;
    }

    updateStateAsh() {
        let queryResult = 0;
        let entityWeakRef = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        workItem = Memory.readUint8(workItemNext, 504);
        if ((workItem & 1) == 0) {
            workItemNext = workItem >> 1;
        } else {
            workItemNext = Memory.readInt64(workItemNext, 512);
        }
        if (workItemNext != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            BoardEntity.playSound(this, (resolvedEntity + 504), 0.0);
            WeakRef.clear(entityWeakRef);
        }
        this.playAshDeathEffect();
        let queryResultNext = this.removeCondition("freeze");
        return queryResultNext;
    }

    enterStateAsh() {
        return;
    }

    enterStateElectrocute() {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.shouldBroadcastDeathEvent();
        if ((queryResult & 1) != 0) {
            queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot91);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResultNext);
            workItemAux = Memory.readInt64(queryResultNext, 8);
            if (workItemAlt != workItemAux) {
                do {
                    workItemAlt.registerOrSerializeFields(this);
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemNext);
            }
        }
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
        ZombieCarnieMonkey.processMonkeyShock(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    playAshDeathEffect() {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.shouldBroadcastDeathEvent();
        if ((queryResult & 1) != 0) {
            queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot90);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResultNext);
            workItemAux = Memory.readInt64(queryResultNext, 8);
            if (workItemAlt != workItemAux) {
                do {
                    workItemAlt.registerOrSerializeFields(this);
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemNext);
            }
        }
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
        ZombieCarnieMonkey.processMonkeyBurn(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    onDeathCleanup() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let targetX = 0;
        let queryResult = this.getZombieCarnieMonkeyProps();
        let queryResultNext = Engine.invokeGetGlobalHelperVariant4(0, 100);
        result = queryResultNext;
        workItem = queryResult;
        if (Memory.readFloat32(workItem, 596) >= result) {
            targetX = this.positionX;
            queryResultAlt = ZombieCarnieMonkey.processCoinSilver(Memory.readInt32(workItem, 600), targetX);
            result = queryResultAlt;
        }
        return result;
    }

    static processEntityLogicSecondary(zombie, target, context, options) {
        Memory.writeInt64(target, Memory.readInt64(zombie, 368));
        Memory.writeInt32(target, 8, (zombie.currentHealth));
        Memory.writeInt64(context, zombie.maxHealth);
        Memory.writeInt32(context, 8, (Memory.readInt32(zombie, 388)));
        Memory.writeUint8(options, (zombie.chillTimer));
        return;
    }

    static processEntityLogicSixth(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processCoinSilver(zombie, target) {
        let queryResultNext = 0, boardAlt = 0, queryResultAlt = 0, boardAux = 0, queryResultAux = 0, boardExtra = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, boardFifth = 0;
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let queryResultSlot17 = 0, boardSixth = 0, queryResultSlot18 = 0, computedMetricAux = 0, computedMetricExtra = 0, boardSeventh = 0, queryResultSlot19 = 0, boardEighth = 0, queryResultSlot20 = 0, computedMetricAlt = 0;
        let computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, skipSectionStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false;
        let computedMetric = 0, board = 0, queryResult = 0, boardNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefExtra = 0, localDataEighth = 0, targetX = 0, localDataNinth = 0, computedMetricNext = 0, localDataTenth = 0;
        workItem = zombie - 1;
        workItemNext = target;
        typeDirectory = 0;
        workItemAlt = zombie;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep9 = false;
        shouldJumpStep13 = false;
        shouldJumpStep17 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        enterBranchStep28 = false;
        enterBranchStep42 = false;
        enterBranchStep43 = false;
        shouldJumpStep58 = false;
        enterBranchStep80 = false;
        enterBranchStep81 = false;
        shouldJumpStep113 = false;
        while (true) {
            shouldJumpStep112 = false;
            while (enterBranchStep81 || true) {
                enterBranchStep82 = Boolean(enterBranchStep81);
                shouldJumpStep111 = false;
                while (enterBranchStep82 || (enterBranchStep80 || true)) {
                    enterBranchStep83 = Boolean(enterBranchStep82);
                    shouldJumpStep100 = false;
                    if (!enterBranchStep83) {
                        if (enterBranchStep80) {
                            shouldJumpStep100 = true;
                        }
                        if (!shouldJumpStep100) {
                            shouldJumpStep57 = false;
                        }
                    }
                    if (shouldJumpStep100) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    shouldJumpStep110 = false;
                    while (enterBranchStep83 || (enterBranchStep43 || true)) {
                        enterBranchStep84 = Boolean(enterBranchStep83);
                        if (!enterBranchStep84) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                            shouldJumpStep56 = false;
                        }
                        shouldJumpStep109 = false;
                        while (enterBranchStep84 || (enterBranchStep44 || (enterBranchStep42 || true))) {
                            enterBranchStep85 = Boolean(enterBranchStep84);
                            if (!enterBranchStep85) {
                                enterBranchStep45 = Boolean(enterBranchStep44);
                                shouldJumpStep55 = false;
                                if (!enterBranchStep45) {
                                    if (enterBranchStep42) {
                                        shouldJumpStep55 = true;
                                    }
                                }
                                if (shouldJumpStep55) {
                                    shouldJumpStep56 = true;
                                    break;
                                }
                            }
                            enterBranchStep86 = false;
                            enterBranchStep87 = false;
                            enterBranchStep88 = false;
                            enterBranchStep89 = false;
                            shouldJumpStep108 = false;
                            while (true) {
                                shouldJumpStep107 = false;
                                while (enterBranchStep89 || true) {
                                    enterBranchStep90 = Boolean(enterBranchStep89);
                                    shouldJumpStep106 = false;
                                    while (enterBranchStep90 || (enterBranchStep88 || true)) {
                                        enterBranchStep91 = Boolean(enterBranchStep90);
                                        shouldJumpStep101 = false;
                                        if (!enterBranchStep91) {
                                            if (enterBranchStep88) {
                                                shouldJumpStep101 = true;
                                            }
                                        }
                                        if (shouldJumpStep101) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        shouldJumpStep105 = false;
                                        while (enterBranchStep91 || (enterBranchStep87 || true)) {
                                            enterBranchStep92 = Boolean(enterBranchStep91);
                                            shouldJumpStep102 = false;
                                            if (!enterBranchStep92) {
                                                if (enterBranchStep87) {
                                                    shouldJumpStep102 = true;
                                                }
                                            }
                                            if (shouldJumpStep102) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            shouldJumpStep104 = false;
                                            if (enterBranchStep92 || (enterBranchStep86 || (enterBranchStep85 || (enterBranchStep45 || (enterBranchStep28 || (workItem <= 13)))))) {
                                                enterBranchStep93 = Boolean(enterBranchStep92);
                                                shouldJumpStep103 = false;
                                                if (!enterBranchStep93) {
                                                    if (enterBranchStep86) {
                                                        shouldJumpStep103 = true;
                                                    }
                                                    if (!shouldJumpStep103) {
                                                        if (enterBranchStep85) {
                                                            shouldJumpStep103 = true;
                                                        }
                                                        if (!shouldJumpStep103) {
                                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                                            if (!enterBranchStep46) {
                                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                                if (!enterBranchStep29) {
                                                                    computedMetric = Memory.readInt32(ZombieCarnieMonkey.staticDescriptorPrimary + (workItem << 2)) + ZombieCarnieMonkey.staticDescriptorPrimary;
                                                                    shouldJumpFirst = false;
                                                                    shouldJumpFifth = false;
                                                                    shouldJumpEighth = false;
                                                                    shouldJumpStep12 = false;
                                                                    shouldJumpStep16 = false;
                                                                    shouldJumpStep19 = false;
                                                                    shouldJumpStep24 = false;
                                                                    if (!((computedMetric == 0) || (computedMetric == 1))) {
                                                                        if (computedMetric == 2) {
                                                                            shouldJumpStep19 = true;
                                                                        }
                                                                        shouldJumpStep23 = false;
                                                                        if (!shouldJumpStep19) {
                                                                            if ((computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6)) return typeDirectory;
                                                                            if (computedMetric == 7) {
                                                                                shouldJumpEighth = true;
                                                                            }
                                                                            shouldJumpStep11 = false;
                                                                            shouldJumpStep15 = false;
                                                                            shouldJumpStep22 = false;
                                                                            if (!shouldJumpEighth) {
                                                                                if ((computedMetric == 8) || (computedMetric == 9)) {
                                                                                    shouldJumpStep22 = true;
                                                                                }
                                                                                if (!shouldJumpStep22) {
                                                                                    if (computedMetric == 10) {
                                                                                        shouldJumpStep15 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep15) {
                                                                                        if (computedMetric == 11) {
                                                                                            shouldJumpStep11 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep11) {
                                                                                            if (computedMetric == 12) {
                                                                                                shouldJumpFirst = true;
                                                                                            }
                                                                                            shouldJumpFourth = false;
                                                                                            if (!shouldJumpFirst) {
                                                                                                if (computedMetric == 13) {
                                                                                                    shouldJumpFourth = true;
                                                                                                }
                                                                                                if (!shouldJumpFourth) {
                                                                                                    return typeDirectory;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpFourth) {
                                                                                                shouldJumpFifth = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep22) {
                                                                                shouldJumpStep23 = true;
                                                                            }
                                                                            if (!shouldJumpStep23) {
                                                                                if (shouldJumpStep15) {
                                                                                    shouldJumpStep16 = true;
                                                                                }
                                                                                if (!shouldJumpStep16) {
                                                                                    if (shouldJumpStep11) {
                                                                                        shouldJumpStep12 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep23) {
                                                                            shouldJumpStep24 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep24) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep103) {
                                                    shouldJumpStep104 = true;
                                                }
                                                if (!shouldJumpStep104) {
                                                    if (enterBranchStep93 || (enterBranchStep46 || (enterBranchStep29 || (!shouldJumpStep25)))) {
                                                        enterBranchStep94 = Boolean(enterBranchStep93);
                                                        if (!enterBranchStep94) {
                                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                                            if (!enterBranchStep47) {
                                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                                if (!enterBranchStep30) {
                                                                    if (shouldJumpStep19) {
                                                                        shouldJumpStep20 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep94 || (enterBranchStep47 || (enterBranchStep30 || (!shouldJumpStep20)))) {
                                                            enterBranchStep95 = Boolean(enterBranchStep94);
                                                            if (!enterBranchStep95) {
                                                                enterBranchStep48 = Boolean(enterBranchStep47);
                                                                if (!enterBranchStep48) {
                                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                                    if (!enterBranchStep31) {
                                                                        if (shouldJumpStep16) {
                                                                            shouldJumpStep17 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep95 || (enterBranchStep48 || (enterBranchStep31 || (!shouldJumpStep17)))) {
                                                                enterBranchStep96 = Boolean(enterBranchStep95);
                                                                if (!enterBranchStep96) {
                                                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                                                    if (!enterBranchStep49) {
                                                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                                                        if (!enterBranchStep32) {
                                                                            if (shouldJumpStep12) {
                                                                                shouldJumpStep13 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep96 || (enterBranchStep49 || (enterBranchStep32 || (!shouldJumpStep13)))) {
                                                                    enterBranchStep97 = Boolean(enterBranchStep96);
                                                                    if (!enterBranchStep97) {
                                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                                        if (!enterBranchStep50) {
                                                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                                                            if (!enterBranchStep33) {
                                                                                if (shouldJumpEighth) {
                                                                                    shouldJumpStep9 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep97 || (enterBranchStep50 || (enterBranchStep33 || (!shouldJumpStep9)))) {
                                                                        enterBranchStep98 = Boolean(enterBranchStep97);
                                                                        if (!enterBranchStep98) {
                                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                                            if (!enterBranchStep51) {
                                                                                enterBranchStep34 = Boolean(enterBranchStep33);
                                                                                if (!enterBranchStep34) {
                                                                                    if (shouldJumpFifth) {
                                                                                        shouldJumpSixth = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep98 || (enterBranchStep51 || (enterBranchStep34 || (!shouldJumpSixth)))) {
                                                                            enterBranchStep99 = Boolean(enterBranchStep98);
                                                                            if (!enterBranchStep99) {
                                                                                enterBranchStep52 = Boolean(enterBranchStep51);
                                                                                if (!enterBranchStep52) {
                                                                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                                                                    if (!enterBranchStep35) {
                                                                                        if (shouldJumpFirst) {
                                                                                            shouldJumpSecond = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep99 || (enterBranchStep52 || (enterBranchStep35 || (!shouldJumpSecond)))) {
                                                                                if (!enterBranchStep99) {
                                                                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                                                                    if (!enterBranchStep53) {
                                                                                        skipSectionStep36 = Boolean(enterBranchStep35);
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            targetX = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            computedMetricNext = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            localDataTenth = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            stepGuard: {
                                                                                                if ((workItemAlt) != 2) {
                                                                                                    if ((workItemAlt) != 1) break stepGuard;
                                                                                                    StringUtils.assign(targetX, "coin_silver", 11);
                                                                                                } else {
                                                                                                    StringUtils.assign(targetX, "coin_gold", 9);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            board = Board.getCurrent();
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            queryResultNext = ZombieCarnieMonkey.snapEntityToCellCenter(board, targetX, target);
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            typeDirectory = queryResultNext;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                enterBranchStep89 = false;
                                                                                enterBranchStep88 = false;
                                                                                enterBranchStep87 = false;
                                                                                enterBranchStep86 = false;
                                                                                enterBranchStep81 = false;
                                                                                enterBranchStep80 = false;
                                                                                if (enterBranchStep53 || (!skipSectionStep36)) {
                                                                                    enterBranchStep54 = Boolean(enterBranchStep53);
                                                                                    if (enterBranchStep54 || ((targetX & 1) != 0)) {
                                                                                        if (!enterBranchStep54) {
                                                                                            result = localDataTenth;
                                                                                        }
                                                                                        enterBranchStep43 = false;
                                                                                        enterBranchStep42 = false;
                                                                                        Memory.release(result);
                                                                                    }
                                                                                }
                                                                                skipSectionStep36 = false;
                                                                                enterBranchStep28 = false;
                                                                                if (typeDirectory != 0) {
                                                                                    if (typeDirectory.positionY >= 490.0) {
                                                                                        targetX = typeDirectory.positionX;
                                                                                        computedMetricNext = typeDirectory.positionZ;
                                                                                        typeDirectory.setPosition(targetX);
                                                                                        if ((Memory.readInt32(typeDirectory, 360)) == 1) {
                                                                                            Memory.writeFloat64(localDataAlt, 0.0);
                                                                                            localDataExtra = 0;
                                                                                            Memory.writeFloat64(localDataNext, 0.0);
                                                                                            ZombieCarnieMonkey.processEntityLogicSecondary(typeDirectory, localDataAlt, localDataNext, localDataEighth);
                                                                                            Engine.executeHelperVariant31(typeDirectory, localDataAlt, localDataNext, localDataEighth);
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
                                            if (shouldJumpStep104) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            if (!shouldJumpStep25) {
                                                skipSectionStep21 = Boolean(shouldJumpStep20);
                                                if (!skipSectionStep21) {
                                                    skipSectionStep18 = Boolean(shouldJumpStep17);
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        skipSectionStep14 = Boolean(shouldJumpStep13);
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                skipSectionSeventh = Boolean(shouldJumpSixth);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    skipSectionThird = Boolean(shouldJumpSecond);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        return typeDirectory;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    boardAlt = Board.getCurrent();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    computedMetricNext = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    localDataTenth = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = (((workItemAlt) == 9) ? 13 : 7) << 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.copy((targetX | 1), (((workItemAlt) == 9) ? "present_shiny" : "present"), (((workItemAlt) == 9) ? 13 : 7));
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.writeUint8((targetX | 1) + (((workItemAlt) == 9) ? 13 : 7), 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    queryResultAlt = ZombieCarnieMonkey.snapEntityToCellCenter(boardAlt, targetX, target);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    typeDirectory = queryResultAlt;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep64 = false;
                                            if (!skipSectionStep21) {
                                                shouldJumpStep63 = false;
                                                if (!skipSectionStep18) {
                                                    shouldJumpStep62 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep61 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep60 = false;
                                                            if (!skipSectionSeventh) {
                                                                shouldJumpStep59 = false;
                                                                if (!skipSectionThird) {
                                                                    shouldJumpStep59 = true;
                                                                }
                                                                if (shouldJumpStep59) {
                                                                    shouldJumpStep60 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep60) {
                                                                shouldJumpStep61 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep61) {
                                                            shouldJumpStep62 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep62) {
                                                        shouldJumpStep63 = true;
                                                    }
                                                }
                                                if (shouldJumpStep63) {
                                                    shouldJumpStep64 = true;
                                                }
                                            }
                                            if (shouldJumpStep64) {
                                                enterBranchStep86 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep105) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        skipSectionStep21 = false;
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            targetX = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            computedMetricNext = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            localDataTenth = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            StringUtils.assign(targetX, "gem_diamond", 11);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            boardAux = Board.getCurrent();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            queryResultAux = ZombieCarnieMonkey.snapEntityToCellCenter(boardAux, targetX, target);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            typeDirectory = queryResultAux;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep69 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep68 = false;
                                            if (!skipSectionStep14) {
                                                shouldJumpStep67 = false;
                                                if (!skipSectionStep10) {
                                                    shouldJumpStep66 = false;
                                                    if (!skipSectionSeventh) {
                                                        shouldJumpStep65 = false;
                                                        if (!skipSectionThird) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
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
                                            enterBranchStep87 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep106) {
                                        shouldJumpStep107 = true;
                                        break;
                                    }
                                    skipSectionStep18 = false;
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    boardExtra = Board.getCurrent();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultExtra = ZombieCarnieMonkey.getStaticClassVariant4();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(boardExtra, 992), queryResultExtra);
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep75 = false;
                                    if (!skipSectionStep14) {
                                        shouldJumpStep74 = false;
                                        if (!skipSectionStep10) {
                                            shouldJumpStep73 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep72 = false;
                                                if (!skipSectionThird) {
                                                    shouldJumpStep71 = false;
                                                    if (queryResultFifth != 0) {
                                                        queryResult = ZombieCarnieMonkey.processEntityLogicVariant62();
                                                        shouldJumpStep70 = false;
                                                        if ((queryResult & 1) != 0) {
                                                            boardNext = Board.getCurrent();
                                                            queryResultSixth = ZombieCarnieMonkey.snapEntityToCellCenter(boardNext, "lawn_mower", target);
                                                            typeDirectory = queryResultSixth;
                                                            shouldJumpStep70 = true;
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
                                        enterBranchStep88 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep107) {
                                    shouldJumpStep108 = true;
                                    break;
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                typeDirectory = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                return typeDirectory;
                                            }
                                        }
                                    }
                                }
                                skipSectionStep14 = false;
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            boardFifth = Board.getCurrent();
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            targetX = 12;
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            localDataNinth = StringUtils.packAscii("spro");
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            queryResultSeventh = ZombieCarnieMonkey.snapEntityToCellCenter(boardFifth, targetX, target);
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            typeDirectory = queryResultSeventh;
                                        }
                                    }
                                }
                                shouldJumpStep78 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep77 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep76 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep76 = true;
                                        }
                                        if (shouldJumpStep76) {
                                            shouldJumpStep77 = true;
                                        }
                                    }
                                    if (shouldJumpStep77) {
                                        shouldJumpStep78 = true;
                                    }
                                }
                                if (shouldJumpStep78) {
                                    enterBranchStep89 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep108) {
                                shouldJumpStep109 = true;
                                break;
                            }
                            skipSectionStep10 = false;
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    targetX = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricNext = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataTenth = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 22;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultEighth = ZombieCarnieMonkey.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultEighth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("ger");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupwizardfinger"));
                                        queryResultNinth = ZombieCarnieMonkey.processEntityLogicSixth((typeDirectory + 8), "powerupwizardfinger");
                                        workItemAlt = queryResultNinth;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                            WeakRef.copyAssign(entityWeakRefExtra, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefExtra);
                                        WeakRef.clear(entityWeakRefExtra);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("ger");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 24;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultTenth = ZombieCarnieMonkey.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultTenth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("poweruppinchzombie"));
                                        computedMetricAlt = "poweruppinchzombie";
                                        queryResultSlot11 = ZombieCarnieMonkey.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot11;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAux);
                                        WeakRef.clear(entityWeakRefAux);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 23;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot12 = ZombieCarnieMonkey.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot12 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflickzombie"));
                                        computedMetricAlt = "powerupflickzombie";
                                        queryResultSlot13 = ZombieCarnieMonkey.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot13;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 30;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot14 = ZombieCarnieMonkey.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot14 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("wer");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflamethrower"));
                                        computedMetricAlt = "powerupflamethrower";
                                        queryResultSlot15 = ZombieCarnieMonkey.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot15;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRefNext);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("wer");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 34;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot16 = ZombieCarnieMonkey.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot16 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataAlt = 30;
                                        localDataFifth = 0;
                                        queryResultSlot17 = ZombieCarnieMonkey.processEntityLogicSixth((typeDirectory + 8), localDataAlt);
                                        workItemAlt = queryResultSlot17;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRef);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRef);
                                        WeakRef.clear(entityWeakRef);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 30;
                                            localDataFifth = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    boardSixth = Board.getCurrent();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot18 = Engine.executeHelperVariant152();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricAux = queryResultSlot18 - ((queryResultSlot18 / (((computedMetricNext - targetX) >> 3) * 12297829382473034411)) * (((computedMetricNext - targetX) >> 3) * 12297829382473034411));
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ZombieCarnieMonkey.snapEntityToCellCenter(boardSixth, (targetX + (computedMetricAux * 24)), target);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    workItemNext = targetX;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    typeDirectory = computedMetricExtra;
                                }
                            }
                            shouldJumpStep27 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep26 = false;
                                if (!skipSectionThird) {
                                    if (workItemNext == 0) {
                                        shouldJumpStep26 = true;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                enterBranchStep28 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep109) {
                            shouldJumpStep110 = true;
                            break;
                        }
                        if (shouldJumpStep56) {
                            shouldJumpStep57 = true;
                            break;
                        }
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                workItem = computedMetricNext;
                            }
                        }
                        shouldJumpStep39 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep38 = false;
                            if (!skipSectionThird) {
                                shouldJumpStep37 = false;
                                if (workItem != workItemNext) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    computedMetricNext = workItemNext;
                                    result = targetX;
                                    shouldJumpStep37 = true;
                                }
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep42 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep110) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    if (shouldJumpStep57) {
                        shouldJumpStep58 = true;
                        break;
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            computedMetricNext = workItemNext;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            result = workItemNext;
                        }
                    }
                    shouldJumpStep41 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep40 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep40 = true;
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                    }
                    if (shouldJumpStep41) {
                        enterBranchStep43 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep111) {
                    shouldJumpStep112 = true;
                    break;
                }
                skipSectionSeventh = false;
                if (!skipSectionThird) {
                    boardSeventh = Board.getCurrent();
                }
                if (!skipSectionThird) {
                    computedMetricFifth = "sun_small";
                }
                if (!skipSectionThird) {
                    queryResultSlot19 = ZombieCarnieMonkey.snapEntityToCellCenter(boardSeventh, computedMetricFifth, target);
                }
                if (!skipSectionThird) {
                    typeDirectory = queryResultSlot19;
                }
                shouldJumpStep79 = false;
                if (!skipSectionThird) {
                    shouldJumpStep79 = true;
                }
                if (shouldJumpStep79) {
                    enterBranchStep80 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep112) {
                shouldJumpStep113 = true;
                break;
            }
            skipSectionThird = false;
            boardEighth = Board.getCurrent();
            targetX = 0;
            computedMetricNext = 0;
            localDataTenth = 0;
            targetX = 6;
            localDataNinth = StringUtils.packAscii("sun");
            queryResultSlot20 = ZombieCarnieMonkey.snapEntityToCellCenter(boardEighth, targetX, target);
            typeDirectory = queryResultSlot20;
            enterBranchStep81 = true; continue;
            break;
        }
    }

    static snapEntityToCellCenter(context) {
        let queryResult = Engine.invokeExecuteHelperVariant22Helper();
        BoardEntity.setPosition3D(queryResult, context);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChicken", 1096);
        }
    }

    static getZombieChickenProps(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieCarnieMonkey.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieMonkey.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3592, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieChicken", rtClassAlt, ZombieChicken.createInstance);
                ZombieCarnieMonkey.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3592);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieMonkey", workItem, ZombieCarnieMonkey.createInstance);
            ZombieCarnieMonkey.registerReflectionVariant2();
            result = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieMonkey", 1096);
        }
    }

    getZombieCarnieMonkeyProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieCarnieMonkey.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processMonkeyShock(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "monkey_shock", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processMonkeyBurn(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(zombie, "monkey_burn", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(zombie, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static getLevelModuleManager(zombie) {
        return Engine.executeHelperVariant65(Memory.readInt64(engine.app), Memory.readInt32(zombie));
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieMonkey.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieChickenProps", workItem, ZombieChickenProps.createInstance);
            ZombieCarnieMonkey.registerReflectionVariant3();
            result = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenProps", 600);
        }
    }

    static getStaticClassVariant3() {
        if (!ZombieCarnieMonkeyProps._cachedRtClass) {
            ZombieCarnieMonkeyProps._cachedRtClass = RtClass.create("ZombieCarnieMonkeyProps", ZombieChicken.getStaticClass());
            ZombieCarnieMonkeyProps.registerReflection();
        }
        return ZombieCarnieMonkeyProps._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieMonkeyProps", 608);
        }
    }

    static getStaticClassVariant4() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", BoardEntity.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

    static getLawnMower(target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = target;
        workItemNext = Memory.readInt64(ZombieCarnieMonkey.staticDescriptorPrimary);
        if (workItemNext == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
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
            workItemNext = allocatedBuffer;
        }
        Engine.invokeGetInstanceHelperVariant24(workItemNext, 66, localDataNext);
        workItemNext = (resolvedEntity) & 255;
        do {
            queryResult = Engine.executeHelperVariant165(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    rtClass = LawnMower.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                }
                WeakRef.clear(entityWeakRef);
                if (resolvedEntity != 0) {
                    if ((Memory.readInt32(resolvedEntity, 152)) == (workItemNext)) {
                        workItem = Memory.readInt64(outResult, 8);
                        if (workItem != Memory.readInt64(outResult, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            Engine.executeHelperVariant144(outResult, localData);
                        }
                    }
                }
                Engine.executeHelperVariant164(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.invokeClearHelperVariant2(localDataNext);
        return queryResultNext;
    }

    static processEntityLogicVariant62(zombie) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItemFifth = 0;
        workItemSixth = engine.app;
        do {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchSeventh = false;
            shouldJumpStep20 = false;
            while (true) {
                enterBranchStep10 = false;
                shouldJumpStep19 = false;
                while (true) {
                    if (enterBranchStep10 || (enterBranchSeventh || ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472) + (workItemFifth << 2)) + 392)) != 0))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                ZombieCarnieMonkey.getLawnMower(result, (workItemFifth), computedMetric);
                                result = localData;
                                workItemAux = localDataNext;
                                workItemExtra = localData;
                                if (result == workItemAux) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpThird = false;
                            }
                        }
                        if (enterBranchStep11 || (enterBranchEighth || (!shouldJumpFirst))) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (!enterBranchStep12) {
                                skipSectionStep9 = Boolean(enterBranchEighth);
                            }
                            do {
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItem = (Memory.readInt32((Memory.readInt64(workItemExtra)) + 156)) != 3;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItemNext = workItemExtra;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItemExtra = workItemExtra + 8;
                                    }
                                }
                                if (!enterBranchStep12) {
                                    if (!skipSectionStep9) {
                                        workItemSeventh = Memory.readInt64(workItemNext);
                                    }
                                }
                                shouldJumpStep16 = false;
                                if (!enterBranchStep12) {
                                    shouldJumpStep15 = false;
                                    if (!skipSectionStep9) {
                                        shouldJumpStep14 = false;
                                        if (!workItem) {
                                            if (workItemAux != workItemExtra) {
                                                shouldJumpStep14 = true;
                                            }
                                            if (!shouldJumpStep14) {
                                                workItemSeventh = 0;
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
                            } while (shouldJumpStep16);
                            if (enterBranchStep12 || (!skipSectionStep9)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (enterBranchStep13 || (result != 0)) {
                                    enterBranchStep10 = false;
                                    localDataNext = result;
                                    Memory.release(result);
                                }
                            }
                            skipSectionStep9 = false;
                            enterBranchSeventh = false;
                            result = workItemSeventh == 0;
                            if ((result & 1) == 0) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                return result;
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    enterBranchFifth = Boolean(shouldJumpFourth);
                    if (!enterBranchFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                        if (!skipSectionSecond) {
                            result = 0;
                        }
                    }
                    shouldJumpStep18 = false;
                    if (enterBranchFifth || (!skipSectionSecond)) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        shouldJumpStep17 = false;
                        if (enterBranchSixth || ((0 & 1) == 0)) {
                            workItemAlt = workItemFifth <= 3;
                            workItemFifth = workItemFifth + 1;
                            if (workItemAlt) {
                                shouldJumpStep17 = true;
                            }
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                        break;
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    workItemSeventh = 0;
                    if (result != 0) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                    break;
                }
                enterBranchSeventh = true; continue;
                break;
            }
        } while (shouldJumpStep20);
    }

}
