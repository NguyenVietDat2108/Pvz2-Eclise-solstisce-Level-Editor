/**
 * ZombieChicken extends Zombie
 * Hierarchy: ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieChicken extends Zombie {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieChicken._cachedRtClass) {
            ZombieChicken._cachedRtClass = RtClass.create("ZombieChicken", Zombie.getStaticClass());
            ZombieChicken.registerReflection();
        }
        return ZombieChicken._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        Zombie.prototype.initialize.call();
        let queryResultAlt = ZombieChicken.getStaticClassVariant4();
        let queryResultAux = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultAlt);
        localDataSlot11 = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        let allocatedBufferAlt = Memory.allocate(48);
        localDataExtra = allocatedBufferAlt;
        Memory.writeUint8(allocatedBufferAlt, 36, 0);
        localDataNinth = 0;
        localData = 0;
        Memory.writeInt32(allocatedBufferAlt, 32, StringUtils.packAscii("luck"));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        localDataNext = 0;
        ZombieChicken.processEntityLogicVariant54(queryResultAux, localDataSlot11, localDataFifth, localDataAlt, localDataNinth);
        workItem = queryResultAux;
        workItemNext = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            enterBranchSixth = false;
            while (true) {
                enterBranchStep11 = false;
                while (true) {
                    enterBranchStep18 = false;
                    while (true) {
                        enterBranchStep24 = false;
                        while (true) {
                            enterBranchStep29 = false;
                            while (true) {
                                enterBranchStep39 = false;
                                while (true) {
                                    if (enterBranchStep39 || (enterBranchStep29 || (enterBranchStep24 || (enterBranchStep18 || (enterBranchStep11 || (enterBranchSixth || ((localDataNinth & 1) == 0))))))) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        if (!enterBranchStep40) {
                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                            if (!enterBranchStep30) {
                                                enterBranchStep25 = Boolean(enterBranchStep24);
                                                if (!enterBranchStep25) {
                                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                                    if (!enterBranchStep19) {
                                                        enterBranchStep12 = Boolean(enterBranchStep11);
                                                        if (!enterBranchStep12) {
                                                            enterBranchSeventh = Boolean(enterBranchSixth);
                                                            if (!enterBranchSeventh) {
                                                                if ((localDataAlt & 1) != 0) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep40 || (enterBranchStep30 || (enterBranchStep25 || (enterBranchStep19 || (enterBranchStep12 || (enterBranchSeventh || (!shouldJumpFifth))))))) {
                                            if (!enterBranchStep40) {
                                                enterBranchStep31 = Boolean(enterBranchStep30);
                                                if (!enterBranchStep31) {
                                                    skipSectionStep26 = Boolean(enterBranchStep25);
                                                }
                                                if (!enterBranchStep31) {
                                                    if (!skipSectionStep26) {
                                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                                    }
                                                }
                                                if (!enterBranchStep31) {
                                                    if (!skipSectionStep26) {
                                                        if (!enterBranchStep20) {
                                                            enterBranchStep13 = Boolean(enterBranchStep12);
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep31) {
                                                    if (!skipSectionStep26) {
                                                        if (!enterBranchStep20) {
                                                            if (!enterBranchStep13) {
                                                                enterBranchEighth = Boolean(enterBranchSeventh);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            enterBranchStep39 = false;
                                            if (enterBranchStep31 || (!skipSectionStep26)) {
                                                enterBranchStep32 = Boolean(enterBranchStep31);
                                                if (enterBranchStep32 || (!enterBranchStep20)) {
                                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                                    if (enterBranchStep33 || (!enterBranchStep13)) {
                                                        enterBranchStep34 = Boolean(enterBranchStep33);
                                                        if (enterBranchStep34 || (!enterBranchEighth)) {
                                                            enterBranchStep35 = Boolean(enterBranchStep34);
                                                            if (enterBranchStep35 || ((localDataFifth & 1) != 0)) {
                                                                enterBranchStep29 = false;
                                                                Memory.release(localDataSeventh);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            skipSectionStep26 = false;
                                            enterBranchStep24 = false;
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataFifth = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataSixth = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataSeventh = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataAlt = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataAux = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataTenth = workItemNext + 16;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataExtra = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        allocatedBuffer = Memory.allocate(32);
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataExtra = allocatedBuffer;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        Memory.writeUint8(allocatedBuffer, 26, 0);
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataNinth = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localData = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        localDataNext = 0;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        ZombieChicken.processEntityLogicVariant54(workItem, localDataTenth, localDataFifth, localDataAlt, localDataNinth);
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep20) {
                                                if (!enterBranchStep13) {
                                                    if (!enterBranchEighth) {
                                                        if ((localDataNinth & 1) != 0) {
                                                            shouldJumpThird = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep20 || (enterBranchStep13 || (enterBranchEighth || (!shouldJumpThird)))) {
                                                enterBranchStep21 = Boolean(enterBranchStep20);
                                                if (!enterBranchStep21) {
                                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                                    if (!enterBranchStep14) {
                                                        enterBranchStep9 = Boolean(enterBranchEighth);
                                                        if (!enterBranchStep9) {
                                                            if ((localDataAlt & 1) != 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep21 || (enterBranchStep14 || (enterBranchStep9 || (!shouldJumpFirst)))) {
                                                    if (!enterBranchStep21) {
                                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                                        if (!enterBranchStep15) {
                                                            skipSectionStep10 = Boolean(enterBranchStep9);
                                                        }
                                                    }
                                                    enterBranchStep18 = false;
                                                    if (enterBranchStep15 || (!skipSectionStep10)) {
                                                        enterBranchStep16 = Boolean(enterBranchStep15);
                                                        if (enterBranchStep16 || ((localDataFifth & 1) != 0)) {
                                                            enterBranchStep11 = false;
                                                            Memory.release(localDataSeventh);
                                                        }
                                                    }
                                                    skipSectionStep10 = false;
                                                    enterBranchSixth = false;
                                                    localDataFifth = 0;
                                                    localDataSixth = 0;
                                                    localDataSeventh = 0;
                                                    localDataEighth = workItemNext + 16;
                                                    localDataAlt = 0;
                                                    localDataAux = 0;
                                                    localDataExtra = 0;
                                                    allocatedBufferNext = Memory.allocate(32);
                                                    localDataExtra = allocatedBufferNext;
                                                    Memory.writeUint8(allocatedBufferNext, 27, 0);
                                                    localDataNinth = 0;
                                                    localData = 0;
                                                    localDataNext = 0;
                                                    queryResultExtra = ZombieChicken.processEntityLogicVariant54(workItem, localDataEighth, localDataFifth, localDataAlt, localDataNinth);
                                                    result = queryResultExtra;
                                                    if ((localDataNinth & 1) != 0) break stepGuard;
                                                    if ((localDataAlt & 1) != 0) {
                                                        queryResult = Memory.release(localDataExtra);
                                                        result = queryResult;
                                                        if ((localDataFifth & 1) != 0) {
                                                            queryResultNext = Memory.release(localDataSeventh);
                                                            return queryResultNext;
                                                        }
                                                        return result;
                                                    }
                                                    if ((localDataFifth & 1) != 0) {
                                                        queryResultNext = Memory.release(localDataSeventh);
                                                        result = queryResultNext;
                                                    }
                                                    return result;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep38 = false;
                                    if (!shouldJumpFifth) {
                                        skipSectionFourth = Boolean(shouldJumpThird);
                                        if (!skipSectionFourth) {
                                            skipSectionSecond = Boolean(shouldJumpFirst);
                                        }
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Memory.release(localDataNext);
                                            }
                                        }
                                        shouldJumpStep37 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep36 = false;
                                            if (!skipSectionSecond) {
                                                if ((localDataAlt & 1) == 0) {
                                                    shouldJumpStep36 = true;
                                                }
                                            }
                                            if (shouldJumpStep36) {
                                                shouldJumpStep37 = true;
                                            }
                                        }
                                        if (shouldJumpStep37) {
                                            shouldJumpStep38 = true;
                                        }
                                    }
                                    if (shouldJumpStep38) {
                                        enterBranchStep39 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        Memory.release(localDataExtra);
                                    }
                                }
                                shouldJumpStep28 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep27 = false;
                                    if (!skipSectionSecond) {
                                        if ((localDataFifth & 1) != 0) {
                                            shouldJumpStep27 = true;
                                        }
                                    }
                                    if (shouldJumpStep27) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                                if (shouldJumpStep28) {
                                    enterBranchStep29 = true;
                                    continue;
                                }
                                break;
                            }
                            shouldJumpStep23 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep22 = false;
                                if (!skipSectionSecond) {
                                    shouldJumpStep22 = true;
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                            }
                            if (shouldJumpStep23) {
                                enterBranchStep24 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionFourth = false;
                        if (!skipSectionSecond) {
                            Memory.release(localDataNext);
                        }
                        shouldJumpStep17 = false;
                        if (!skipSectionSecond) {
                            if ((localDataAlt & 1) == 0) {
                                shouldJumpStep17 = true;
                            }
                        }
                        if (shouldJumpStep17) {
                            enterBranchStep18 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionSecond = false;
                    Memory.release(localDataExtra);
                    if ((localDataFifth & 1) != 0) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                enterBranchSixth = true; continue;
                break;
            }
        }
        let queryResultFifth = Memory.release(localDataNext);
        result = queryResultFifth;
        if ((localDataAlt & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
                queryResultNext = Memory.release(localDataSeventh);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataExtra);
        result = queryResult;
        if ((localDataFifth & 1) != 0) {
            queryResultNext = Memory.release(localDataSeventh);
            return queryResultNext;
        }
        return result;
    }

    onConditionApplied(conditionType) {
        let result = 0;
        result = this;
        if (conditionType == 57) {
            return Zombie.removeCondition();
        }
        return result;
    }

    canBeHypnotized() {
        let queryResult = ZombieChicken.getZombieChickenProps();
        return Memory.readUint8(queryResult, 592);
    }

    enterStateWalk() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        this.onBullHook(0);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playWalkAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateWalk() {
        let queryResultNext = 0, workItemNext = 0, queryResultAlt = 0, workItemAlt = 0, allocatedBuffer = 0, targetX = 0, computedMetricNext = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        super.updateStateWalk();
        let queryResult = this.isInBleedingOutState();
        result = queryResult;
        if ((result & 1) == 0) {
            typeDirectory = WeakRef.resolve(this.propertySheetRef);
            queryResultNext = Zombie.getTypeRefPtr(this);
            workItemNext = typeDirectory;
            typeDirectory = queryResultNext;
            computedMetric = Memory.readFloat32(workItemNext, 64);
            if ((Memory.readUint8(Memory.readInt64(typeDirectory, 80))) != 0) {
                typeDirectory.destroyAndFree();
                Memory.writeUint8(Memory.readInt64(typeDirectory, 80), 0);
            }
            WeakRef.clear(entityWeakRef, (computedMetric * typeDirectory.velocityX), 64.0);
            queryResultAlt = Engine.executeHelperVariant99(this);
            workItemAlt = typeDirectory;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = ((computedMetric * Memory.readFloat32(workItemAlt, 56)) * 64.0) * queryResultAlt;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            Memory.writeFloat32(localData, (this.positionX - (computedMetric * typeDirectory.gridCol)));
            Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
            Memory.writeFloat32(localDataAlt, (this.positionZ + 0.0));
            targetX = this.setPosition(computedMetricNext, (this.positionX - (computedMetric * typeDirectory.gridCol)), simd_pack_f32x2((this.positionY + 0.0), (this.positionZ + 0.0)), this.positionY, 0.0);
            result = targetX;
        }
        return result;
    }

    exitStateWalk() {
        return;
    }

    updateStateEat() {
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, isMatchAlt = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let eatTarget = this.findTargetInAttackRect();
        resolvedEntity = eatTarget;
        if (resolvedEntity != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                ZombieChicken.processSpawnDefLogicFifth((resolvedEntity + 136), entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                resolvedEntity = Memory.readInt64(resolvedEntity, 128);
                if (resolvedEntity != 0) {
                    queryResult = ZombieChicken.getStaticClassVariant3();
                    isMatchNext = resolvedEntity.isInstanceOf(queryResult);
                    if ((isMatchNext & 1) != 0) {
                        WeakRef.clear(entityWeakRef);
                        ZombieChicken.processChickenLogic(resolvedEntity, this);
                        isMatchAlt = this.hasCondition("hypnotized");
                        result = isMatchAlt;
                        if ((result & 1) == 0) {
                            queryResultNext = super.updateStateEat();
                            return queryResultNext;
                        }
                        return result;
                    }
                }
                WeakRef.clear(entityWeakRef);
            }
        }
        queryResultNext = super.updateStateEat();
        return queryResultNext;
    }

    enterStateElectrocute() {
        let queryResult = RandomGenerator.getGlobal(this);
        let computedMetric = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
        let workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricExtra = this.getZombieChickenProps(((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10), 0.0);
        if ((((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0) < Memory.readFloat32(computedMetricExtra, 564)) {
            return this.handleVirtualChickenBucket(1);
        }
        return super.enterStateElectrocute();
    }

    playAshDeathEffect() {
        return;
    }

    onDeathCleanup() {
        let result = 0;
        let queryResult = this.isInState("ZS_Electrocute");
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.handleVirtualChickenBucket(0);
    }

    getShockEffectPamName(outResult) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = ZombieChicken.getZombieChickenProps();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResult;
        workItem = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 568)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 568) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 568));
            } else {
                workItemNext = Memory.readInt64(result, 576);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 584);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResultNext = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResultNext;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResultNext = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResultNext;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    isImpClass() {
        return 1;
    }

    handleVirtualChickenBucket() {
        let queryResultAux = 0, computedMetricNext = 0, queryResult = 0, computedMetric = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        workItem = queryResult;
        targetX = this.positionX;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultNext = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.type);
        let workItemNext = workItem;
        workItem = queryResultNext;
        elapsedDuration = Memory.readFloat64(workItemNext, 228);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        Engine.invokeIsValidHelperVariant2((resolvedEntityNext + 128), entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(workItem, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setPosition3D(workItem, localData, -1);
        let queryResultAlt = this.isTargetableOnBoard();
        Memory.writeInt32(workItem, 28, (queryResultAlt + 1));
        if (((resolvedEntity) & 1) != 0) {
            queryResultAux = EffectPopAnim.playEffectClip(workItem, "chicken_bucket", 0);
            result = queryResultAux;
        } else {
            computedMetric = "feather_burst";
            EffectPopAnim.playEffectClip(workItem, computedMetric, 0);
            computedMetric = "Play_Bird_Explo";
            computedMetricNext = BoardEntity.playSound(this, computedMetric, 0.0);
            result = computedMetricNext;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieChicken.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieChicken.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieChicken.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "HypnoShroomProps", workItem, HypnoShroomProps.createInstance);
            HypnoShroomProps.registerReflection();
            result = Memory.readInt64(ZombieChicken.staticDescriptorPrimary);
        }
        return result;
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
            queryResult = ZombieChicken.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processDropLogicSixth(zombie, target, duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.fill((localDataFifth + 16), 0, 108);
        Engine.executeHelperVariant48(localDataFifth, 23, Number.MAX_VALUE, 0.0);
        zombie.takeDamage(localDataFifth);
        workItemNext = target;
        computedMetricNext = duration;
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 23)) != 0) {
            Zombie.getAnimRig(zombie, 1);
            Engine.invokeFlushDeferredHelperVariant2(zombie);
            queryResult = engine.messageRouter.destroyAndFree(ZombieChicken.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = engine.messageRouter;
            workItemAux = Memory.readInt64(queryResult);
            workItemExtra = Memory.readInt64(queryResult, 8);
            if (workItemAux != workItemExtra) {
                do {
                    workItemAux.registerOrSerializeFields(zombie);
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            Engine.executeHelperVariant113(zombie, 1);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 928, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 58, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 58);
            if (((workItemNext) & 1) != 0) {
                healthThreshold = zombie.maxHealth * computedMetric;
                if (zombie.currentHealth < healthThreshold) {
                    Memory.writeFloat32(zombie, 376, healthThreshold);
                }
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 45, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 45);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 736, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 46, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 46);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 47, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 47);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 784, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 49, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 49);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 768, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 48, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 48);
            }
        }
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataAux;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieChicken.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieChicken.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieChicken.staticDescriptorSecondary);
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
            ZombieChicken.registerReflectionVariant2();
            result = Memory.readInt64(ZombieChicken.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenProps", 600);
        }
    }

    static getStaticClassVariant3() {
        if (!PlantHypnoShroom._cachedRtClass) {
            PlantHypnoShroom._cachedRtClass = RtClass.create("PlantHypnoShroom", Zombie.getStaticClass());
            PlantHypnoShroom.registerReflection();
        }
        return PlantHypnoShroom._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHypnoShroom", 16);
        }
    }

    static processChickenLogic(zombie, target) {
        let queryResult = ZombieChicken.getHypnoShroomProps(zombie);
        let queryResultNext = ZombieChicken.getHypnoShroomProps(zombie);
        return ZombieChicken.processDropLogicSixth(target, (Memory.readUint8(queryResult, 452)), Memory.readInt64(zombie, 8), Memory.readFloat32(queryResultNext, 456));
    }

    static getHypnoShroomProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            rtClass = ZombieChicken.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClassVariant4() {
        if (!ZombieAmbientAudioSubsystem._cachedRtClass) {
            ZombieAmbientAudioSubsystem._cachedRtClass = RtClass.create("ZombieAmbientAudioSubsystem", BoardEntity.getStaticClass());
            ZombieAmbientAudioSubsystem.registerReflection();
        }
        return ZombieAmbientAudioSubsystem._cachedRtClass;
    }

    static registerReflectionVariant4() {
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
            queryResultAux = ZombieChicken.processEntityLogicVariant56(targetX, localDataFifth);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 128));
            targetX = queryResultAux;
            if ((localDataAux & 1) == 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResultExtra = ZombieChicken.processEntityLogicVariant55(zombie, localDataFifth);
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
            queryResultNext = ZombieChicken.processEntityLogicVariant56((workItemNinth + (workItemSlot13 << 7)), target);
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

    static processSpawnDefLogicFifth(zombie, outResult) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) == workItem) {
            return WeakRef.initEmpty(outResult);
        }
        WeakRef.initEmpty(outResult);
        let queryResult = WeakRef.copyAssign(outResult, workItem);
        return queryResult;
    }

}
