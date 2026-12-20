/**
 * ZombiePoncho extends Zombie
 * Hierarchy: ZombiePoncho -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePoncho extends Zombie {
    constructor() {
        super();
        this.helmDamageIndex = null;
        this.hasPlate = null;
    }

    getRtClass() {
        if (!ZombiePoncho._cachedRtClass) {
            ZombiePoncho._cachedRtClass = RtClass.create("ZombiePoncho", Zombie.getStaticClass());
            ZombiePoncho.registerReflection();
        }
        return ZombiePoncho._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Zombie.prototype.initialize.call();
        let board = Board.getCurrent();
        let queryResult = ZombiePoncho.getStaticClassVariant3();
        let queryResultNext = Board.spawnGridItemAtCell(board, queryResult);
        localDataFifth = 0;
        localDataSeventh = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
        localDataSixth = 0;
        let allocatedBuffer = Memory.allocate(32);
        localDataSixth = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 29, 0);
        localDataAux = 0;
        localDataExtra = 0;
        let allocatedBufferNext = Memory.allocate(32);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
        localDataExtra = allocatedBufferNext;
        Memory.writeUint8(allocatedBufferNext, 29, 0);
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultAlt = ZombiePoncho.processEntityLogicVariant54(queryResultNext, localDataSeventh, localDataFifth, localDataAux, localDataNext);
        result = queryResultAlt;
        if ((localDataNext & 1) == 0) {
            if ((localDataAux & 1) != 0) {
                queryResultAux = Memory.release(localDataExtra);
                result = queryResultAux;
                if ((localDataFifth & 1) != 0) {
                queryResultExtra = Memory.release(localDataSixth);
                return queryResultExtra;
                }
                return result;
            }
            if ((localDataFifth & 1) != 0) {
                queryResultExtra = Memory.release(localDataSixth);
                result = queryResultExtra;
            }
            return result;
        }
        let queryResultFifth = Memory.release(localDataAlt);
        result = queryResultFifth;
        if ((localDataAux & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
            queryResultExtra = Memory.release(localDataSixth);
            result = queryResultExtra;
            }
            return result;
        }
        queryResultAux = Memory.release(localDataExtra);
        result = queryResultAux;
        if ((localDataFifth & 1) != 0) {
            queryResultExtra = Memory.release(localDataSixth);
            return queryResultExtra;
        }
        return result;
    }

    getActiveHelmHealthFraction() {
        if (this.helm == 5) {
            return 1;
        }
        return Zombie.prototype.getActiveHelmHealthFraction.call();
    }

    getCombinedHealthAndArmor() {
        let queryResult = 0;
        let workItem = 0;
        workItem = this.hitpoints;
        if (this.helm == 5) {
            queryResult = this.getZombiePonchoProps();
            workItem = Memory.readFloat32(queryResult, 572) + workItem;
        }
        return this.helmHitpoints + workItem;
    }

    setupFromProperties() {
        let queryResult = 0;
        let result = 0;
        this.attachArmorByName("PonchoDefault");
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = this.getZombiePonchoProps(((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10), 0.0);
        result = computedMetric;
        if ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) <= Memory.readFloat32(result, 568)) {
            queryResult = this.attachArmorByName("PonchoPlateDefault");
            result = queryResult;
        }
        return result;
    }

    getHelmHitSound(target) {
        let rtClass = 0, isMatch = 0, computedMetric = 0, allocatedBuffer = 0, computedMetricNext = 0, queryResult = 0, queryResultNext = 0, animRig = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItemNext = Memory.readInt64(target);
        stepGuard: {
            if (workItemNext != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                result = isMatch;
                if ((result & 1) != 0) break stepGuard;
            }
            workItem = this.helm;
            if (workItem != 6) {
                if ((workItem) != 5) return result;
                computedMetric = BoardEntity.playSound(this, "Play_PonchoZombie_ImpactPoncho", 0.0);
                result = computedMetric;
            } else {
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                computedMetricNext = BoardEntity.playSound(this, "Play_Zomb_WildWest_Poncho_Impact_Metal", 0.0);
                result = computedMetricNext;
            }
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
            this.boardEntityFlags = this.boardEntityFlags | 2;
        }
        if (this.helm == 6) {
            queryResultNext = this.getActiveHelmHealthFraction();
            result = queryResultNext;
            workItemNext = queryResultNext;
            if (result != this.helmDamageIndex) {
                animRig = Zombie.getAnimRig(this);
                Memory.writeInt32(animRig, 684, (workItemNext));
                this.helmDamageIndex = workItemNext;
                result = animRig;
            }
        }
        return result;
    }

    spawnDroppedHelmParticle(target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false;
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let animRig = Zombie.getAnimRig(this);
        workItem = animRig;
        workItemNext = target;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchStep9 || (workItemNext != 6))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            shouldJumpFirst = false;
                        }
                        if (!enterBranchStep10) {
                            shouldJumpFourth = false;
                        }
                        if (!enterBranchStep10) {
                            shouldJumpSeventh = false;
                        }
                    }
                    if (enterBranchStep16 || (!enterBranchStep10)) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || ((workItemNext) == 5)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (!enterBranchStep18) {
                                localDataNext = 12;
                                localDataAlt = StringUtils.packAscii("ponc");
                                localDataAux = 28520;
                                localDataSixth = 0;
                                localDataSixth = 30;
                                localDataExtra = 0;
                                localDataFifth = 0;
                                queryResultAlt = this.processCowboyBasicLogic(localDataNext, "particle_poncho", 1.0);
                                workItemNext = queryResultAlt;
                                if ((localDataSixth & 1) != 0) {
                                    shouldJumpSeventh = true;
                                }
                            }
                            if (enterBranchStep18 || (!shouldJumpSeventh)) {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    if ((localDataNext & 1) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (enterBranchStep19 || (!shouldJumpFourth)) {
                                    enterBranchStep15 = false;
                                    if (this.hasPlate != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        } else {
                            workItemNext = 0;
                        }
                    }
                    if (!enterBranchStep10) {
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep10 || (!shouldJumpEighth)) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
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
                                enterBranchStep9 = false;
                                queryResult = Zombie.isDyingOrDead(this);
                                if ((queryResult & 1) == 0) {
                                    workItem.getActiveHelmHealthFraction();
                                    return workItemNext;
                                }
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    skipSectionSixth = Boolean(shouldJumpFifth);
                    if (!skipSectionSixth) {
                        enterBranchThird = Boolean(shouldJumpSecond);
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            Memory.writeUint8(workItem, 680, 0);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItem.getActiveHelmHealthFraction();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            localDataNext = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            localDataExtra = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            localDataFifth = 0;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            localDataNext = 10;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            localDataAlt = StringUtils.packAscii("plat");
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            localDataAux = 101;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            ZombiePoncho.getCachedStringList(workItem, "particle_poncho");
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            computedMetric = this.processCowboyBasicLogic(localDataNext, "particle_poncho", 0.75);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItemNext = computedMetric;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            workItem.getActiveHelmHealthFraction();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!enterBranchThird) {
                            return workItemNext;
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!enterBranchThird) {
                        Memory.release(localData);
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionSixth) {
                    shouldJumpStep13 = false;
                    if (!enterBranchThird) {
                        if ((localDataNext & 1) == 0) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            skipSectionSixth = false;
            if (!enterBranchThird) {
                Memory.release(localDataFifth);
            }
            if (enterBranchThird || (this.hasPlate != 0)) {
                queryResultNext = this.getZombiePonchoProps();
                this.attachKnightHelm(6, Memory.readFloat32(queryResultNext, 572));
                Memory.writeUint8(workItem, 680, 1);
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processCowboyBasicLogic(zombie, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant2(computedMetric);
        let queryResult = ZombiePoncho.playFrameLabel(zombie, computedMetric, context, duration);
        workItemNext = queryResult;
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (zombie != workItem);
                result = localData;
                Memory.release(result);
                return workItemNext;
            }
            result = zombie;
            Memory.release(result);
        }
        return workItemNext;
    }

    static playFrameLabel(zombie, target, context, duration) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let rtClass = ZombiePoncho.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombiePoncho.processParticles(queryResult, zombie, target, context, duration);
        ZombiePoncho.initKinematics(queryResult, zombie);
        Zombie.getTypeRefPtr(zombie);
        Zombie.getFacingMultiplier();
        Engine.executeHelperVariant56(queryResult);
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot5);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = queryResult;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(workItemNext, zombie);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        return workItemNext;
    }

    static getStaticClass() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", ZombieBasic.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    static processParticles(zombie, target, context, options, duration) {
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        target.getZombieTypeProps(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(target + 160);
        workItem = resolvedEntityNext + 152;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant195();
        let queryResultNext = Engine.invokeCreateBoardEffectHelper(resolvedEntity, queryResult);
        localData = 0;
        localDataNext = 0;
        queryResultNext.setPosition("particles", 0, 0, localDataNext);
        result = localDataNext;
        resolvedEntity = queryResultNext;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        let animRig = Zombie.getAnimRig(target);
        Engine.invokeAssignHelperVariant4(zombie, animRig, resolvedEntity, context, options, duration);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static initKinematics(zombie, target) {
        let computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, targetX = 0, localDataNext = 0, targetXNext = 0, localDataAlt = 0;
        targetX = target.positionX;
        localDataNext = target.positionZ;
        workItem = queryResult;
        timeMgr = WeakRef.resolve(target + 1088);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 204));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 212));
        let computedMetricSixth = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        let queryResultNext = Engine.executeHelperVariant99(target);
        Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) + ((computedMetricSixth * queryResultNext) - Memory.readFloat32(workItem, 228))));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 216));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 208));
        let computedMetricSeventh = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))));
        zombie.setPosition(targetX, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))), Memory.readFloat32(localDataNext));
        Memory.writeBlock128(localData, Memory.readBlock128(ZombiePoncho.staticDescriptorPrimary));
        Memory.writeBlock128(targetXNext, Memory.readBlock128(ZombiePoncho.staticDescriptorPrimary));
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(targetXNext, queryResultAlt, targetXNext);
        computedMetricFifth = (randomRoll == 0) ? 1.0 : -1.0;
        Memory.writeBlock128(targetXNext, Memory.readBlock128(localData));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRollNext = RandomGenerator.nextInt(targetXNext, queryResultAux, targetXNext);
        Memory.writeInt64(zombie, 192, 0);
        computedMetricExtra = (randomRollNext == 0) ? 1.0 : -1.0;
        Memory.writeInt32(zombie, 200, 3296329728);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricEighth = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0) + 60.0;
        let computedMetricNinth = RandomGenerator.getGlobal(computedMetricEighth, ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemNext = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemNext >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        Memory.writeFloat32(zombie, 180, (computedMetricFifth * computedMetricEighth));
        Memory.writeInt32(zombie, 184, 0);
        let workItemAlt = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = ((((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10) * 20.0) + 0.0) + 175.0;
        Memory.writeFloat32(zombie, 188, computedMetricSlot14);
        let computedMetricSlot15 = RandomGenerator.getGlobal(computedMetricSlot14, 175.0, ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10));
        let computedMetricSlot16 = (((Memory.readInt64(computedMetricSlot15, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot17 = (((Memory.readInt64(computedMetricSlot15, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot18 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)) << 3));
        let computedMetricSlot19 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 397) - ((computedMetricSlot17 >> 1) * 624)) << 3));
        let workItemSixth = (computedMetricSlot18 & 2147483646) | (Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3), ((((-(computedMetricSlot18 & 1)) & 2567483615) ^ computedMetricSlot19) ^ (workItemSixth >> 1)));
        Memory.writeInt64(computedMetricSlot15, 4992, ((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)));
        let workItemSeventh = ((Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) >> 11) & 4294967295;
        let workItemEighth = 2636928640 & ((workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) << 7);
        let workItemNinth = 4022730752 & ((workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)))) << 15);
        let workItemTenth = workItemNinth ^ (workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))));
        let computedMetricSlot20 = (((workItemTenth ^ (workItemTenth >> 18)) * 2.3283064e-10) * 3.1415927) + 0.0;
        Memory.writeFloat32(zombie, 136, (computedMetricExtra * (computedMetricSlot20 + 1.5707964)));
        result = computedMetricSlot15;
        workItem = EngineGlobals.sexyAppInstance;
        computedMetricAlt = 1.0;
        computedMetricAux = 0.5;
        if ((Memory.readInt32(zombie, 248)) != 1) {
            Memory.writeInt32(zombie, 248, 1);
            timeMgr = TimeManager.getInstance();
            Memory.writeUint8(zombie, 160, 0);
            Memory.writeInt32(zombie, 152, (BitUtils.bitCast(timeMgr.curTime)));
            computedMetricSlot21 = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
            computedMetricSlot22 = Engine.executeHelperVariant38(Memory.readInt64(workItem), ((computedMetricSlot21 * computedMetricAux) * computedMetricAux));
            result = computedMetricSlot22;
            computedMetric = computedMetricSlot22;
            if (zombie.positionZ < result) {
                Memory.writeFloat32(localDataAlt, (computedMetric + computedMetricAlt));
                targetXNext = zombie.positionX;
                computedMetricSlot23 = zombie.setPosition(targetXNext);
                result = computedMetricSlot23;
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePoncho", 1104);
        }
    }

    getZombiePonchoProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombiePoncho.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getCachedStringList(zombie, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false;
        let workItem = 0, allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0;
        let localData = 0;
        result = zombie;
        workItemAlt = outResult;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            enterBranchThird = false;
            shouldJumpStep9 = false;
            while (true) {
                shouldJumpEighth = false;
                while (enterBranchThird || true) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    shouldJumpSeventh = false;
                    enterBranchStep12 = false;
                    while (true) {
                        if (enterBranchStep12 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombiePoncho.staticDescriptorPrimary)) & 1) != 0)))) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                            if (!enterBranchStep13) {
                                enterBranchFifth = Boolean(enterBranchFourth);
                                shouldJumpSixth = false;
                                if (!enterBranchFifth) {
                                    if (enterBranchSecond) {
                                        shouldJumpSixth = true;
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                            if (enterBranchStep13 || (!shouldJumpSeventh)) {
                                enterBranchStep12 = false;
                                if (!enterBranchFifth) {
                                    if (((Memory.atomicLoad(ZombiePoncho.staticDescriptorSecondary)) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchFifth || (!shouldJumpFirst)) {
                                    enterBranchThird = false;
                                    enterBranchSecond = false;
                                    Memory.writeInt64(outResult, 8, 0);
                                    Memory.writeInt64(outResult, 16, 0);
                                    Memory.writeInt64(outResult, 0);
                                    computedMetric = Memory.readInt32(result, 684);
                                    workItemNext = Memory.readInt64(ZombiePoncho.staticDescriptorTertiary);
                                    computedMetricNext = Memory.readInt64(ZombiePoncho.staticDescriptorTertiary) + (Memory.readInt32(result, 684) * 24);
                                    if (((Memory.readUint8(workItemNext + (computedMetric * 24))) & 1) == 0) {
                                        Memory.writeInt64(outResult, 16, Memory.readInt64(computedMetricNext, 16));
                                        Memory.writeBlock128(outResult, Memory.readBlock128(computedMetricNext));
                                    } else {
                                        workItem = computedMetric;
                                        computedMetric = workItemNext + (computedMetric * 24);
                                        computedMetricAlt = Memory.readInt64((workItemNext + (workItem * 24)) + 8);
                                        if ((Memory.readInt64(computedMetric, 8)) >= -16) break stepGuard;
                                        workItemAux = Memory.readInt64(computedMetric, 16);
                                        if (computedMetricAlt < 23) {
                                            Memory.writeUint8(outResult, (computedMetricAlt << 1));
                                            workItemAlt = outResult + 1;
                                            if (computedMetricAlt != 0) {
                                                queryResultAlt = Memory.copy(workItemAlt, workItemAux, computedMetricAlt);
                                                result = queryResultAlt;
                                                Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                                                return result;
                                            }
                                            Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                                            return result;
                                        }
                                        allocatedBuffer = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                                        Memory.writeInt64(outResult, 8, computedMetricAlt);
                                        Memory.writeInt64(outResult, 16, allocatedBuffer);
                                        Memory.writeInt64(outResult, (((computedMetricAlt + 16) & 18446744073709551600) | 1));
                                        workItemAlt = allocatedBuffer;
                                        queryResultAlt = Memory.copy(workItemAlt, workItemAux, computedMetricAlt);
                                        result = queryResultAlt;
                                        Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                                    }
                                    return result;
                                }
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                            break;
                        }
                        shouldJumpStep11 = false;
                        if (!shouldJumpFirst) {
                            queryResult = NativeRuntime.StaticInitGuard.acquire(ZombiePoncho.staticDescriptorPrimary);
                            workItemAux = result;
                            if (queryResult == 0) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                Memory.writeInt64((ZombiePoncho.staticDescriptorFourth + 24), 0);
                                Memory.writeInt64(ZombiePoncho.staticDescriptorFourth + 16, 0);
                                Memory.writeUint8(ZombiePoncho.staticDescriptorFourth, 28);
                                Memory.writeUint8(ZombiePoncho.staticDescriptorFourth + 15, 0);
                                Memory.writeInt64(ZombiePoncho.staticDescriptorFourth + 1, Memory.readInt64("particle_plate"));
                                Memory.writeInt64(ZombiePoncho.staticDescriptorFourth + 7, Memory.readInt64("particle_plate" + 6));
                                Memory.writeInt64(ZombiePoncho.staticDescriptorFourth + 32, 0);
                                Memory.writeInt64(ZombiePoncho.staticDescriptorFourth + 40, 0);
                                allocatedBufferNext = Memory.allocate(32);
                                Memory.writeInt64(ZombiePoncho.staticDescriptorFourth + 40, allocatedBufferNext);
                                Memory.writeBlock128(ZombiePoncho.staticDescriptorFourth + 24, Memory.readBlock128("!"));
                                Memory.writeInt64((ZombiePoncho.staticDescriptorFourth + 48), 0);
                                Memory.writeInt64((ZombiePoncho.staticDescriptorFourth + 48) + 8, 0);
                                Memory.writeInt64((ZombiePoncho.staticDescriptorFourth + 48) + 16, 0);
                                allocatedBufferAlt = Memory.allocate(32);
                                Memory.writeInt64(ZombiePoncho.staticDescriptorFourth + 64, allocatedBufferAlt);
                                Memory.writeBlock128(ZombiePoncho.staticDescriptorFourth + 48, Memory.readBlock128(localData));
                                NativeRuntime.StaticInitGuard.registerAtExit(ZombiePoncho.staticDescriptorFifth, 0, ZombiePoncho.staticDescriptorEntry6);
                                NativeRuntime.StaticInitGuard.release(ZombiePoncho.staticDescriptorPrimary);
                                result = workItemAux;
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            enterBranchStep12 = true;
                            continue;
                        }
                        break;
                    }
                    queryResultNext = NativeRuntime.StaticInitGuard.acquire(ZombiePoncho.staticDescriptorSecondary);
                    computedMetricAlt = result;
                    if (queryResultNext == 0) {
                        enterBranchSecond = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                    break;
                }
                Engine.executeHelperVariant18(ZombiePoncho.staticDescriptorTertiary, ZombiePoncho.staticDescriptorFourth, (ZombiePoncho.staticDescriptorFourth + 72));
                NativeRuntime.StaticInitGuard.registerAtExit(ZombiePoncho.staticDescriptorEntry7, ZombiePoncho.staticDescriptorTertiary, ZombiePoncho.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(ZombiePoncho.staticDescriptorSecondary);
                result = computedMetricAlt;
                enterBranchThird = true; continue;
                break;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processInstantTargetAttackLogic(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombiePoncho.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static attachKnightHelm(zombie, target, duration) {
        Memory.writeInt32(zombie, 124, target);
        Memory.writeFloat32(zombie, 128, duration);
        Memory.writeFloat32(zombie, 416, duration);
        return zombie.onEnragedOrModeChanged();
    }

    static attachArmorByName(zombie, target) {
        let allocatedBuffer = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        entityWeakRef = zombie;
        workItem = Memory.readInt64(ZombiePoncho.staticDescriptorPrimary);
        workItemNext = target;
        if (workItem == 0) {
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
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant153(target, entityWeakRefAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 4) : workItemAux));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localData);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localData);
        localDataNext = queryResultExtra;
        ZombiePoncho.processInstantTargetAttackLogic(workItem, 56, localData, localDataAlt);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombiePoncho.staticDescriptorSecondary;
        let isMatch = WeakRef.isValid(localDataAlt);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localDataAlt);
            queryResultSixth = Engine.invokeGetInstanceHelperVariant14(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, zombie);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (queryResultSixth + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            result = Memory.readInt64(zombie, 544);
            workItem = queryResultSixth;
            if (result >= (Memory.readInt64(zombie, 552))) {
                Engine.invokeCopyHandleHelperVariant6((zombie + 536), entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                entityWeakRef = localDataAlt;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 544, (Memory.readInt64(zombie, 544) + 8));
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRef = localDataAlt;
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        entityWeakRef = localDataAlt;
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePoncho.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePoncho.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePoncho.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePonchoProps", workItem, ZombiePonchoProps.createInstance);
            ZombiePoncho.registerReflectionVariant2();
            result = Memory.readInt64(ZombiePoncho.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePonchoProps", 576);
        }
    }

    static getStaticClassVariant3() {
        if (!ZombieAmbientAudioSubsystem._cachedRtClass) {
            ZombieAmbientAudioSubsystem._cachedRtClass = RtClass.create("ZombieAmbientAudioSubsystem", BoardEntity.getStaticClass());
            ZombieAmbientAudioSubsystem.registerReflection();
        }
        return ZombieAmbientAudioSubsystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAmbientAudioSubsystem", 40);
        }
    }

    static processEntityLogicVariant54(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemTenth = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, queryResultNext = 0;
        let targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAux = Memory.readInt64(zombie, 16);
        workItemExtra = Memory.readInt64((zombie + 16) + 8) - Memory.readInt64(zombie, 16);
        workItemFifth = zombie + 16;
        if ((Memory.readInt64(workItemFifth, 8) - workItemAux) != 0) {
            workItemSixth = target + 8;
            workItemSeventh = workItemAux + 80;
            workItemEighth = workItemExtra >> 7;
            workItemNinth = 0;
            do {
                queryResultAlt = Memory.compare(workItemSeventh, workItemSixth, 16);
                targetX = queryResultAlt;
                if (targetX == 0) {
                    if (Memory.readInt64(workItemSeventh, 16) == target.positionX) {
                        if ((workItemSeventh.positionX) == (target.positionZ)) return targetX;
                    }
                }
                workItemSeventh = workItemSeventh + 128;
                workItemNinth = workItemNinth + 1;
            } while (workItemEighth > workItemNinth);
        }
        Memory.fill(localDataFifth, 0, 72);
        workItemSixth = localDataFifth;
        if (workItemSixth != context) {
            workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            StringUtils.assign(localDataFifth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItem);
        }
        targetX = workItemSixth + 24;
        if (targetX != options) {
            workItemNext = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemNext);
        }
        Memory.writeBlock128((workItemSixth + 80) + 12, Memory.readBlock128(target + 20));
        Memory.writeBlock128((workItemSixth + 80), Memory.readBlock128(target + 8));
        targetX = localDataFifth + 48;
        if (targetX != workItemTenth) {
            workItemAlt = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(workItemTenth)) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1)), workItemAlt);
        }
        targetX = zombie.positionX;
        shouldJumpFirst = false;
        if (targetX != zombie.positionZ) {
            queryResultAux = ZombiePoncho.processEntityLogicVariant56(targetX, localDataFifth);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 128));
            targetX = queryResultAux;
            if ((localDataAux & 1) == 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResultExtra = ZombiePoncho.processEntityLogicVariant55(zombie, localDataFifth);
            targetX = queryResultExtra;
            if ((localDataAux & 1) == 0) {
                if ((localDataNext & 1) != 0) {
                    queryResult = Memory.release(localDataAlt);
                    targetX = queryResult;
                    if ((localDataFifth & 1) != 0) {
                        queryResultNext = Memory.release(localData);
                        return queryResultNext;
                    }
                    return targetX;
                }
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    targetX = queryResultNext;
                }
                return targetX;
            }
        }
        let queryResultFifth = Memory.release(localDataExtra);
        targetX = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
                queryResultNext = Memory.release(localData);
                targetX = queryResultNext;
            }
            return targetX;
        }
        queryResult = Memory.release(localDataAlt);
        targetX = queryResult;
        if ((localDataFifth & 1) != 0) {
            queryResultNext = Memory.release(localData);
            return queryResultNext;
        }
        return targetX;
    }

    static processEntityLogicVariant55(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemEighth = zombie;
        workItemSlot11 = target;
        workItemSlot13 = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7;
        if ((workItem >> 57) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 7) <= (72057594037927934)) {
                        workItemSlot14 = ((workItemNext >> 6) < workItem) ? workItem : (workItemNext >> 6);
                        if (workItemSlot14 == 0) {
                            workItemNinth = 0;
                            break stepGuard;
                        }
                        if ((workItemSlot14 >> 57) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemSlot14 = 144115188075855871;
                }
                allocatedBuffer = Memory.allocate(workItemSlot14 << 7);
                workItemNinth = allocatedBuffer;
            }
            queryResultNext = ZombiePoncho.processEntityLogicVariant56((workItemNinth + (workItemSlot13 << 7)), target);
            result = queryResultNext;
            workItem = workItemNinth + (workItemSlot14 << 7);
            workItemNext = (workItemNinth + (workItemSlot13 << 7)) + 128;
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemTenth = workItemNinth + (workItemSlot13 << 7);
            workItemSlot12 = Memory.readInt64(zombie);
            if (workItemAlt != workItemSlot12) {
                workItemAux = 0;
                workItemExtra = workItemSlot12 - workItemAlt;
                workItemFifth = (workItemSlot13 - 1) - (((workItemAlt - 128) - workItemSlot12) >> 7);
                workItemSixth = Sexy_DelegateBase.ClassDescriptor;
                workItemSeventh = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
                do {
                    Memory.writeInt64((workItemTenth + workItemAux) - 112, Memory.readInt64((workItemAlt + workItemAux) - 112));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 128, Memory.readBlock128((workItemAlt + workItemAux) - 128));
                    Memory.writeInt64((workItemAlt + workItemAux) - 120, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 112, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 128, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 88, Memory.readInt64((workItemAlt + workItemAux) - 88));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 104, Memory.readBlock128((workItemAlt + workItemAux) - 104));
                    Memory.writeInt64((workItemAlt + workItemAux) - 96, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 88, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 104, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 64, Memory.readInt64((workItemAlt + workItemAux) - 64));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 80, Memory.readBlock128((workItemAlt + workItemAux) - 80));
                    Memory.writeInt64((workItemAlt + workItemAux) - 72, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 64, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 80, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 56, workItemSixth);
                    Memory.writeBlock128((workItemTenth + workItemAux) - 48, Memory.readBlock128((workItemAlt + workItemAux) - 48));
                    Memory.writeInt64((workItemTenth + workItemAux) - 56, workItemSeventh);
                    Memory.writeBlock128((workItemTenth + workItemAux) - 36, Memory.readBlock128((workItemAlt + workItemAux) - 36));
                    Memory.writeInt64((workItemTenth + workItemAux) - 16, Memory.readInt64((workItemAlt + workItemAux) - 16));
                    Memory.writeInt32((workItemTenth + workItemAux) - 8, (Memory.readInt32((workItemAlt + workItemAux) - 8)));
                    workItemAux = workItemAux - 128;
                } while (workItemExtra != workItemAux);
                workItemTenth = workItemNinth + (workItemFifth << 7);
                workItemSlot11 = Memory.readInt64(zombie);
                workItemSlot12 = Memory.readInt64(zombie, 8);
            } else {
                workItemSlot11 = workItemSlot12;
            }
            Memory.writeInt64(zombie, workItemTenth);
            Memory.writeInt64(zombie, 8, workItemNext);
            Memory.writeInt64(zombie, 16, workItem);
            if (workItemSlot12 != workItemSlot11) {
                do {
                    if (((Memory.readUint8(workItemSlot12 - 80)) & 1) != 0) {
                        queryResultAlt = Memory.release(Memory.readInt64(workItemSlot12 - 64));
                        result = queryResultAlt;
                    }
                    if (((Memory.readUint8(workItemSlot12 - 104)) & 1) != 0) {
                        queryResultAux = Memory.release(Memory.readInt64(workItemSlot12 - 88));
                        result = queryResultAux;
                    }
                    workItemEighth = workItemSlot12 - 128;
                    if (((Memory.readUint8(workItemSlot12 - 128)) & 1) != 0) {
                        queryResultExtra = Memory.release(Memory.readInt64(workItemSlot12 - 112));
                        result = queryResultExtra;
                    }
                    workItemSlot12 = workItemEighth;
                } while (workItemSlot11 != workItemSlot12);
            }
            if (workItemSlot11 != 0) {
                return Memory.release(workItemSlot11);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEntityLogicVariant56(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = zombie;
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(target)) & 1) == 0) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                        Memory.writeBlock128(zombie, Memory.readBlock128(target));
                    } else {
                        workItemNext = Memory.readInt64(target, 8);
                        if (workItemNext >= -16) break stepGuard;
                        workItemAlt = Memory.readInt64(target, 16);
                        shouldJumpSixth = false;
                        if (workItemNext < 23) {
                            Memory.writeUint8(zombie, (workItemNext << 1));
                            workItemAux = zombie + 1;
                            if (workItemNext != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 8, workItemNext);
                            Memory.writeInt64(zombie, 16, allocatedBuffer);
                            Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                            workItemAux = allocatedBuffer;
                            queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                            result = queryResult;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeInt64((zombie + 24), 0);
                        Memory.writeInt64((zombie + 24) + 8, 0);
                        Memory.writeInt64((zombie + 24) + 16, 0);
                        workItem = target + 24;
                        workItemNext = zombie + 24;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                        } else {
                            workItemAlt = target.positionZ;
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = target.gridCol;
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemExtra = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 32, workItemAlt);
                                Memory.writeInt64(zombie, 40, allocatedBufferNext);
                                Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemExtra = allocatedBufferNext;
                                queryResultNext = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                result = queryResultNext;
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
                            Memory.writeInt64((zombie + 48), 0);
                            Memory.writeInt64((zombie + 48) + 8, 0);
                            Memory.writeInt64((zombie + 48) + 16, 0);
                            workItem = target + 48;
                            workItemAlt = zombie + 48;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                workItemAux = target.velocityX;
                                if (workItemAux >= -16) break stepGuardThird;
                                workItemExtra = target.velocityZ;
                                if (workItemAux < 23) {
                                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                    workItemAlt = workItemAlt + 1;
                                    if (workItemAux != 0) {
                                        queryResultAlt = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                        result = queryResultAlt;
                                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                                        Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                                        Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                                        Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                                        Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                                        Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                                        Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                                        return Memory.readBlock128(target + 80);
                                    }
                                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                                    Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                                    Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                                    Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                                    Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                                    Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                                    Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                                    return Memory.readBlock128(target + 80);
                                }
                                allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 56, workItemAux);
                                Memory.writeInt64(zombie, 64, allocatedBufferAlt);
                                Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemAlt = allocatedBufferAlt;
                                queryResultAlt = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                result = queryResultAlt;
                                Memory.writeUint8(workItemAlt + workItemAux, 0);
                            }
                            Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                            Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                            Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                            Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                            Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                            return Memory.readBlock128(target + 80);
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
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(zombie);
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(workItemNext);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processInstantTargetAttackLogicTertiary(zombie, target, context) {
        let entityWeakRef = {};
        WeakRef.copyAssign((zombie + 32), context);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeCopyAssignHelperVariant2(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let computedMetric = zombie.syncAttachedEntities();
        return computedMetric;
    }

}
