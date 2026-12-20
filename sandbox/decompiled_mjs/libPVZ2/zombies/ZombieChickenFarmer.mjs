/**
 * ZombieChickenFarmer extends Zombie
 * Hierarchy: ZombieChickenFarmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieChickenFarmer extends Zombie {
    constructor() {
        super();
        this.hasChickened = null;
    }

    getRtClass() {
        if (!ZombieChickenFarmer._cachedRtClass) {
            ZombieChickenFarmer._cachedRtClass = RtClass.create("ZombieChickenFarmer", Zombie.getStaticClass());
            ZombieChickenFarmer.registerReflection();
        }
        return ZombieChickenFarmer._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onScaleOrStateChanged(stateContext, context) {
        let result = 0;
        result = this;
        if (stateContext == context) {
            return result;
        }
        return result.handleVirtualGridItemSpawn();
    }

    updateStateEat() {
        let queryResult = 0, eatTarget = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0;
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        if (this.hasChickened == 0) {
            queryResult = this.isChickenFarmerFlagEnabled();
            if ((queryResult & 1) != 0) {
                eatTarget = this.findTargetInAttackRect();
                resolvedEntity = eatTarget;
                if (resolvedEntity != 0) {
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        ZombieChickenFarmer.processSpawnDefLogicFifth((resolvedEntity + 136), entityWeakRef);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        resolvedEntity = Memory.readInt64(resolvedEntity, 128);
                        if (resolvedEntity != 0) {
                            queryResultNext = ZombieChickenFarmer.getStaticClassVariant2();
                            isMatchNext = resolvedEntity.isInstanceOf(queryResultNext);
                            WeakRef.clear(entityWeakRef);
                            if ((isMatchNext & 1) == 0) {
                                this.handleVirtualGridItemSpawn();
                                queryResultAlt = super.updateStateEat();
                                return queryResultAlt;
                            }
                            queryResultAlt = super.updateStateEat();
                            return queryResultAlt;
                        }
                        WeakRef.clear(entityWeakRef);
                    }
                }
                this.handleVirtualGridItemSpawn();
            }
        }
        queryResultAlt = super.updateStateEat();
        return queryResultAlt;
    }

    setupFromProperties() {
        this.hasChickened = 0;
        return;
    }

    onKilledByDamage(damageInfo) {
        let props = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        workItem = damageInfo;
        if (result.hasChickened == 0) {
            props = this.getProps(this.hitpoints, this.maxHitpoints);
            result = props;
            workItemNext = Memory.readInt64(workItem, 16);
            if ((this.hitpoints / this.maxHitpoints) <= result.ChickeningHealthPercentage) {
                queryResult = Zombie.hasSecondaryEatTarget(this);
                result = queryResult;
                if ((result & 1) == 0) {
                    queryResultNext = Zombie.isDyingOrDead(this);
                    result = queryResultNext;
                    if (((workItemNext) & BitUtils.bitMask(1)) == 0) {
                        if (((result) & 1) == 0) {
                            return this.handleVirtualGridItemSpawn();
                        }
                    }
                }
            }
        }
        return result;
    }

    handleVirtualGridItemSpawn() {
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0, animRig = 0, props = 0, boardNext = 0, rtClass = 0, queryResult = 0, isMatchAux = 0, propsNext = 0;
        let queryResultNext = 0, animRigNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let board = Board.getCurrent(this);
        result = board;
        workItem = this;
        if ((Memory.readInt32(result, 224)) == 5) {
            this.hasChickened = 1;
            isMatch = this.hasCondition("shrinking");
            result = isMatch;
            if ((result & 1) == 0) {
                isMatchNext = this.hasCondition("shrunken");
                result = isMatchNext;
                if ((result & 1) == 0) {
                    isMatchAlt = this.hasCondition("iceblocked");
                    result = isMatchAlt;
                    if ((result & 1) == 0) {
                        animRig = Zombie.getAnimRig(this);
                        Memory.writeUint8(animRig, 664, 0);
                        props = this.getProps();
                        boardNext = Board.getCurrent();
                        rtClass = ZombieChickenFarmer.getStaticClass();
                        queryResult = Board.spawnGridItemAtCell(boardNext, rtClass);
                        isMatchAux = this.hasCondition("hypnotized", ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
                        ZombieChickenFarmer.processChickenFarmerLogic(queryResult, (props + 568), (Math.floor((this.positionY + -160.0) / 76.0)), this.teamFlags, (((isMatchAux & 1) != 0) ? 23 : (~0)), this.positionX, props.ChickeningDuration, props.ChickeningDurationVariance, props.ChickeningInterval);
                        propsNext = this.getProps();
                        BoardEntity.playSound(this, (propsNext + 592), 0.0);
                        queryResultNext = this.isInState("ZS_Walk");
                        result = queryResultNext;
                        if ((result & 1) != 0) {
                            animRigNext = Zombie.getAnimRig(this);
                            WeakRef.initFromObject(entityWeakRef, 0);
                            localDataNext = 0;
                            localData = 0;
                            animRigNext.playWalkAnim(entityWeakRef);
                            queryResultAlt = WeakRef.clear(entityWeakRef);
                            result = queryResultAlt;
                        }
                    }
                }
            }
        }
        return result;
    }

    isChickenFarmerFlagEnabled() {
        return 1;
    }

    static getStaticClass() {
        if (!ZombieChickenSubsystem._cachedRtClass) {
            ZombieChickenSubsystem._cachedRtClass = RtClass.create("ZombieChickenSubsystem", Zombie.getStaticClass());
            ZombieChickenSubsystem.registerReflection();
        }
        return ZombieChickenSubsystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Chickening", 72);
        }
    }

    static processIceageWeasel(target, context, options, duration) {
        let queryResultAlt = 0, workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        workItemNext = workItemFifth;
        workItemAlt = options;
        workItemAux = context;
        typeDirectory = Memory.readInt64(ZombieChickenFarmer.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), target);
        workItemExtra = queryResult;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultNext = ZombieChickenFarmer.processZombieSpawn(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, (workItemAux), 4294967291, 6, -1);
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, duration);
        queryResultNext.setPosition(localData);
        Engine.executeHelperVariant113(queryResultNext, (workItemAlt));
        Zombie.getAnimRig(queryResultNext, ((workItemAlt) == 1));
        workItemAux = queryResultNext;
        workItemExtra = engine.app;
        if ((workItemNext) != -1) {
            Zombie.applyCondition(workItemAux, (workItemNext), 0, Number.MAX_VALUE, 0.0);
        }
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readUint8(target);
        if (workItemSixth == 13) {
            queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "iceage_weasel", 13);
            if (queryResultAlt == 0) {
                Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 1315, 1);
            }
        }
        WeakRef.clear(entityWeakRefNext);
        return workItemAux;
    }

    static processChickenFarmerLogic(zombie, target, context, options, duration, targetX, targetY, scaleFactor) {
        let randomRoll = 0, computedMetricExtra = 0, randomRollNext = 0, computedMetricFifth = 0, workItemSeventh = 0, workItemEighth = 0, queryResultNext = 0, queryResultAlt = 0, workItemNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataExtra = 0;
        localDataAux = 0;
        localData = context;
        workItemNext = workItemSeventh;
        workItemAlt = options;
        workItemAux = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = workItemEighth;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAux = (Math.max(targetY, 0.0) - Math.min(targetY, 0.0)) * ((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10);
        Memory.writeFloat32(localDataNext, ((typeDirectory.entityFlags + targetX) + (Math.min(targetY, 0.0) + computedMetricAux)));
        localDataAlt = workItemAlt;
        workItemExtra = localData + 24;
        computedMetricNext = 2.3283064e-10;
        if (workItemExtra != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(workItemExtra, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
        }
        Memory.writeFloat32(localDataFifth, targetX);
        Memory.writeFloat32(localDataSixth, targetY);
        Memory.writeFloat32(localDataSeventh, scaleFactor);
        Memory.writeFloat32(localDataEighth, computedMetric);
        typeDirectory = zombie.positionX;
        shouldJumpThird = false;
        if (typeDirectory != zombie.positionZ) {
            Memory.writeInt32(typeDirectory, 16, localDataAlt);
            Memory.writeBlock128(typeDirectory, Memory.readBlock128(localData));
            Memory.writeInt64((typeDirectory + 24), 0);
            Memory.writeInt64(typeDirectory, 32, 0);
            Memory.writeInt64(typeDirectory, 40, 0);
            workItemSixth = typeDirectory + 24;
            if ((localDataAux & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemExtra, 16));
                Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemExtra));
                Memory.writeInt32(typeDirectory, 64, (Memory.readInt32((localData + 48) + 16)));
                Memory.writeBlock128(typeDirectory + 48, Memory.readBlock128(localData + 48));
                Memory.writeInt64(zombie, 24, (zombie.positionX + 72));
            }
        } else {
            ZombieChickenFarmer.processChickenFarmerLogicSecondary((zombie + 16), localData);
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        do {
            if (!skipSectionFourth) {
                randomRoll = RandomGenerator.nextUint32();
            }
            if (!skipSectionFourth) {
                computedMetricExtra = (duration + 20.0) + ((((randomRoll ^ (randomRoll >> 18)) * computedMetricNext) * 30.0) + 0.0);
            }
            if (!skipSectionFourth) {
                ZombieChickenFarmer.processIceageWeasel(queryResultNext, target, (workItemAux), (workItemAlt), (workItemNext), computedMetricExtra, (duration + 20.0));
            }
            if (!skipSectionFourth) {
                randomRollNext = RandomGenerator.nextUint32();
            }
            if (!skipSectionFourth) {
                computedMetricFifth = ZombieChickenFarmer.processIceageWeasel(queryResultAlt, target, (workItemAux), (workItemAlt), (workItemNext), ((duration + -20.0) - (((workItemNinth * computedMetricNext) * 30.0) + 0.0)), (duration + -20.0), -20.0);
            }
            if (!skipSectionFourth) {
                result = computedMetricFifth;
            }
            if (!skipSectionFourth) {
                if ((localDataAux & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                }
            }
            if (!skipSectionFourth) {
                return result;
            }
            skipSectionFourth = false;
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            if (workItemExtra < -16) {
                shouldJumpFirst = false;
                if (workItemExtra < 23) {
                    Memory.writeUint8(workItemSixth, (workItemExtra << 1));
                    workItemSixth = workItemSixth + 1;
                    if (workItemExtra != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBufferNext = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    Memory.writeInt64(typeDirectory, 32, workItemExtra);
                    Memory.writeInt64(typeDirectory, 40, allocatedBufferNext);
                    Memory.writeInt64(typeDirectory, 24, (((workItemExtra + 16) & 18446744073709551600) | 1));
                    workItemSixth = allocatedBufferNext;
                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                shouldJumpFifth = false;
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemSixth + workItemExtra, 0);
                    Memory.writeInt32(typeDirectory, 64, (Memory.readInt32((localData + 48) + 16)));
                    Memory.writeBlock128(typeDirectory + 48, Memory.readBlock128(localData + 48));
                    Memory.writeInt64(zombie, 24, (zombie.positionX + 72));
                    shouldJumpFifth = true;
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
        } while (shouldJumpSixth);
        RuntimeError.throwLengthError(workItemSixth);
    }

    static processChickenFarmerLogicSecondary(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0, computedMetricExtra = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 10248191152060862009) + 1;
        computedMetricNext = 10248191152060862009;
        workItem = zombie;
        workItemNext = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 10248191152060862009;
        workItemFifth = 256204778801521550;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) * computedMetricNext) + 1) <= workItemFifth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (128102389400760774)) {
                        workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 3)) << 3);
                    result = allocatedBuffer;
                    workItemAlt = allocatedBuffer;
                }
                Memory.writeInt32((workItemAlt + (computedMetricAux * 72)) + 16, (Memory.readInt32(target, 16)));
                Memory.writeBlock128((workItemAlt + (computedMetricAux * 72)), Memory.readBlock128(target));
                Memory.writeInt64(((workItemAlt + (computedMetricAux * 72)) + 24), 0);
                Memory.writeInt64((workItemAlt + (computedMetricAux * 72)) + 32, 0);
                Memory.writeInt64((workItemAlt + (computedMetricAux * 72)) + 40, 0);
                computedMetric = target + 24;
                computedMetricAlt = (workItemAlt + (computedMetricAux * 72)) + 24;
                workItemExtra = 72;
                computedMetricExtra = workItemAlt + (computedMetricAux * 72);
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAlt, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAlt, Memory.readBlock128(computedMetric));
                } else {
                    workItemNext = target.positionZ;
                    if (workItemNext >= -16) break stepGuardSecond;
                    workItemAux = target.gridCol;
                    shouldJumpFirst = false;
                    if (workItemNext < 23) {
                        Memory.writeUint8(computedMetricAlt, (workItemNext << 1));
                        computedMetricAlt = computedMetricAlt + 1;
                        if (workItemNext != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemAlt + (computedMetricAux * 72)) + 32, workItemNext);
                        Memory.writeInt64((workItemAlt + (computedMetricAux * 72)) + 40, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAlt, (((workItemNext + 16) & 18446744073709551600) | 1));
                        computedMetricAlt = allocatedBufferNext;
                        workItemExtra = 72;
                        queryResultNext = Memory.copy(computedMetricAlt, workItemAux, workItemNext);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAlt + workItemNext, 0);
                        workItemNext = Memory.readInt64(zombie);
                        workItemAux = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt32((workItemAlt + (computedMetricAux * 72)) + 64, (target.velocityZ));
                    Memory.writeBlock128((workItemAlt + (computedMetricAux * 72)) + 48, Memory.readBlock128(target + 48));
                    computedMetric = workItemAlt + (workItemFifth * workItemExtra);
                    computedMetricNext = computedMetricExtra + 72;
                    if (workItemAux != workItemNext) {
                        do {
                            Memory.writeInt32(computedMetricExtra - 56, (Memory.readInt32(workItemAux - 56)));
                            Memory.writeBlock128(computedMetricExtra - 72, Memory.readBlock128(workItemAux - 72));
                            Memory.writeInt64(computedMetricExtra - 32, Memory.readInt64(workItemAux - 32));
                            Memory.writeBlock128(computedMetricExtra - 48, Memory.readBlock128(workItemAux - 48));
                            Memory.writeInt64(workItemAux - 40, 0);
                            Memory.writeInt64(workItemAux - 32, 0);
                            Memory.writeInt64(workItemAux - 48, 0);
                            Memory.writeBlock128(computedMetricExtra - 24, Memory.readBlock128(workItemAux - 24));
                            Memory.writeInt32(computedMetricExtra - 8, (Memory.readInt32(workItemAux - 8)));
                            workItemAux = workItemAux - 72;
                            computedMetricExtra = computedMetricExtra - 72;
                        } while (workItemNext != workItemAux);
                        workItemNext = Memory.readInt64(zombie);
                        workItemAux = Memory.readInt64(zombie, 8);
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemAux != workItemNext) {
                        do {
                            workItem = workItemAux - 72;
                            if (((Memory.readUint8(workItemAux - 48)) & 1) != 0) {
                                queryResult = Memory.release(Memory.readInt64(workItemAux - 32));
                                result = queryResult;
                            }
                            workItemAux = workItem;
                        } while (workItemNext != workItemAux);
                    }
                    if (workItemNext != 0) {
                        return Memory.release(workItemNext);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAlt);
    }

    static processZombieSpawn(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(ZombieChickenFarmer.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenFarmer", 1104);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieChickenFarmerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenFarmerProps", 632);
        }
    }

    static getStaticClassVariant2() {
        if (!PlantHypnoShroom._cachedRtClass) {
            PlantHypnoShroom._cachedRtClass = RtClass.create("PlantHypnoShroom", Zombie.getStaticClass());
            PlantHypnoShroom.registerReflection();
        }
        return PlantHypnoShroom._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHypnoShroom", 16);
        }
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
