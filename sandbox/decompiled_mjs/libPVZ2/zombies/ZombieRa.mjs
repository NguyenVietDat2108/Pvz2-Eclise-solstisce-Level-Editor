/**
 * ZombieRa extends Zombie
 * Hierarchy: ZombieRa -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieRa extends Zombie {
    constructor() {
        super();
        this.sunCurrencyCollected = null;
        this.sunCurrencyClaimed = null;
        this.sunsClaimed = null;
    }

    getRtClass() {
        if (!ZombieRa._cachedRtClass) {
            ZombieRa._cachedRtClass = RtClass.create("ZombieRa", Zombie.getStaticClass());
            ZombieRa.registerReflection();
        }
        return ZombieRa._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0;
        super.initialize();
        localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieRa.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot227, localDataNext);
        return queryResult;
    }

    onScaleOrStateChanged() {
        let result = 0;
        result = this;
        if ((result.teamFlags & 1) == 0) {
            return result;
        }
        return ZombieRa.processRaLogic(result, 1);
    }

    canStealResource() {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let targetX = 0.0, computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResultAlt = this.getStolenResourceCount();
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep10 = false;
        enterBranchStep11 = false;
        shouldJumpStep21 = false;
        shouldJumpStep37 = false;
        while (true) {
            shouldJumpStep20 = false;
            shouldJumpStep36 = false;
            while (enterBranchStep11 || true) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                shouldJumpStep19 = false;
                enterBranchStep24 = false;
                enterBranchStep25 = false;
                shouldJumpStep35 = false;
                while (true) {
                    shouldJumpStep34 = false;
                    while (enterBranchStep25 || true) {
                        enterBranchStep26 = Boolean(enterBranchStep25);
                        shouldJumpStep33 = false;
                        if (enterBranchStep26 || (enterBranchStep24 || (enterBranchStep12 || (enterBranchStep10 || ((queryResultAlt & 1) == 0))))) {
                            enterBranchStep27 = Boolean(enterBranchStep26);
                            shouldJumpStep32 = false;
                            if (!enterBranchStep27) {
                                if (enterBranchStep24) {
                                    shouldJumpStep32 = true;
                                }
                                if (!shouldJumpStep32) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                    shouldJumpStep18 = false;
                                    if (!enterBranchStep13) {
                                        if (enterBranchStep10) {
                                            shouldJumpStep18 = true;
                                        }
                                        if (!shouldJumpStep18) {
                                            queryResult = Zombie.hasSecondaryEatTarget(this);
                                            shouldJumpThird = false;
                                            shouldJumpEighth = false;
                                        }
                                    }
                                    if (shouldJumpStep18) {
                                        shouldJumpStep19 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                            if (!shouldJumpStep33) {
                                if (enterBranchStep27 || (!shouldJumpStep19)) {
                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                    if (enterBranchStep28 || (enterBranchStep13 || ((queryResult & 1) == 0))) {
                                        enterBranchStep29 = Boolean(enterBranchStep28);
                                        if (!enterBranchStep29) {
                                            enterBranchStep14 = Boolean(enterBranchStep13);
                                            if (!enterBranchStep14) {
                                                shouldJumpSecond = false;
                                                shouldJumpSeventh = false;
                                            }
                                        }
                                        if (enterBranchStep29 || (enterBranchStep14 || ((this.teamFlags & 1) == 0))) {
                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                            if (!enterBranchStep30) {
                                                enterBranchStep15 = Boolean(enterBranchStep14);
                                                if (!enterBranchStep15) {
                                                    queryResultNext = this.getZombieRaProps();
                                                    shouldJumpFirst = false;
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                            if (enterBranchStep30 || (enterBranchStep15 || ((this.sunCurrencyClaimed + this.sunCurrencyCollected) < (Memory.readInt32(queryResultNext, 564))))) {
                                                enterBranchStep31 = Boolean(enterBranchStep30);
                                                if (!enterBranchStep31) {
                                                    enterBranchStep16 = Boolean(enterBranchStep15);
                                                    if (!enterBranchStep16) {
                                                        if (((Memory.atomicLoad(ZombieRa.staticDescriptorPrimary)) & 1) == 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep31 || (enterBranchStep16 || (!shouldJumpSixth))) {
                                                    if (!enterBranchStep31) {
                                                        enterBranchStep17 = Boolean(enterBranchStep16);
                                                    }
                                                    enterBranchStep25 = false;
                                                    enterBranchStep24 = false;
                                                    if (!enterBranchStep17) {
                                                        if (((Memory.atomicLoad(ZombieRa.staticDescriptorSecondary)) & 1) == 0) {
                                                            shouldJumpFirst = true;
                                                        }
                                                    }
                                                    if (enterBranchStep17 || (!shouldJumpFirst)) {
                                                        enterBranchStep11 = false;
                                                        enterBranchStep10 = false;
                                                        computedMetricNext = ((Memory.readUint8(ZombieRa.staticDescriptorTertiary)) != 0) ? 774.0 : 0.0;
                                                        targetX = this.positionX;
                                                        computedMetric = 0.0;
                                                        if (targetX <= computedMetricNext) {
                                                            computedMetric = ((Memory.readUint8(ZombieRa.staticDescriptorFourth)) != 0) ? 262.0 : computedMetric;
                                                            if (targetX >= computedMetric) {
                                                                return 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpSixth) {
                                                shouldJumpSeventh = true;
                                            }
                                            if (!shouldJumpSeventh) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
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
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                            break;
                        }
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                            break;
                        }
                        if (!shouldJumpStep9) {
                            skipSectionFifth = Boolean(shouldJumpFourth);
                            if (!skipSectionFifth) {
                                result = 0;
                            }
                            if (!skipSectionFifth) {
                                return result;
                            }
                        }
                        if (!skipSectionFifth) {
                            queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieRa.staticDescriptorPrimary);
                        }
                        shouldJumpStep22 = false;
                        if (!skipSectionFifth) {
                            if (queryResultAux == 0) {
                                shouldJumpStep22 = true;
                            }
                        }
                        if (shouldJumpStep22) {
                            enterBranchStep24 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    if (!skipSectionFifth) {
                        Memory.writeUint8(ZombieRa.staticDescriptorTertiary, 1);
                    }
                    if (!skipSectionFifth) {
                        NativeRuntime.StaticInitGuard.release(ZombieRa.staticDescriptorPrimary);
                    }
                    shouldJumpStep23 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep23 = true;
                    }
                    if (shouldJumpStep23) {
                        enterBranchStep25 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                    break;
                }
                skipSectionFifth = false;
                queryResultExtra = NativeRuntime.StaticInitGuard.acquire(ZombieRa.staticDescriptorSecondary);
                if (queryResultExtra == 0) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
                break;
            }
            if (shouldJumpStep20) {
                shouldJumpStep21 = true;
                break;
            }
            Memory.writeUint8(ZombieRa.staticDescriptorFourth, 1);
            NativeRuntime.StaticInitGuard.release(ZombieRa.staticDescriptorSecondary);
            enterBranchStep11 = true; continue;
            break;
        }
    }

    getStolenResourceCount() {
        let queryResultNext = 0;
        let queryResult = this.isInState("ZS_RA_PoweringDown");
        if ((queryResult & 1) == 0) {
            queryResultNext = Zombie.isDyingOrDead(this);
            if ((queryResultNext & 1) == 0) {
                return this.positionX >= 770.0;
            }
        }
        return 1;
    }

    releaseStolenResources(target) {
        let queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.sunsClaimed = this.sunsClaimed - 1;
        this.sunCurrencyClaimed = this.sunCurrencyClaimed - target;
        result = this;
        if ((result.sunsClaimed - 1) <= 0) {
            queryResult = this.isInState("ZS_RA_Claiming");
            result = queryResult;
            if ((result & 1) != 0) {
                this.enterState("ZS_RA_PoweringDown");
                animRig = Zombie.getAnimRig(this);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
                animRig.playSpecialActivateAnim(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
            }
        }
        return result;
    }

    startResourceSteal(target) {
        let queryResultNext = 0;
        let result = 0;
        this.sunsClaimed = this.sunsClaimed + 1;
        this.sunCurrencyClaimed = this.sunCurrencyClaimed + target;
        let queryResult = this.isInState("ZS_Walk");
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZS_Eat");
            result = queryResultNext;
            if ((result & 1) == 0) return result;
        }
        this.enterState("ZS_RA_Claiming");
        let animRig = Zombie.getAnimRig(this);
        animRig.updateCustomVisualStage();
        BoardEntity.playSound(this, "Play_RaZombie_WandActivate", 0.0);
        let computedMetric = BoardEntity.playSound(this, "Play_RaZombie_SunSuck", 0.0);
        return computedMetric;
    }

    stopResourceSteal(target) {
        this.sunCurrencyCollected = this.sunCurrencyCollected + target;
        return;
    }

    setupFromProperties() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.sunsClaimed = 0;
        this.sunCurrencyCollected = 0.0;
        let board = Board.getCurrent(this);
        let queryResult = ZombieRa.getStaticClassVariant2();
        let queryResultNext = Board.spawnGridItemAtCell(board, queryResult);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResultNext.syncAttachedEntities(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    onSpecialStateInterrupted() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = this.isInState("ZS_RA_Claiming");
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.sunsClaimed >= 1) {
                do {
                    queryResultNext = this.releaseStolenResources(5);
                    result = queryResultNext;
                } while (this.sunsClaimed > 0);
            }
            this.sunCurrencyClaimed = 0;
        }
        return result;
    }

    updateWaterSubmersion() {
        return this.processRaLogic(0);
    }

    onDeathCleanup() {
        this.processRaLogic(0);
        let computedMetric = BoardEntity.playSound(this, "Play_RaZombie_Death", 0.0);
        return computedMetric;
    }

    enterStateClaiming() {
        return;
    }

    updateStateClaiming() {
        return;
    }

    exitStateClaiming() {
        return;
    }

    enterStatePoweringDown() {
        return;
    }

    updateStatePoweringDown() {
        return;
    }

    exitStatePoweringDown() {
        return;
    }

    static onGravestoneSunOnDestructionHook(zombie) {
        Memory.writeInt32(zombie, 136, ((Memory.readInt32(zombie, 136)) | 1));
        return;
    }

    static processGravestoneSunOnDestructionLogicSecondary(zombie, target, context) {
        let computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItem) {
            Memory.writeBlock128(localData, simd_pack_f32x2(0.0, 0.0));
            workItemNext = 0;
            computedMetric = 1.0;
            computedMetricNext = 3.1415927;
            computedMetricAlt = 1.5707964;
            computedMetricAux = 100.0;
            do {
                Engine.executeHelperVariant29(Memory.readInt64(workItem + (workItemNext << 3)), 1);
                computedMetricFifth = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) + 1;
                (Memory.readInt64((Memory.readInt64(target)) + (workItemNext << 3))).setPosition(context, (((workItemNext + 1) * computedMetricNext) / computedMetricFifth), computedMetricFifth);
                computedMetricSixth = Math.sin((((workItemNext + 1) * computedMetricNext) / computedMetricFifth) + computedMetricAlt);
                Memory.writeBlock128(localDataNext, (computedMetricSixth * computedMetricAux));
                computedMetricSeventh = Math.cos((((workItemNext + 1) * computedMetricNext) / computedMetricFifth) + computedMetricAlt);
                computedMetricEighth = simd_pack_f32x2((Memory.readFloat32(localDataNext) + Memory.readFloat32(context)), (Memory.readFloat32(localDataFifth) + Memory.readFloat32(context, 4)));
                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(context, 8) - (computedMetricSeventh * computedMetricAux)));
                Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localDataNext) + Memory.readFloat32(context)));
                Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataFifth) + Memory.readFloat32(context, 4)));
                queryResult = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionLogic(Memory.readInt64((Memory.readInt64(target)) + (workItemNext << 3)), context, localDataAlt, 3, computedMetricExtra, computedMetricEighth, simd_pack_f32x2(Memory.readFloat32(localDataNext), Memory.readFloat32(localDataFifth)), Memory.readFloat32(context, 8));
                result = queryResult;
                workItem = Memory.readInt64(target);
                workItemNext = workItemNext + 1;
            } while (workItemNext < ((Memory.readInt64(target, 8) - workItem) >> 3));
        }
        return result;
    }

    static processSunSmall(target, context, options) {
        let workItemEighth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        workItemAlt = context;
        workItemAux = target;
        typeDirectory = Memory.readInt64(ZombieRa.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getCollectableTypeDirectory();
        localData = 0;
        localDataNext = 0;
        localData = 6;
        let queryResult = Engine.executeHelperVariant22((typeDirectory + 8), localData);
        workItemExtra = queryResult;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemFifth = Memory.readInt32(typeDirectory, 348);
        typeDirectory = Memory.readInt64(ZombieRa.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getCollectableTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant22((typeDirectory + 8), "sun_small");
        workItemExtra = queryResultNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        result = queryResultAlt;
        typeDirectory = Memory.readInt32(typeDirectory, 348);
        Memory.writeInt32(workItemSixth, (workItemAux / workItemFifth));
        let computedMetric = (workItemAux) - ((workItemAux / workItemFifth) * (workItemFifth));
        Memory.writeInt32(options, (computedMetric / typeDirectory));
        let computedMetricNext = computedMetric - ((computedMetric / typeDirectory) * (typeDirectory));
        Memory.writeInt32(workItemSeventh, computedMetricNext);
        workItemNext = computedMetricNext;
        if (((workItemAlt) & 1) != 0) {
            workItemEighth = (workItemNext) < 1;
            workItem = Memory.readInt32(options);
            workItemNext = workItemFifth / typeDirectory;
            if (!workItemEighth) {
                Memory.writeInt32(options, ((workItem) + 1));
                workItem = (workItem) + 1;
            }
            if ((workItem) == (workItemNext)) {
                Memory.writeInt32(workItemSixth, ((Memory.readInt32(workItemSixth)) + 1));
                Memory.writeInt32(options, 0);
            }
            Memory.writeInt32(workItemSeventh, 0);
        }
        return result;
    }

    static processSunSmallSecondary(zombie, target, context, options, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localData = workItemSlot12;
        let queryResultExtra = ZombieRa.processSunSmall(zombie, context, (options & 1), localDataNinth, localDataTenth, localDataEighth);
        result = queryResultExtra;
        workItemAux = workItemSlot13;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = target;
        if ((workItemSlot14 & 1) != 0) {
            localDataNinth = 0;
        }
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        workItemSixth = localDataTenth;
        shouldJumpStep11 = false;
        if (workItemSixth >= 1) {
            workItemSeventh = 30067;
            workItemEighth = 0;
            workItemNinth = 6;
            workItemTenth = 110;
            workItemSlot11 = localDataNext | 1;
            shouldJumpStep10 = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemNinth;
                Memory.writeUint8(workItemSlot11, 2, (workItemTenth));
                Memory.writeUint16(workItemSlot11, (workItemSeventh));
                localDataAlt = 0;
                queryResultFifth = Engine.invokeExecuteHelperVariant22Helper(result, localDataNext);
                localDataSlot11 = queryResultFifth;
                result = queryResultFifth;
                workItem = localDataSixth;
                shouldJumpStep9 = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpStep9 = true;
                    }
                } else {
                    queryResultSixth = ZombieRa.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
                    result = queryResultSixth;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataExtra);
                        result = queryResult;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                workItemEighth = (workItemEighth) + 1;
            } while (workItemEighth < (workItemSixth));
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
        }
        workItemEighth = localDataNinth;
        shouldJumpEighth = false;
        if (workItemEighth > 0) {
            workItemExtra = 108;
            workItemSixth = localDataFifth + 8;
            workItemSeventh = localDataNext | 1;
            workItemNinth = 0;
            workItemTenth = Memory.readInt64("sun_small");
            workItemSlot11 = 18;
            shouldJumpSeventh = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemSlot11;
                Memory.writeInt64(workItemSeventh, workItemTenth);
                Memory.writeUint8(workItemSeventh, 8, (workItemExtra));
                queryResultSeventh = Engine.invokeExecuteHelperVariant22Helper(result, localDataNext);
                localDataSlot11 = queryResultSeventh;
                result = queryResultSeventh;
                workItem = localDataSixth;
                shouldJumpSixth = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    queryResultEighth = ZombieRa.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
                    result = queryResultEighth;
                    if ((localDataNext & 1) != 0) {
                        queryResultNext = Memory.release(localDataExtra);
                        result = queryResultNext;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                workItemNinth = (workItemNinth) + 1;
            } while (workItemNinth < (workItemEighth));
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
        } else {
            workItemSixth = localDataFifth + 8;
        }
        let queryResultNinth = ZombieRa.processGravestoneSunOnDestructionLogicTertiary(localDataFifth, Memory.readInt64(workItemSixth));
        result = queryResultNinth;
        workItemSlot11 = target;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || ((localData & 1) != 0)) {
                if (!enterBranchFifth) {
                    result = localDataFifth;
                    if (Memory.readInt64(workItemSixth) == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                    workItemFifth = 3289776128;
                    workItemEighth = 0;
                    workItemTenth = workItemExtra;
                    computedMetricNext = 3.1415927;
                    computedMetricAlt = 1.5707964;
                    computedMetricAux = 100.0;
                    do {
                        Engine.executeHelperVariant29(Memory.readInt64(result + (workItemEighth << 3)), 1);
                        (Memory.readInt64(workItemSeventh + (workItemEighth << 3))).setPosition(workItemSlot11);
                        computedMetric = ((workItemEighth + 1) * computedMetricNext) / (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1);
                        queryResultTenth = Math.sin((computedMetric + computedMetricAlt), (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1));
                        queryResultAux = Math.cos(computedMetric + computedMetricAlt);
                        Memory.writeFloat32(localDataNext, (queryResultTenth * computedMetricAux));
                        localDataAlt = 0;
                        Memory.writeFloat32(localDataAux, (-(queryResultAux * computedMetricAux)));
                        localDataSlot11 = 0;
                        Engine.executeHelperVariant31(Memory.readInt64(localDataFifth + (workItemEighth << 3)), localDataNext, localDataSlot11, 1);
                        result = localDataFifth;
                        workItem = Memory.readInt64(workItemSixth);
                        workItemEighth = workItemEighth + 1;
                    } while (workItemEighth < ((workItem - result) >> 3));
                    workItemExtra = workItemTenth;
                    if (workItem == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                }
                enterBranchFifth = false;
                workItemFifth = 0;
                workItemSeventh = workItemExtra;
                do {
                    if (((workItemAux) & 1) != 0) {
                        ZombieRa.onGravestoneSunOnDestructionHook();
                    } else {
                        Engine.executeHelperVariant30();
                    }
                    result = localDataFifth;
                    workItemExtra = Memory.readInt64(workItemSixth);
                    workItemFifth = workItemFifth + 1;
                } while (workItemFifth < ((workItemExtra - result) >> 3));
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                if (result != workItemExtra) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAux = result + 8;
                    repeatStep4: while (true) {
                        localDataNext = Memory.readInt64(workItemAux - 8);
                        workItemAlt = Memory.readInt64(workItemAux - 8);
                        shouldJumpSecond = false;
                        if (workItem < workItemNext) {
                            Memory.writeInt64(workItem, workItemAlt);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            shouldJumpFirst = false;
                            if (workItemExtra != workItemAux) {
                                workItem = Memory.readInt64(outResult, 8);
                                workItemNext = Memory.readInt64(outResult, 16);
                                workItemAux = workItemAux + 8;
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = localDataFifth;
                                workItemExtra = workItemSeventh;
                                if (result != 0) {
                                    Memory.writeInt64(workItemSixth, result);
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                return result;
                            }
                        }
                        if (shouldJumpSecond) {
                            continue repeatStep4;
                        }
                        ZombieRa.processGravestoneSunOnDestructionLogicFifth(outResult, localDataNext);
                        shouldJumpThird = false;
                        if (workItemExtra != workItemAux) {
                            workItem = Memory.readInt64(outResult, 8);
                            workItemNext = Memory.readInt64(outResult, 16);
                            workItemAux = workItemAux + 8;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            continue repeatStep4;
                        }
                        break;
                    }
                    result = localDataFifth;
                }
                workItemExtra = workItemSeventh;
                if (result != 0) {
                    Memory.writeInt64(workItemSixth, result);
                    queryResultAlt = Memory.release(result);
                    return queryResultAlt;
                }
                return result;
            }
            ZombieRa.processGravestoneSunOnDestructionLogicSecondary(result, localDataFifth, workItemSlot11);
            result = localDataFifth;
            if (Memory.readInt64(workItemSixth) != result) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        if (result != 0) {
            Memory.writeInt64(workItemSixth, result);
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processGravestoneSunOnDestructionLogicTertiary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieRa.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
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

    static processGravestoneSunOnDestructionLogicFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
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
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processGravestoneSunOnDestructionLogicFifth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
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
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRa", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieRa.getStaticClass(), [
            { stateId: 16, name: "ZS_RA_Claiming", onEnter: "enterStateClaiming", onUpdate: "updateStateClaiming", onExit: "exitStateClaiming" },
            { stateId: 17, name: "ZS_RA_PoweringDown", onEnter: "enterStatePoweringDown", onUpdate: "updateStatePoweringDown", onExit: "exitStatePoweringDown" },
        ]);
    }

    processRaLogic(target) {
        let board = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0;
        result = this;
        workItem = target;
        stepGuard: {
            if (result.sunCurrencyCollected >= 1) {
                board = Board.getCurrent();
                targetX = this.positionX;
                localData = this.positionZ;
                ZombieRa.processSunSmallSecondary(board, targetX, this.sunCurrencyCollected, 0, 0, ((workItem) & 1), 0, localDataAlt);
                result = localDataAlt;
                if (result != 0) {
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                if (this.sunCurrencyCollected >= 250) {
                    queryResultNext = Engine.executeHelperVariant57();
                    localData = 0;
                    localDataNext = 0;
                    targetX = 0;
                    queryResultAlt = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot233));
                    workItem = queryResultNext;
                    workItemNext = Memory.readInt64(EngineGlobals.staticSlot233);
                    workItemAlt = queryResultAlt;
                    if (workItemAlt >= -16) break stepGuard;
                    if (workItemAlt < 23) {
                        targetX = workItemAlt << 1;
                        workItemAux = targetX | 1;
                        if (workItemAlt != 0) {
                            Memory.copy(workItemAux, workItemNext, workItemAlt);
                            Memory.writeUint8(workItemAux + workItemAlt, 0);
                            Engine.invokeProcessEntityLogicVariant59Helper(workItem, targetX, 100.0);
                            Engine.executeHelperVariant57();
                            queryResultAux = Engine.executeHelperVariant58();
                            result = queryResultAux;
                            this.sunCurrencyCollected = 0;
                            return result;
                        }
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Engine.invokeProcessEntityLogicVariant59Helper(workItem, targetX, 100.0);
                        Engine.executeHelperVariant57();
                        queryResultAux = Engine.executeHelperVariant58();
                        result = queryResultAux;
                        this.sunCurrencyCollected = 0;
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    targetX = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, workItemNext, workItemAlt);
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Engine.invokeProcessEntityLogicVariant59Helper(workItem, targetX, 100.0);
                    Engine.executeHelperVariant57();
                    queryResultAux = Engine.executeHelperVariant58();
                    result = queryResultAux;
                }
                this.sunCurrencyCollected = 0;
            }
            return result;
        }
        RuntimeError.throwLengthError(targetX);
    }

    getZombieRaProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieRa.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRa.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRa.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRa.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieRaProps", workItem, ZombieRaProps.createInstance);
            ZombieRa.registerReflectionVariant2();
            result = Memory.readInt64(ZombieRa.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRaProps", 568);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieRaSubSystem._cachedRtClass) {
            ZombieRaSubSystem._cachedRtClass = RtClass.create("ZombieRaSubSystem", Zombie.getStaticClass());
            ZombieRaSubSystem.registerReflection();
        }
        return ZombieRaSubSystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunOwnerLink", 24);
        }
    }

    static processEntityLogicVariant59(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36(zombie);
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

    static processEntityLogicVariant61(target) {
        return Zombie.processEntityLogicVariant69(target);
    }

}
