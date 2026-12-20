/**
 * ZombiePirateSeagull extends Zombie
 * Hierarchy: ZombiePirateSeagull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateSeagull extends Zombie {
    constructor() {
        super();
        this.followingSpline = null;
        this.butteredWhileDying = null;
        this.hasHeadParticle = null;
    }

    getRtClass() {
        if (!ZombiePirateSeagull._cachedRtClass) {
            ZombiePirateSeagull._cachedRtClass = RtClass.create("ZombiePirateSeagull", Zombie.getStaticClass());
            ZombiePirateSeagull.registerReflection();
        }
        return ZombiePirateSeagull._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onConditionApplied(conditionType) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem == 3) {
            this.butteredWhileDying = 1;
            Zombie.resetToIdleAction(this, 0);
            this.butteredWhileDying = 0;
        } else {
            if (((workItem) - 43) > 1) {
                return result;
            }
            Zombie.resetToIdleAction(this, 0);
            this.removeCondition("shrinking");
        }
        return Zombie.removeCondition(this);
    }

    canTargetPlantHeight(plantHeightClass) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant100(this);
        result = queryResult;
        workItem = plantHeightClass;
        if (workItem <= 1) {
            if (((result) & 1) == 0) {
                return 0;
            }
        }
        return super.canTargetPlantHeight(workItem);
    }

    findTargetInAttackRect() {
        if (this.followingSpline != 0) {
            return 0;
        }
        return Zombie.prototype.findTargetInAttackRect.call();
    }

    canDropHead() {
        return this.hasHeadParticle;
    }

    setupFromProperties() {
        let queryResult = Engine.executeHelperVariant102(this, 1);
        this.followingSpline = 0;
        this.hasHeadParticle = 1;
        return queryResult;
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let targetX = 0;
        let workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        stepGuard: {
            if (workItemNext == 10) {
                queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "hit_ground", 10);
                if (queryResult == 0) break stepGuard;
            }
            queryResultNext = super.onPopAnimEvent(eventName, context, options, eventNameNext);
            return queryResultNext;
        }
        Engine.executeHelperVariant102(this, 0);
        let board = Board.getCurrent();
        targetX = this.positionX;
        let queryResultAlt = ZombiePirateSeagull.processEntityLogicVariant17(board, targetX);
        result = queryResultAlt;
        if ((result & 1) != 0) return result;
        let queryResultAux = this.processCamelLogicVariant13();
        result = queryResultAux;
        if ((result & 1) == 0) return result;
        let queryResultExtra = this.playLimbsPopSound(2);
        return queryResultExtra;
    }

    onDeathCleanup(target) {
        let isMatch = 0, isMatchNext = 0, animRig = 0, queryResult = 0;
        let result = 0;
        result = this;
        if (result.butteredWhileDying != 0) {
            return result;
        }
        stepGuard: {
            if (((Memory.readUint8(target, 17)) & BitUtils.bitMask(2)) == 0) {
                isMatch = this.hasCondition("shrinking");
                if ((isMatch & 1) == 0) {
                    isMatchNext = this.hasCondition("shrunken");
                    if ((isMatchNext & 1) == 0) break stepGuard;
                }
            }
            return ZombiePirateSeagull.spawnSeagullEffect();
        }
        if (((Memory.readUint16(target, 16)) & 2112) != 0) {
            animRig = Zombie.getAnimRig();
            queryResult = ZombiePirateSeagull.setPlayingState(animRig, 1);
            this.hasHeadParticle = 0;
            return queryResult;
        }
        let props = ZombiePirateSeagull.getProps();
        if ((Memory.readUint8(props, 564)) != 0) {
            if (((Memory.readInt64(target, 16)) & BitUtils.bitMask(1)) == 0) {
                this.playLimbsPopSound();
            }
        }
        return ZombiePirateSeagull.spawnSeagullEffect();
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("HOCK"));
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeUint16(allocatedBuffer, 32, 18515);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH";
    }

    static processCoinSilver(zombie, target) {
        let queryResultNext = 0, boardAlt = 0, queryResultAlt = 0, boardAux = 0, queryResultAux = 0, boardExtra = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0, boardFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot16 = 0, boardSixth = 0, queryResultSlot17 = 0, computedMetricAux = 0, computedMetricExtra = 0, boardSeventh = 0, queryResultSlot18 = 0, boardEighth = 0, queryResultSlot19 = 0, computedMetricAlt = 0;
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
                                                                    computedMetric = Memory.readInt32(ZombiePirateSeagull.staticDescriptorPrimary + (workItem << 2)) + ZombiePirateSeagull.staticDescriptorPrimary;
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
                                                                                            queryResultNext = Board.snapEntityToCellCenter(board, targetX, target);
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
                                                                                            Zombie.processEntityLogicSecondary(typeDirectory, localDataAlt, localDataNext, localDataEighth);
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
                                                                    queryResultAlt = Board.snapEntityToCellCenter(boardAlt, targetX, target);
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
                                                            queryResultAux = Board.snapEntityToCellCenter(boardAux, targetX, target);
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
                                                    rtClass = LawnMowerModule.getStaticClass();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultExtra = Engine.invokeIsValidHelper(Memory.readInt64(boardExtra, 992), rtClass);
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
                                                    if (queryResultExtra != 0) {
                                                        queryResult = Zombie.processEntityLogicVariant62();
                                                        shouldJumpStep70 = false;
                                                        if ((queryResult & 1) != 0) {
                                                            boardNext = Board.getCurrent();
                                                            queryResultFifth = Board.snapEntityToCellCenter(boardNext, "lawn_mower", target);
                                                            typeDirectory = queryResultFifth;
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
                                            queryResultSixth = Board.snapEntityToCellCenter(boardFifth, targetX, target);
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            typeDirectory = queryResultSixth;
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
                                    queryResultSeventh = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSeventh & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateSeagull.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("ger");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupwizardfinger"));
                                        queryResultEighth = Zombie.processEntityLogicSixth((typeDirectory + 8), "powerupwizardfinger");
                                        workItemAlt = queryResultEighth;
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
                                    queryResultNinth = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultNinth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateSeagull.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("poweruppinchzombie"));
                                        computedMetricAlt = "poweruppinchzombie";
                                        queryResultTenth = Zombie.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultTenth;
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
                                    queryResultSlot11 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot11 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateSeagull.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflickzombie"));
                                        computedMetricAlt = "powerupflickzombie";
                                        queryResultSlot12 = Zombie.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot12;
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
                                    queryResultSlot13 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot13 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateSeagull.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("wer");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflamethrower"));
                                        computedMetricAlt = "powerupflamethrower";
                                        queryResultSlot14 = Zombie.processEntityLogicSixth((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot14;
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
                                    queryResultSlot15 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot15 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(ZombiePirateSeagull.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataAlt = 30;
                                        localDataFifth = 0;
                                        queryResultSlot16 = Zombie.processEntityLogicSixth((typeDirectory + 8), localDataAlt);
                                        workItemAlt = queryResultSlot16;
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
                                    queryResultSlot17 = Engine.executeHelperVariant152();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricAux = queryResultSlot17 - ((queryResultSlot17 / (((computedMetricNext - targetX) >> 3) * 12297829382473034411)) * (((computedMetricNext - targetX) >> 3) * 12297829382473034411));
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = Board.snapEntityToCellCenter(boardSixth, (targetX + (computedMetricAux * 24)), target);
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
                    queryResultSlot18 = Board.snapEntityToCellCenter(boardSeventh, computedMetricFifth, target);
                }
                if (!skipSectionThird) {
                    typeDirectory = queryResultSlot18;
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
            queryResultSlot19 = Board.snapEntityToCellCenter(boardEighth, targetX, target);
            typeDirectory = queryResultSlot19;
            enterBranchStep81 = true; continue;
            break;
        }
    }

    static spawnDroppedLimb(zombie, target, context) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) | (workItem)));
            return result;
        }
        Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) & (~(workItem))));
        return result;
    }

    static setPlayingState(zombie, target) {
        Memory.writeUint8((zombie.positionZ) + 179, (target & 1));
        return;
    }

    static processZombossSpawnLogicFifth(zombie, target, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = context;
        computedMetric = duration;
        if (result != 0) {
            return result.onDetachingFromBoard(computedMetricNext);
        }
        return result;
    }

    static processZombossSpawnLogicSeventh(target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemNext = context;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAlt + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 73, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Zombie.processEntityLogicEighth(queryResultAlt, entityWeakRef, (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
        Memory.writeFloat32(localDataNext, (((resolvedEntity) * 76) + 222));
        BoardEntity.setPosition3D(queryResultAlt, computedMetric);
        return queryResultAlt;
    }

    static processSunSmallSecondary(zombie, target, context, options, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localData = workItemSlot12;
        let queryResultExtra = GridItemGravestoneSunOnDestruction.processSunSmall(zombie, context, (options & 1), localDataNinth, localDataTenth, localDataEighth);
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
                    queryResultSixth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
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
                    queryResultEighth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionLogicFourth(localDataFifth, localDataSlot11);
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
        let queryResultNinth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionLogicTertiary(localDataFifth, Memory.readInt64(workItemSixth));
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
                        GridItemGravestoneSunOnDestruction.onGravestoneSunOnDestructionHook();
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
                        GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionLogicFifth(outResult, localDataNext);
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
            GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionLogicSecondary(result, localDataFifth, workItemSlot11);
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

    static processEntityLogicVariant17(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        let queryResult = Engine.invokeInitEmptyHelperVariant13(zombie, target, computedMetric);
        result = localData;
        workItemNext = queryResult;
        if (computedMetric != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSeagullProps", 568);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateSeagull", 1104);
        }
    }

    spawnSeagullEffect(target) {
        let queryResultAlt = 0, computedMetricNext = 0, queryResultAux = 0, computedMetric = 0;
        let enterBranchFirst = false;
        let board = 0, rtClass = 0, workItem = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let props = this.getProps();
        result = props;
        workItemNext = target;
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((Memory.readUint8(result, 565)) != 0)) {
                    if (!enterBranchFirst) {
                        Zombie.getAnimRig(this);
                        ZombiePirateSeagull.getCachedStringList();
                        targetX = this.positionX;
                        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
                        board = Board.getCurrent();
                        rtClass = Effect_PopAnim.getStaticClass();
                        queryResultAlt = Board.spawnEffectPopAnim(board, rtClass);
                        Engine.invokeIsValidHelperVariant2("POPANIM_ZOMBIE_SEAGULL", entityWeakRef);
                        workItem = resolvedEntity;
                        resolvedEntity = queryResultAlt;
                        elapsedDuration = Memory.readFloat64(workItem, 228);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
                        WeakRef.clear(entityWeakRef);
                        localData = 0;
                        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1);
                        queryResult = this.isTargetableOnBoard();
                        Memory.writeInt32(resolvedEntity, 28, (queryResult + 1));
                        result = queryResult;
                        if (((workItemNext) & 1) == 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if (resolvedEntity != 0) {
                        localDataAlt = 0;
                        localData = 0;
                        localDataNext = 0;
                        localDataAlt = 8;
                        localDataAux = StringUtils.packAscii("die2");
                        localDataExtra = 0;
                        EffectPopAnim.playEffectClip(resolvedEntity, localDataAlt, 0);
                    }
                    computedMetric = "Play_Bird_Explo";
                    computedMetricNext = BoardEntity.playSound(this, computedMetric, 0.0);
                    result = computedMetricNext;
                    if ((localDataAlt & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    return result;
                }
                resolvedEntity = 0;
                if (((workItemNext) & 1) != 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        if (resolvedEntity != 0) {
            localDataAlt = 0;
            localData = 0;
            localDataNext = 0;
            localDataAlt = 8;
            localDataAux = StringUtils.packAscii("die1");
            localDataExtra = 0;
            queryResultAux = EffectPopAnim.playEffectClip(resolvedEntity, localDataAlt, 0);
            result = queryResultAux;
            if ((localDataAlt & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieSeagullProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getCachedStringList(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchThird = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                shouldJumpSeventh = false;
                enterBranchStep11 = false;
                while (true) {
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombiePirateSeagull.staticDescriptorPrimary)) & 1) != 0)))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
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
                        if (enterBranchStep12 || (!shouldJumpSeventh)) {
                            enterBranchStep11 = false;
                            if (!enterBranchFifth) {
                                if (((Memory.atomicLoad(ZombiePirateSeagull.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                workItem = Memory.readInt64(ZombiePirateSeagull.staticDescriptorTertiary);
                                workItemNext = ZombiePirateSeagull.staticDescriptorTertiary;
                                if (Memory.readInt64(workItemNext, 8) != workItem) {
                                    workItemAlt = 0;
                                    workItemAux = 0;
                                    workItemExtra = 12297829382473034411;
                                    do {
                                        queryResult = PopAnimRig.setLayerVisible(zombie, (workItem + workItemAlt), 0);
                                        result = queryResult;
                                        workItem = Memory.readInt64(workItemNext);
                                        workItemAlt = workItemAlt + 24;
                                        workItemAux = workItemAux + 1;
                                    } while ((((Memory.readInt64(workItemNext, 8) - workItem) >> 3) * workItemExtra) > workItemAux);
                                }
                                return result;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        queryResultNext = NativeRuntime.StaticInitGuard.acquire(ZombiePirateSeagull.staticDescriptorPrimary);
                        result = queryResultNext;
                        if (result == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeBlock128(ZombiePirateSeagull.staticDescriptorFourth, 0.0);
                            Memory.writeBlock128(ZombiePirateSeagull.staticDescriptorFourth + 16, 0.0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 24, 18);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 48, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 48, 18);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 88, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 96, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 96, 18);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 120, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 128, 0);
                            Memory.writeInt32(ZombiePirateSeagull.staticDescriptorFourth + 129, StringUtils.packAscii("g_01"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth, 16);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 72, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 80, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 72, 16);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 152, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 160, 0);
                            Memory.writeInt32(ZombiePirateSeagull.staticDescriptorFourth + 153, StringUtils.packAscii("g_02"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 168, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 176, 0);
                            Memory.writeInt32(ZombiePirateSeagull.staticDescriptorFourth + 177, StringUtils.packAscii("g_03"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 73, StringUtils.packAscii("gull_leg"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 200, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 208, 0);
                            Memory.writeInt32(ZombiePirateSeagull.staticDescriptorFourth + 201, StringUtils.packAscii("g_04"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 216, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 224, 0);
                            Memory.writeInt32(ZombiePirateSeagull.staticDescriptorFourth + 225, StringUtils.packAscii("g_05"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 1, StringUtils.packAscii("gull_bod"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 120, 24);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 136, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 144, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 144, 24);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 168, 24);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 184, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 192, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 192, 24);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 216, 24);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 232, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 240, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 240, 24);
                            Memory.writeBlock128(ZombiePirateSeagull.staticDescriptorFourth + 32, 0.0);
                            Memory.writeUint16(ZombiePirateSeagull.staticDescriptorFourth + 33, 116);
                            Memory.writeBlock128(ZombiePirateSeagull.staticDescriptorFourth + 56, 0.0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 57, 100);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 248, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 256, 0);
                            Memory.writeInt32(ZombiePirateSeagull.staticDescriptorFourth + 249, StringUtils.packAscii("g_06"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 25, Memory.readInt64("gull_foot"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 104, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 112, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 97, Memory.readInt64("gull_tail"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 49, Memory.readInt64("gull_head"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 121, Memory.readInt64("gull_wing_01"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 145, Memory.readInt64("gull_wing_02"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 193, Memory.readInt64("gull_wing_04"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 169, Memory.readInt64("gull_wing_03"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 217, Memory.readInt64("gull_wing_05"));
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 241, Memory.readInt64("gull_wing_06"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 105, 108);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 9, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 58, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 81, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 106, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 133, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 157, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 181, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 205, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 229, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 253, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 264, 44);
                            Memory.writeInt64((ZombiePirateSeagull.staticDescriptorFourth + 279), Memory.readInt64("gull_wing_back1_butter" + 14));
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 265), Memory.readBlock128("gull_wing_back1_butter"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 287, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 288, 44);
                            Memory.writeInt64((ZombiePirateSeagull.staticDescriptorFourth + 303), Memory.readInt64("gull_wing_back2_butter" + 14));
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 289), Memory.readBlock128("gull_wing_back2_butter"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 311, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 312, 44);
                            Memory.writeInt64((ZombiePirateSeagull.staticDescriptorFourth + 327), Memory.readInt64("gull_wing_back3_butter" + 14));
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 313), Memory.readBlock128("gull_wing_back3_butter"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 335, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 336, 44);
                            Memory.writeInt64((ZombiePirateSeagull.staticDescriptorFourth + 351), Memory.readInt64("gull_wing_back4_butter" + 14));
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 337), Memory.readBlock128("gull_wing_back4_butter"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 359, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 360, 44);
                            Memory.writeInt64((ZombiePirateSeagull.staticDescriptorFourth + 375), Memory.readInt64("gull_wing_back5_butter" + 14));
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 361), Memory.readBlock128("gull_wing_back5_butter"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 384, 44);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 383, 0);
                            Memory.writeInt64((ZombiePirateSeagull.staticDescriptorFourth + 399), Memory.readInt64("gull_wing_back6_butter" + 14));
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 385), Memory.readBlock128("gull_wing_back6_butter"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 407, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 416, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 424, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 408, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 408, 34);
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 409), Memory.readBlock128("seagull_butter_01"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 425, 49);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 426, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 440, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 448, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 432, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 432, 34);
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 433), Memory.readBlock128("seagull_butter_02"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 449, 50);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 450, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 464, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 472, 0);
                            Memory.writeInt64(ZombiePirateSeagull.staticDescriptorFourth + 456, 0);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 456, 34);
                            Memory.writeBlock128((ZombiePirateSeagull.staticDescriptorFourth + 457), Memory.readBlock128("seagull_butter_03"));
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 473, 51);
                            Memory.writeUint8(ZombiePirateSeagull.staticDescriptorFourth + 474, 0);
                            NativeRuntime.StaticInitGuard.registerAtExit(ZombiePirateSeagull.staticDescriptorFifth, 0, ZombiePirateSeagull.staticDescriptorEntry6);
                            queryResultAlt = NativeRuntime.StaticInitGuard.release(ZombiePirateSeagull.staticDescriptorPrimary);
                            result = queryResultAlt;
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombiePirateSeagull.staticDescriptorSecondary);
                result = queryResultAux;
                if (result == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Engine.executeHelperVariant18(ZombiePirateSeagull.staticDescriptorTertiary, ZombiePirateSeagull.staticDescriptorFourth, (ZombiePirateSeagull.staticDescriptorFourth + 480));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombiePirateSeagull.staticDescriptorEntry7, ZombiePirateSeagull.staticDescriptorTertiary, ZombiePirateSeagull.staticDescriptorEntry6);
            queryResultExtra = NativeRuntime.StaticInitGuard.release(ZombiePirateSeagull.staticDescriptorSecondary);
            result = queryResultExtra;
            enterBranchThird = true; continue;
            break;
        }
    }

    static processZombossSpawnLogicVariant11(zombie) {
        let animRig = 0, computedMetric = 0;
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 568);
        if ((Memory.readUint8(workItem, 3)) != 0) {
            animRig = Zombie.getAnimRig(zombie);
            Engine.invokeSetLayerVisibleHelperVariant2(animRig, 1);
            workItem = Memory.readInt64(zombie, 568);
        }
        if ((Memory.readUint8(workItem, 45)) == 0) {
            if ((Memory.readUint8(workItem, 47)) == 0) {
                if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
                (zombie + 560).destroyAndFree();
                Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
                }
                Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
                computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
                Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
                return computedMetric;
            }
        }
        let animRigNext = Zombie.getAnimRig(zombie);
        Engine.invokeSetLayerVisibleHelperVariant3(animRigNext, 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
        computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
        Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
        return computedMetric;
    }

    static processZombossCoverUpLogicTertiary(zombie, target) {
        let computedMetricNext = 0;
        let computedMetric = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItemNext = Memory.readInt32(zombie, 124);
        resolvedEntity = zombie;
        if (workItemNext != 0) {
            computedMetric = zombie.hasMetallicArmor(Memory.readFloat32(zombie, 128));
            queryResult = engine.messageRouter.destroyAndFree(ZombiePirateSeagull.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = computedMetric;
            workItemAux = Memory.readFloat32(zombie, 128);
            workItemExtra = engine.messageRouter;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResult, 8);
            if (workItemFifth != workItemSixth) {
                do {
                    workItemFifth.registerOrSerializeFields(zombie, target);
                    workItemFifth = workItemFifth + 48;
                } while (workItemSixth != workItemFifth);
                workItem = Memory.readInt32(workItemExtra, 80);
            }
            Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemExtra);
            }
            Memory.writeInt64(zombie, 124, 0);
            computedMetricNext = zombie.spawnDroppedHelmParticle((workItemNext), (workItemAux));
            workItemNext = computedMetricNext;
            ZombiePirateSeagull.spawnDroppedLimb(workItemNext, 2, 1);
            ZombiePirateSeagull.spawnDroppedLimb(workItemNext, 4, ((workItemAlt) & 1));
            resolvedEntity = WeakRef.resolve(zombie + 1088);
            Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(resolvedEntity, 556));
        }
    }

    static playLimbsPopSound(zombie, target) {
        let animRig = 0, animRigNext = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt32(zombie, 368);
        workItemNext = target;
        shouldJumpFirst = false;
        if ((workItem & BitUtils.bitMask(2)) == 0) {
            Memory.writeInt32(zombie, 368, ((workItem) | 4));
            workItemAlt = Memory.readInt64(zombie, 592);
            if (!((Memory.readUint8((Memory.readInt64(zombie, 568)) + 4)) != 0) || !(Memory.readFloat32(workItemAlt, 68) >= Number.MAX_VALUE)) {
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(workItemAlt, 64, (BitUtils.bitCast(timeMgr.curTime)));
                Memory.writeInt32(workItemAlt, 68, Number.MAX_VALUE);
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 4, 1);
                Engine.invokeProcessZombossSpawnLogicVariant11Helper(zombie, 4);
                workItemAlt = Memory.readInt64(zombie, 592);
            }
            Memory.writeFloat64(workItemAlt, 48, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 3, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 3);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 45, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 45);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 47, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 47);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 912, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 57, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 57);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 32, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 2, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 2);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1072, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 67, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 67);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1088, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 68, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 68);
            animRig = Zombie.getAnimRig(zombie);
            animRig.hideDroppedHeadLayers();
            ZombiePirateSeagull.processZombossCoverUpLogicTertiary(zombie, target);
            workItemExtra = Memory.readInt64(zombie, 536);
            if (Memory.readInt64(zombie, 544) != workItemExtra) {
                workItemAlt = 0;
                workItemAux = 0;
                do {
                    timeMgr = WeakRef.resolve(workItemExtra + workItemAlt);
                    timeMgr.onPositionUpdated(target);
                    workItemAlt = workItemAlt + 8;
                    workItemAux = workItemAux + 1;
                    workItemExtra = Memory.readInt64(zombie, 536);
                } while (((Memory.readInt64(zombie, 544) - workItemExtra) >> 3) > workItemAux);
            }
            computedMetric = zombie.canDropHead();
            if ((computedMetric & 1) == 0) {
                workItemNext = 0;
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.invokeFlushDeferredHelperVariant2(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            animRigNext = Zombie.getAnimRig(zombie);
            queryResult = animRigNext.playHeadDropVisuals(zombie);
            workItemNext = queryResult;
            if (workItemNext == 0) {
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.invokeFlushDeferredHelperVariant2(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            ZombiePirateSeagull.spawnDroppedLimb(workItemNext, 1, 1);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (zombie + 1088));
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            timeMgr = zombie + 1088;
            workItemAlt = queryResultNext;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultAlt);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemAlt = queryResultExtra;
                }
            }
        } else {
            return 0;
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        ZombiePirateSeagull.spawnDroppedLimb(workItemNext, 4, Memory.readUint8(workItemAlt, 145));
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 44)) != 0) {
            timeMgr = WeakRef.resolve(timeMgr);
            Engine.executeHelperVariant56(workItemNext, Memory.readFloat32(timeMgr, 556));
        }
        BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
        Engine.invokeFlushDeferredHelperVariant2(zombie);
        zombie.onSpecialStateInterrupted();
        return workItemNext;
    }

    static processCamelLogicVariant13(zombie) {
        return ((Memory.readUint8(zombie, 368)) & 4) == 0;
    }

    static getStaticClass() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", ZombieActionHandler.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    static processZombossSpawnLogicVariant12(zombie) {
        WeakRef.copyAssign(zombie + 352);
        return zombie.onConditionRemoved();
    }

}
