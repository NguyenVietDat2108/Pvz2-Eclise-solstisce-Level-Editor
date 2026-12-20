/**
 * ZombieBeachSnorkel extends Zombie
 * Hierarchy: ZombieBeachSnorkel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBeachSnorkel extends Zombie {
    constructor() {
        super();
        this.isSubmerged = false;
    }

    getRtClass() {
        if (!ZombieBeachSnorkel._cachedRtClass) {
            ZombieBeachSnorkel._cachedRtClass = RtClass.create("ZombieBeachSnorkel", Zombie.getStaticClass());
            ZombieBeachSnorkel.registerReflection();
        }
        return ZombieBeachSnorkel._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onVisualTransformChanged(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, computedMetric = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let animRig = Zombie.getAnimRig(this);
        workItem = animRig;
        computedMetricAlt = Memory.readFloat32(animRig, 672);
        shouldJumpThird = false;
        if (Memory.readFloat32(workItem, 672) < Number.MAX_VALUE) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricAux = computedMetricAlt + 0.5;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricNext = computedMetricAux - computedMetricAlt;
            shouldJumpSecond = false;
            if (Math.abs(computedMetricNext) < 0.001) {
            } else {
                computedMetricNext = (typeDirectory.entityFlags - computedMetricAlt) / computedMetricNext;
                shouldJumpFirst = false;
                if (computedMetricNext > 0.0) {
                    if (computedMetricNext >= 1.0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResult = DamageInfo.setDamageFlags(3);
                        computedMetric = Memory.readFloat32(workItem, 664) + (queryResult * (Memory.readFloat32(workItem, 668) - Memory.readFloat32(workItem, 664)));
                        super.onVisualTransformChanged(target);
                        Zombie.getTypeRefPtr(this);
                        return Zombie.getFacingMultiplier();
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        super.onVisualTransformChanged(target);
        Zombie.getTypeRefPtr(this);
        return Zombie.getFacingMultiplier();
    }

    takeDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        workItem = Memory.readInt64(damageInfo);
        if (workItem != 0) {
            if (this.isSubmerged != 0) {
                rtClass = Plant.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                queryResult = this.processBeachSnorkelLogicFourth((((isMatch & 1) != 0) ? workItem : 0), Memory.readInt64(damageInfo, 16));
                result = queryResult;
                workItem = ((isMatch & 1) != 0) ? workItem : 0;
                if ((result & 1) != 0) {
                    queryResultNext = super.takeDamage(damageInfo);
                    result = queryResultNext;
                }
                if (workItem != 0) {
                    return result;
                }
            }
        }
        return super.takeDamage(damageInfo);
    }

    canBeHitByProjectile(projectile) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        if (this.isSubmerged != 0) {
            if (projectile == 0) {
                super.canBeHitByProjectile(0);
                workItem = 0;
                return (workItem) & 1;
            }
            queryResult = Engine.invokeGetInstanceHelperVariant7(projectile);
            if (queryResult == 0) {
                queryResultNext = super.canBeHitByProjectile(projectile);
                if ((queryResultNext & 1) != 0) {
                queryResultAlt = ZombieBeachSnorkel.processBeachSnorkelLogicFifth(projectile);
                result = queryResultAlt;
                workItem = (result) ^ 1;
                return (workItem) & 1;
                }
                workItem = 0;
                return (workItem) & 1;
            }
            queryResultAux = Engine.invokeGetInstanceHelperVariant7(projectile);
            workItemNext = queryResultAux;
            if (workItemNext == 0) {
                queryResultNext = super.canBeHitByProjectile(projectile);
                if ((queryResultNext & 1) != 0) {
                queryResultAlt = ZombieBeachSnorkel.processBeachSnorkelLogicFifth(projectile);
                result = queryResultAlt;
                workItem = (result) ^ 1;
                return (workItem) & 1;
                }
                workItem = 0;
                return (workItem) & 1;
            }
            rtClass = Plant.getStaticClass();
            isMatch = workItemNext.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) {
                queryResultNext = super.canBeHitByProjectile(projectile);
                if ((queryResultNext & 1) != 0) {
                queryResultAlt = ZombieBeachSnorkel.processBeachSnorkelLogicFifth(projectile);
                result = queryResultAlt;
                workItem = (result) ^ 1;
                return (workItem) & 1;
                }
                workItem = 0;
                return (workItem) & 1;
            }
            queryResultExtra = Engine.invokeGetInstanceHelperVariant7(projectile);
            workItem = queryResultExtra;
            if (workItem == 0) {
                queryResultNext = super.canBeHitByProjectile(projectile);
                if ((queryResultNext & 1) != 0) {
                queryResultAlt = ZombieBeachSnorkel.processBeachSnorkelLogicFifth(projectile);
                result = queryResultAlt;
                workItem = (result) ^ 1;
                return (workItem) & 1;
                }
                workItem = 0;
                return (workItem) & 1;
            }
            queryResultFifth = this.processBeachSnorkelLogicFourth(workItem, Memory.readInt64(projectile, 248));
            result = queryResultFifth;
            workItem = (result) ^ 1;
            return (workItem) & 1;
        }
        return super.canBeHitByProjectile(projectile);
        if ((queryResultNext & 1) != 0) {
            queryResultAlt = ZombieBeachSnorkel.processBeachSnorkelLogicFifth(projectile);
            result = queryResultAlt;
            workItem = (result) ^ 1;
            return (workItem) & 1;
        }
        workItem = 0;
        return (workItem) & 1;
    }

    onSpawned() {
        super.onSpawned();
        let queryResult = this.processBeachFastSwimmerLogicFifth();
        this.isSubmerged = queryResult & 1;
        let animRig = Zombie.getAnimRig(this);
        return ZombieBeachSnorkel.processBeachSnorkelLogic(animRig, this.isSubmerged);
    }

    isImmuneToPlantEffect(effectType) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(effectType);
        workItem = effectType;
        workItemNext = this;
        if ((isMatch & 1) != 0) {
            if (this.isSubmerged != 0) {
                queryResult = this.getZombieBeachSnorkelProps();
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, effectType);
                queryResultNext = ZombieBeachSnorkel.processBeachSnorkelLogicSixth((queryResult + 568), entityWeakRefNext);
                workItem = queryResultNext;
                WeakRef.clear();
                return (workItem) & 1;
            }
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, effectType);
        let queryResultAlt = super.isImmuneToPlantEffect(entityWeakRef);
        workItem = queryResultAlt;
        WeakRef.clear();
        return (workItem) & 1;
    }

    updateStateWalk() {
        let eatTarget = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = this.processBeachFastSwimmerLogicFifth();
        if ((queryResult & 1) != 0) {
            if (this.isSubmerged == 0) {
                workItem = 16;
                return Zombie.enterState(this, workItem, 0);
            }
        }
        let queryResultNext = this.processBeachFastSwimmerLogicFifth();
        workItemNext = this.isSubmerged;
        if ((queryResultNext & 1) != 0) {
            if ((workItemNext) != 0) {
                eatTarget = this.findTargetInAttackRect();
                if (eatTarget != 0) {
                    workItem = 17;
                    return Zombie.enterState(this, workItem, 0);
                }
            }
            return super.updateStateWalk();
        }
        if ((workItemNext) == 0) return super.updateStateWalk();
        workItem = 17;
        return Zombie.enterState(this, workItem, 0);
    }

    getWalkSpeed() {
        super.getWalkSpeed();
        let queryResult = this.processBeachFastSwimmerLogicFifth();
        this.isSubmerged = queryResult & 1;
        let animRig = Zombie.getAnimRig(this);
        return ZombieBeachSnorkel.processBeachSnorkelLogic(animRig, this.isSubmerged);
    }

    enterStateSubmerge() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSubmergeAnimFinished");
        ZombieBeachSnorkel.processBeachSnorkelLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateSubmerge() {
        let result = 0;
        result = this;
        if (result.isSubmerged != 0) {
            return result.requestWalkState();
        }
        return result;
    }

    exitStateSubmerge() {
        return;
    }

    enterStateEmerge() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataAlt = 0;
        localDataAux = 0;
        ZombieBeachSnorkel.processBeachSnorkelLogicTertiary(animRig, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("anes"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Beach_Snorkel_Change_Lanes", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        this.isSubmerged = 0;
        return result;
    }

    updateStateEmerge() {
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        computedMetric = Memory.readFloat32(animRig, 672);
        if (Memory.readFloat32(result, 672) != Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if ((timeMgr.curTime - computedMetric) < 0.5) {
                return result;
            }
        }
        let eatTarget = this.findTargetInAttackRect();
        if (eatTarget != 0) {
            return this.enterState("ZS_Eat");
        }
        return this.requestWalkState();
    }

    exitStateEmerge() {
        return;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachSnorkel", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBeachSnorkel.getStaticClass(), [
            { stateId: 16, name: "ZS_SNORKEL_Submerge", onEnter: "enterStateSubmerge", onUpdate: "updateStateSubmerge", onExit: "exitStateSubmerge" },
            { stateId: 17, name: "ZS_SNORKEL_Emerge", onEnter: "enterStateEmerge", onUpdate: "updateStateEmerge", onExit: "exitStateEmerge" },
        ]);
    }

    static processBeachSnorkelLogic(zombie, target) {
        let entityWeakRef = 0;
        let timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        computedMetric = ((target & 1) != 0) ? -33.0 : 0.0;
        WeakRef.initFromObject(entityWeakRef, 0, -33.0, 0.0);
        localData = 0;
        localDataNext = 0;
        localDataExtra = 0;
        localDataAux = 0;
        Memory.writeFloat32(zombie, 664, computedMetric);
        Memory.writeFloat32(zombie, 668, computedMetric);
        WeakRef.copyAssign((zombie + 680), entityWeakRef);
        workItem = entityWeakRef;
        if ((zombie + 680) != workItem) {
            StringUtils.assign((zombie + 688), (((localDataExtra & 1) != 0) ? localDataNext : ((workItem + 8) + 1)), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localData));
        }
        Memory.writeBlock128((zombie + 732), Memory.readBlock128((workItem + 40) + 12));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(workItem + 40));
        Memory.writeInt64(zombie, 752, localDataAlt);
        Memory.writeUint8(zombie, 760, localDataAux);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 672, (BitUtils.bitCast(timeMgr.curTime)));
        let queryResult = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 672, 0);
        return queryResult;
    }

    static processBeachSnorkelLogicSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0;
        let workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefNext = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataSeventh = 0;
        localDataEighth = 0;
        zombie.onVisualTransformChanged(entityWeakRef);
        timeMgr = target;
        WeakRef.clear(entityWeakRef);
        WeakRef.copy(entityWeakRefNext, target);
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        workItem = target + 8;
        workItemNext = entityWeakRefNext + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = workItemNext + 1;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                localDataFifth = target.maxBaseHealth;
                localDataSixth = Memory.readUint8(target, 80);
                Memory.writeFloat64(zombie, 664, -10737418240.0);
                WeakRef.copyAssign((zombie + 680), entityWeakRefNext);
                workItemAlt = entityWeakRefNext;
                if ((zombie + 680) != workItemAlt) {
                    StringUtils.assign((zombie + 688), (((localData & 1) != 0) ? localDataAlt : (workItemNext + 1)), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
                }
                Memory.writeBlock128((zombie + 732), Memory.readBlock128((workItemAlt + 40) + 12));
                Memory.writeBlock128(zombie + 720, Memory.readBlock128(workItemAlt + 40));
                Memory.writeInt64(zombie, 752, localDataFifth);
                Memory.writeUint8(zombie, 760, localDataSixth);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 672, (BitUtils.bitCast(timeMgr.curTime)));
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processBeachSnorkelLogicTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0;
        let workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefNext = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataSeventh = 0;
        localDataEighth = 0;
        zombie.onVisualTransformChanged(entityWeakRef);
        timeMgr = target;
        WeakRef.clear(entityWeakRef);
        WeakRef.copy(entityWeakRefNext, target);
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        workItem = target + 8;
        workItemNext = entityWeakRefNext + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = workItemNext + 1;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                localDataFifth = target.maxBaseHealth;
                localDataSixth = Memory.readUint8(target, 80);
                Memory.writeFloat32(zombie, 664, -33.0);
                Memory.writeFloat32(zombie, 668, 0.0);
                WeakRef.copyAssign((zombie + 680), entityWeakRefNext);
                workItemAlt = entityWeakRefNext;
                if ((zombie + 680) != workItemAlt) {
                    StringUtils.assign((zombie + 688), (((localData & 1) != 0) ? localDataAlt : (workItemNext + 1)), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
                }
                Memory.writeBlock128((zombie + 732), Memory.readBlock128((workItemAlt + 40) + 12));
                Memory.writeBlock128(zombie + 720, Memory.readBlock128(workItemAlt + 40));
                Memory.writeInt64(zombie, 752, localDataFifth);
                Memory.writeUint8(zombie, 760, localDataSixth);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 672, (BitUtils.bitCast(timeMgr.curTime)));
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    processBeachSnorkelLogicFourth(target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        workItem = context;
        workItemNext = this;
        workItemAlt = target;
        stepGuard: {
            if ((workItem & EngineGlobals.staticSlot224) != 0) {
                workItem = 1;
            } else {
                if (target != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (target + 272));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    queryResult = this.getZombieBeachSnorkelProps();
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                    queryResultNext = ZombieBeachSnorkel.processBeachSnorkelLogicSixth((queryResult + 608), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    workItemNext = queryResult;
                    if ((queryResultNext & 1) == 0) break stepGuard;
                    workItem = 1;
                    WeakRef.clear(entityWeakRefAlt);
                    return (workItem) & 1;
                }
                workItem = 0;
            }
            return (workItem) & 1;
        }
        if ((context & BitUtils.bitMask(12)) == 0) {
            workItem = 0;
        } else {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
            queryResultAlt = ZombieBeachSnorkel.processBeachSnorkelLogicSixth((workItemNext + 648), entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            workItem = queryResultAlt;
        }
        WeakRef.clear(entityWeakRefAlt);
        return (workItem) & 1;
    }

    getZombieBeachSnorkelProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieBeachSnorkel.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processBeachFastSwimmerLogicFifth(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.positionZ <= 0.0) {
            if (((Memory.readUint8(result, 368)) & BitUtils.bitMask(6)) == 0) {
                Memory.writeFloat32(localData, computedMetric);
                targetX = result.positionX;
                queryResult = ZombieBeachSnorkel.processBoardEntityConditionTargetLogicSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processBeachSnorkelLogicFifth(zombie) {
        return Memory.readFloat32(zombie, 164) != 0.0;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBeachSnorkel.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBeachSnorkel.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBeachSnorkel.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBeachSnorkelProps", workItem, ZombieBeachSnorkelProps.createInstance);
            ZombieBeachSnorkel.registerReflectionVariant2();
            result = Memory.readInt64(ZombieBeachSnorkel.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachSnorkelProps", 688);
        }
    }

    static processBoardEntityConditionTargetLogicSeventh(target) {
        let board = Board.getCurrent();
        return Engine.invokeInvokeInitEmptyHelperVariant13Helper(board, target);
    }

    static processBeachSnorkelLogicSixth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAux = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAux, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAux = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuardSecond: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultExtra = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultExtra == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
