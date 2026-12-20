/**
 * ZombieImp extends ZombieBasic
 * Hierarchy: ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieImp extends ZombieBasic {
    constructor() {
        super();
        this.invincibleWhileInAir = false;
        this.getsUpFromLanding = false;
        this.fallVelocity = null;
        this.animFailed = false;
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

    getCollisionRect(outResult) {
        let result = 0;
        let queryResult = this.isInState("ZS_I_Flying");
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.invincibleWhileInAir != 0) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                return result;
            }
        }
        return super.getCollisionRect(outResult);
    }

    onConditionRemoved(conditionType) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        result = this;
        if (conditionType == 11) {
            this.invincibleWhileInAir = 0;
            queryResult = Zombie.isDyingOrDead(this);
            result = queryResult;
            if ((result & 1) == 0) {
                queryResultNext = Zombie.hasSecondaryEatTarget(this);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    queryResultAlt = Engine.executeHelperVariant101(this);
                    result = queryResultAlt;
                    if (result != 17) return this.enterState("ZS_I_Landing");
                }
            }
        }
        return result;
    }

    isImmuneToPlantEffect(effectType) {
        let entityWeakRef = 0;
        let workItem = 0;
        let queryResult = this.isInState("ZS_I_Flying");
        workItem = this;
        if ((queryResult & 1) != 0) {
            if (this.invincibleWhileInAir != 0) {
                workItem = 0;
                return (workItem) & 1;
            }
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, effectType);
        let queryResultNext = super.isImmuneToPlantEffect(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = queryResultNext;
        return (workItem) & 1;
    }

    getFlickAndKnockbackFlags() {
        return 1;
    }

    setupFromProperties() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.getStaticClassVariant2();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResultNext.syncAttachedEntities(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        this.helmDamageIndex = 0;
        let queryResultAlt = this.enterStateActionIdle();
        return queryResultAlt;
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_IMP_ASH";
    }

    isCommandImmune() {
        let isMatchNext = 0;
        let isMatch = this.hasCondition("icecubed");
        if ((isMatch & 1) == 0) {
            isMatchNext = this.hasCondition("present_boxed");
            if ((isMatchNext & 1) == 0) return this.hasCondition("stoneblocked");
        }
        return 1;
    }

    isImpClass() {
        return 1;
    }

    exitStateActionIdle(stateContext, duration, targetX, targetY, scaleFactor) {
        let queryResultAlt = 0, workItem = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        this.updateImpAirbornePhysics();
        this.invincibleWhileInAir = stateContext & 1;
        let rtClass = ZombieTosserSubSystem.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        ZombieImp.processImpLogicEighth(entityWeakRefAlt, entityWeakRefNext, "onLanding");
        Engine.invokeInitEmptyHelperVariant5(queryResult, this, localData, entityWeakRefAlt, 0, 0, workItem, scaleFactor);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Zombie.isDyingOrDead(this);
        result = queryResultNext;
        if ((result & 1) == 0) {
            queryResultAlt = this.enterState("ZS_I_Flying");
            result = queryResultAlt;
        }
        return result;
    }

    enterStateFlying() {
        let animRig = Zombie.getAnimRig();
        return animRig.updateRigVisualStage85();
    }

    updateStateFlying() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let targetY = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataNext = 0;
        targetY = this.positionY;
        if ((this.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.getCollisionRect(localDataAlt);
            this.collisionRectX = localDataAlt;
            this.collisionRectY = localDataAux;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = localDataExtra;
            this.collisionRectHeight = localDataFifth;
            workItem = localDataAlt;
            workItemNext = localDataAux;
            workItemAlt = localDataExtra;
            workItemAux = localDataFifth;
        } else {
            workItem = this.collisionRectX;
            workItemNext = this.collisionRectY;
            workItemAlt = this.collisionRectWidth;
            workItemAux = this.collisionRectHeight;
        }
        let computedMetric = Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, 5, computedMetricNext, (Math.floor((targetY + -160.0) / 76.0)), (Math.floor((targetY + -160.0) / 76.0)), ((targetY + -160.0) / 76.0), 76.0);
        result = computedMetric;
        workItem = localData;
        stepGuard: {
            if (localDataNext != workItem) {
                workItemExtra = 0;
                do {
                    queryResult = (Memory.readInt64(workItem + (workItemExtra << 3))).getElevationHeight();
                    result = queryResult;
                    if (result == 3) break stepGuard;
                    workItem = localData;
                    workItemExtra = workItemExtra + 1;
                } while (((localDataNext - workItem) >> 3) > workItemExtra);
            }
            if (workItem != 0) {
                localDataNext = workItem;
                queryResultNext = Memory.release(workItem);
                result = queryResultNext;
            }
            return result;
        }
        let rtClass = ZombieTosserSubSystem.getStaticClass();
        let queryResultAlt = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        ZombieImp.processImpLogic(queryResultAlt, this);
        let queryResultAux = this.enterState("ZS_I_HitHead");
        result = queryResultAux;
        workItem = localData;
        if (workItem != 0) {
            localDataNext = workItem;
            queryResultNext = Memory.release(workItem);
            return queryResultNext;
        }
        return result;
    }

    exitStateFlying() {
        return;
    }

    enterStateLanding() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.onImpLandedOnLawn();
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onLandingAnimStopped");
        let queryResult = animRig.playImpFlyAnim(entityWeakRefAlt);
        this.animFailed = (~queryResult) & 1;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    updateStateLanding() {
        let computedMetric = 0, queryResult = 0, computedMetricNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.animFailed != 0) {
            localData = 0;
            localDataNext = 0;
            computedMetric = result.updateStateImpHitHead(computedMetricNext);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
        }
        return result;
    }

    exitStateLanding() {
        return;
    }

    enterStateHitHead() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onHitHeadAnimStopped");
        let queryResult = animRig.playImpLandAnim(entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        this.animFailed = (~(workItem)) & 1;
        return queryResultNext;
    }

    updateStateHitHead() {
        let result = 0;
        result = this;
        if (result.animFailed != 0) {
            return Zombie.enterState(result, 19, 0);
        }
        return result;
    }

    exitStateHitHead() {
        return;
    }

    enterStateFalling() {
        let animRigNext = 0, queryResultNext = 0;
        let result = 0;
        let animRig = Zombie.getAnimRig(this);
        let queryResult = animRig.updateRigVisualStage88();
        result = queryResult;
        if ((result & 1) == 0) {
            animRigNext = Zombie.getAnimRig(this);
            queryResultNext = animRigNext.updateRigVisualStage85();
            result = queryResultNext;
        }
        this.fallVelocity = 0;
        return result;
    }

    updateStateFalling() {
        let computedMetricAux = 0, computedMetricExtra = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, timeMgr = 0;
        let computedMetricNext = 0.0;
        let localData = 0, computedMetricAlt = 0, localDataNext = 0, targetX = 0;
        targetX = this.positionX;
        Memory.writeFloat32(computedMetricAlt, this.positionZ);
        result = this;
        computedMetricNext = this.positionZ;
        if (result.positionZ > 0.0) {
            timeMgr = TimeManager.getInstance();
            this.fallVelocity = this.fallVelocity + (timeMgr.deltaTime * 500.0);
            localDataNext = 0;
            computedMetricAux = computedMetricNext - ((this.fallVelocity + (timeMgr.deltaTime * 500.0)) * timeMgr.deltaTime);
            Memory.writeFloat32(localData, computedMetricAux);
            computedMetricAlt = Memory.readInt32((computedMetricAux > 0.0) ? computedMetric : localDataNext);
            computedMetricExtra = this.setPosition(targetX, computedMetricAux, timeMgr.deltaTime, this.fallVelocity);
            result = computedMetricExtra;
            computedMetricNext = Memory.readFloat32(computedMetricAlt);
        }
        if (computedMetricNext == 0.0) {
            queryResult = this.enterState("ZS_I_GettingUp");
            result = queryResult;
        }
        return result;
    }

    exitStateFalling() {
        this.fallVelocity = 0;
        return;
    }

    enterStateGettingUp() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onGetUpAnimStopped");
        let queryResult = animRig.playImpGetUpAnim(entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        this.animFailed = (~(workItem)) & 1;
        return queryResultNext;
    }

    updateStateGettingUp() {
        let result = 0;
        result = this;
        if (result.animFailed != 0) {
            return Zombie.enterState(result, 17, 0);
        }
        return result;
    }

    exitStateGettingUp() {
        return;
    }

    updateStateImpHitHead() {
        let isMatch = 0;
        let result = 0, workItem = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        if ((Math.floor((this.positionY + -160.0) / 76.0)) >= 5) {
            return Zombie.resetToIdleAction(this, 0);
        }
        if (this.getsUpFromLanding != 0) {
            this.getsUpFromLanding = 0;
            workItem = 20;
        } else {
            isMatch = this.hasCondition("hypnotized");
            if ((isMatch & 1) != 0) {
                Zombie.getAnimRig(this, 1);
            }
            workItem = 1;
        }
        return Zombie.enterState(this, workItem, 0);
    }

    exitStateImpHitHead() {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.enterState("ZS_I_Falling");
    }

    onImpThrownArcFinished() {
        let isMatch = 0;
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            this.requestWalkState();
            isMatch = this.hasCondition("hypnotized");
            result = isMatch;
            if ((result & 1) != 0) {
                return Zombie.getAnimRig(this, 1);
            }
        }
        return result;
    }

    updateImpAirbornePhysics() {
        return;
    }

    onImpLandedOnLawn() {
        return;
    }

    static processImpLogic(zombie, target) {
        let result = 0;
        let queryResult = ZombieImp.processImpLogicSecondary(zombie);
        result = queryResult;
        if (result != 0) {
            Engine.executeHelperVariant102(target, Memory.readUint8(result, 161));
            Zombie.removeCondition(target, "stun");
            Zombie.removeCondition(target, "tossed");
            Zombie.refreshRowAttachment(target, 0);
            return ZombieImp.processImpLogicTertiary(zombie, target);
        }
        return result;
    }

    static processImpLogicSecondary(zombie, target) {
        let isMatch = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = zombie;
        if (workItemNext.positionX != workItem) {
            workItemAlt = 0;
            workItemAux = 0;
            workItemExtra = 14933078535860113213;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAlt) + 64), entityWeakRef);
                if ((isMatch & 1) != 0) {
                    workItemNext = Memory.readInt64(zombie, 16) + workItemAlt;
                    WeakRef.clear(entityWeakRef);
                    return workItemNext;
                }
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 168;
                workItemAux = workItemAux + 1;
            } while ((((zombie.positionX - workItem) >> 3) * workItemExtra) > workItemAux);
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processImpLogicTertiary(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, targetX = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        workItemAlt = Memory.readInt64(zombie, 16);
        if (zombie.positionX != workItemAlt) {
            workItemAux = 0;
            workItemExtra = 0;
            entityWeakRef = 14933078535860113213;
            do {
                isMatch = WeakRef.areEqual(((workItemAlt + workItemAux) + 64), entityWeakRefNext);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemAlt = Memory.readInt64(zombie, 16);
                    workItemAux = workItemAux + 168;
                    workItemExtra = workItemExtra + 1;
                    if ((((zombie.positionX - workItemAlt) >> 3) * entityWeakRef) > workItemExtra) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        return queryResult;
                    }
                }
            } while (shouldJumpFirst);
            workItem = workItemAux;
            workItemAux = Memory.readInt64(zombie, 16) + workItemAux;
            entityWeakRef = (Memory.readInt64(zombie, 16) + workItem) + 168;
            targetX = zombie.positionX;
            if ((workItemAux + 168) != targetX) {
                do {
                    ZombieImp.processImpLogicSixth(workItemAux, (workItemAux + 168));
                    workItemNext = workItemAux;
                    workItemAux = workItemAux + 168;
                    workItemExtra = workItemNext + 168;
                } while (workItemExtra != targetX);
                workItemAux = workItemExtra;
                entityWeakRef = zombie.positionX;
                if (entityWeakRef == workItemAux) {
                    Memory.writeInt64(zombie, 24, workItemAux);
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    return queryResult;
                }
            }
            do {
                workItemExtra = entityWeakRef - 168;
                if (((Memory.readUint8(entityWeakRef - 88)) & 1) != 0) {
                    Memory.release(Memory.readInt64(entityWeakRef - 72));
                }
                WeakRef.clear(entityWeakRef - 96);
                WeakRef.clear(entityWeakRef - 104);
                entityWeakRef = workItemExtra;
            } while (workItemAux != entityWeakRef);
            Memory.writeInt64(zombie, 24, workItemAux);
        }
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processImpLogicFourth(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(zombie + 44, Memory.readBlock128(target + 44));
        Memory.writeBlock128(zombie + 32, Memory.readBlock128(target + 32));
        Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        WeakRef.initEmpty(zombie + 64);
        WeakRef.copyAssign((zombie + 64), (target + 64));
        let queryResult = WeakRef.copy((zombie + 72), (target + 72));
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64((zombie + 80) + 8, 0);
        Memory.writeInt64((zombie + 80) + 16, 0);
        result = queryResult;
        workItem = target + 80;
        workItemNext = zombie + 80;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = target.renderScale;
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = target.facingDirection;
                stepGuardSecond: {
                    if (workItemAlt < 23) {
                        Memory.writeUint8(workItemNext, (workItemAlt << 1));
                        workItemNext = workItemNext + 1;
                        if (workItemAlt != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
                        Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
                        Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
                        Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
                        Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
                        Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
                        Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
                        return Memory.readBlock128(target + 112);
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(zombie, 88, workItemAlt);
                    Memory.writeInt64(zombie, 96, allocatedBuffer);
                    Memory.writeInt64(zombie, 80, (((workItemAlt + 16) & 18446744073709551600) | 1));
                    workItemNext = allocatedBuffer;
                }
                queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            Memory.writeInt64(zombie, 104, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeInt64(zombie, 104, Sexy_Delegate1_Zombie.ClassDescriptor);
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
            Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
            return Memory.readBlock128(target + 112);
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processImpLogicFifth(zombie, target) {
        let allocatedBuffer = 0, computedMetricExtra = 0, workItemFifth = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, computedMetricAux = 0, entityWeakRef = 0, workItemExtra = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 14933078535860113213;
        computedMetricAlt = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14933078535860113213;
        workItemAlt = target;
        workItemAux = 109802048057794950;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (54901024028897474)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 168);
                workItemNext = allocatedBuffer;
            }
            computedMetricExtra = ZombieImp.processImpLogicFourth((workItemNext + (computedMetricAlt * 168)), target);
            result = computedMetricExtra;
            workItemFifth = computedMetricAlt;
            computedMetricAlt = workItemNext + (computedMetricAlt * 168);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAux = (workItemNext + (workItemFifth * 168)) + 168;
            entityWeakRef = Memory.readInt64(zombie);
            workItemExtra = 168;
            if (workItemAlt != entityWeakRef) {
                do {
                    queryResult = ZombieImp.processImpLogicFourth((computedMetricAlt - 168), (workItemAlt - 168));
                    result = queryResult;
                    computedMetricAlt = computedMetricAlt - 168;
                    workItemAlt = workItemAlt - 168;
                } while (entityWeakRef != workItemAlt);
                workItemAlt = Memory.readInt64(zombie);
                entityWeakRef = Memory.readInt64(zombie, 8);
            } else {
                workItemAlt = entityWeakRef;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (entityWeakRef != workItemAlt) {
                do {
                    workItemNext = entityWeakRef - 168;
                    if (((Memory.readUint8(entityWeakRef - 88)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 72));
                    }
                    WeakRef.clear(entityWeakRef - 96);
                    queryResultNext = WeakRef.clear(entityWeakRef - 104);
                    result = queryResultNext;
                    entityWeakRef = workItemNext;
                } while (workItemAlt != entityWeakRef);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processImpLogicSixth(zombie, target) {
        let workItem = 0;
        Memory.writeInt64(zombie, Memory.readInt64(target));
        Memory.writeInt64(zombie, 8, Memory.readInt64(target, 8));
        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeInt64(zombie, 32, target.positionZ);
        Memory.writeInt64(zombie, 40, target.gridCol);
        Memory.writeInt64(zombie, 48, target.prevPositionX);
        Memory.writeInt32(zombie, 56, (target.velocityX));
        WeakRef.assign((zombie + 64), (target + 64));
        WeakRef.assign((zombie + 72), (target + 72));
        workItem = zombie + 80;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeUint16(zombie, 0);
        } else {
            Memory.writeUint8(zombie.facingDirection, 0);
            Memory.writeInt64(zombie, 88, 0);
        }
        Engine.executeHelperVariant11(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64((target + 80) + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target + 80));
        Memory.writeInt64((target + 80) + 8, 0);
        Memory.writeInt64((target + 80) + 16, 0);
        Memory.writeInt64((target + 80), 0);
        Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
        Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
        Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
        Memory.writeUint8(zombie, 152, (Memory.readUint8(target, 152)));
        Memory.writeUint16(zombie, 160, (Memory.readUint16(target, 160)));
        return zombie;
    }

    static processImpLogicSeventh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant194(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant15((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processImpLogicEighth(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.invokeInitEmptyHelperVariant4(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate1_Zombie.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = ZombieImp.processImpLogicSeventh(zombie);
        return queryResult;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieImp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieImp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieImp.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieImp", workItem, ZombieImp.createInstance);
            ZombieImp.registerReflection();
            result = Memory.readInt64(ZombieImp.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImp", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadImp.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
        ]);
    }

    getStaticClassVariant2() {
        if (!ZombieAudioPirateImpsSubsystem._cachedRtClass) {
            ZombieAudioPirateImpsSubsystem._cachedRtClass = RtClass.create("ZombieAudioPirateImpsSubsystem", ZombieBasic.getStaticClass());
            ZombieAudioPirateImpsSubsystem.registerReflection();
        }
        return ZombieAudioPirateImpsSubsystem._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAudioPirateImpsSubsystem", 72);
        }
    }

}
