/**
 * ZombieCamelTouch extends ZombieCamel
 * Hierarchy: ZombieCamelTouch -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCamelTouch extends ZombieCamel {
    constructor() {
        super();
        this.cardType = null;
        this.cardState = null;
        this.riseFromGroundDelay = null;
        this.shadowFadeInStartTime = null;
        this.isTutorialCamel = null;
        this.signHolder = null;
        this.hasBeenMatched = null;
        this.isStreetZombie = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieCamelTouch.ClassDescriptor;
        this.secondaryInterface = ZombieCamelTouch.ClassDescriptor + 1848;
        WeakRef.clear(this.signHolder);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieCamelTouch.ClassDescriptor;
        this.secondaryInterface = ZombieCamelTouch.ClassDescriptor + 1848;
        WeakRef.clear(this.signHolder);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let entityWeakRef = 0, computedMetric = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        super.initialize();
        localData = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieCamelTouch.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.invokeGetInstanceHelperVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData, 3, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    registerBoardListeners() {
        return Engine.executeHelperVariant93(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
    }

    onDetachingFromBoard() {
        let result = 0;
        super.onDetachingFromBoard();
        this.spawnEgyptCamelBoardEffect();
        let queryResult = this.updateChallengeConeLayer(this.cardType);
        result = queryResult;
        if (this.cardState == 1) {
            return this.playEgyptMatchFlipSound(1);
        }
        return result;
    }

    getGroundBaselineY() {
        let queryResultNext = 0;
        let queryResult = this.isInState("ZS_CAMELTOUCH_WaitingToRise");
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZS_CAMELTOUCH_RisingFromGround");
            if ((queryResultNext & 1) == 0) {
                if (this.shadowFadeInStartTime == Number.MAX_VALUE) {
                    if (this.isStreetZombie == 0) {
                        return 0;
                    }
                }
                return super.getGroundBaselineY();
            }
        }
        return 0;
    }

    drawBody(target) {
        let animRig = 0, allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let targetX = 0.0, targetY = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        super.drawBody();
        let isMatch = WeakRef.isValid(this.signHolder);
        result = isMatch;
        workItem = this.signHolder;
        resolvedEntity = this;
        if ((result & 1) != 0) {
            localDataAlt = 0;
            animRig = Zombie.getAnimRig(this);
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("norm"));
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            ZombieCamelTouch.processEntityLogicVariant14(animRig, "zombie_camel_board_head_etching_norm", localDataAux, localDataAlt);
            targetX = this.positionX;
            targetY = this.positionY;
            computedMetricNext = this.positionZ;
            resolvedEntityNext = WeakRef.resolve(workItem);
            Memory.writeFloat32(localData, ((targetX + Memory.readFloat32(localDataAux)) + -150.0));
            Memory.writeFloat32(localDataExtra, (((targetY - computedMetricNext) + Memory.readFloat32(localDataAlt)) + -114.0));
            EffectPopAnim.setPosition3D(resolvedEntityNext, computedMetric, -1, ((targetX + Memory.readFloat32(localDataAux)) + -150.0), (((targetY - computedMetricNext) + Memory.readFloat32(localDataAlt)) + -114.0), -150.0, -114.0);
            Engine.invokeExecuteHelperVariant173HelperVariant2(target);
            this.postUpdate(target);
            resolvedEntity = WeakRef.resolve(workItem);
            ZombieCamelTouch.processVaseLogicVariant11(workItem, target);
            Engine.invokeExecuteHelperVariant171HelperVariant4(target);
            queryResult = Engine.executeHelperVariant185(target);
            result = queryResult;
        }
        return result;
    }

    drawShadow(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0;
        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
        shouldJumpSecond = false;
        if (this.isStreetZombie != 0) {
            timeMgr = 255;
        } else {
            timeMgr = TimeManager.getInstance();
            computedMetric = (timeMgr.curTime - this.shadowFadeInStartTime) / 0.3;
            shouldJumpFirst = false;
            if (computedMetric > 0.0) {
                if (computedMetric >= 1.0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResult = DamageInfo.setDamageFlags(4);
                    timeMgr = (queryResult + 0.0) * 255.0;
                    Engine.executeHelperVariant177(localData, 1);
                    Memory.writeUint8(target, 84, 1);
                    Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
                    super.drawShadow(target);
                    queryResultNext = Engine.executeHelperVariant185(target);
                    return queryResultNext;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                timeMgr = 0;
            }
        }
        Engine.executeHelperVariant177(localData, 1);
        Memory.writeUint8(target, 84, 1);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        super.drawShadow(target);
        queryResultNext = Engine.executeHelperVariant185(target);
        return queryResultNext;
    }

    onSpawned() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefNext = 0;
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot68);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntity = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(this);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntity);
        }
        resolvedEntity = WeakRef.resolve(this.type);
        let workItemFifth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        workItemAlt = workItemFifth;
        shouldJumpSecond = false;
        if (workItemAlt != 20) {
            if (workItemAlt != 19) {
                this.updateChallengeConeLayer(this.cardType);
                queryResult = this.updateZombieCamelBoardLayer();
                return queryResult;
            }
            queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "camel_onehump_touch", 19);
            resolvedEntity = (((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1);
            shouldJumpFirst = false;
            if (queryResultAlt == 0) {
                resolvedEntity = 2;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                queryResultAux = Memory.compare(resolvedEntity, "camel_twohump_touch", 19);
                if (queryResultAux != 0) {
                    this.updateChallengeConeLayer(this.cardType);
                    queryResult = this.updateZombieCamelBoardLayer();
                    return queryResult;
                }
                resolvedEntity = 3;
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "camel_manyhump_touch", 20);
        }
        if (enterBranchThird || (queryResultExtra == 0)) {
            if (!enterBranchThird) {
                resolvedEntity = 5;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            this.processGridItemSpawn(1, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            this.processZombieSpawn((resolvedEntity), 0);
        }
        this.updateChallengeConeLayer(this.cardType);
        queryResult = this.updateZombieCamelBoardLayer();
        return queryResult;
    }

    getWalkSpeed() {
        super.getWalkSpeed();
        this.updateChallengeConeLayer(-1);
        let queryResult = this.updateZombieCamelBoardLayer();
        this.isStreetZombie = 1;
        return queryResult;
    }

    setupFromProperties() {
        this.camelType = 0;
        this.tooFarFromNext = 0;
        this.signDamageIndex = 0;
        this.isTutorialCamel = 0;
        this.isACamel = 1;
        this.spawnDeathAnim = 1;
        this.cardType = simd_splat_imm(4294967295);
        this.riseFromGroundDelay = 1.4044470919183048e+306;
        this.hasBeenMatched = 0;
        return this.spawnEgyptCamelBoardEffect();
    }

    handleVirtualCamelLogic() {
        return;
    }

    handleVirtualCamelSegment(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Memory.writeUint8(outResult, 38);
        Memory.writeUint8(outResult, 19, 104);
        Memory.writeUint16(outResult, 17, 25461);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("camel_segment_touch"));
        Memory.writeUint8(outResult, 20, 0);
        return;
    }

    enterStateWaitingToRise() {
        let computedMetric = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        animRig.playIdleAnim(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Zombie.getAnimRig(this);
        ZombieCamelTouch.setPlayingState(animRigNext, 1);
        let queryResult = this.setPosition(computedMetric);
        this.realObjectFlags = this.realObjectFlags | 3;
        return queryResult;
    }

    updateStateWaitingToRise() {
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        result = queryResult;
        if (result > this.riseFromGroundDelay) {
            return this.enterState("ZS_CAMELTOUCH_RisingFromGround");
        }
        return result;
    }

    exitStateWaitingToRise() {
        this.realObjectFlags = this.realObjectFlags & 4294967292;
        return;
    }

    enterStateRisingFromGround() {
        let queryResult = 0, computedMetricAux = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetY = 0.0, targetX = 0.0;
        let localData = 0, entityWeakRef = 0, targetXNext = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataNext = 0;
        localDataAux = 0;
        animRig.playIdleAnim(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let animRigNext = Zombie.getAnimRig(this);
        ZombieCamelTouch.setPlayingState(animRigNext, 1);
        targetXNext = this.positionX;
        this.setPosition(targetXNext);
        this.realObjectFlags = this.realObjectFlags | 3;
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        Engine.executeHelperVariant91(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        ZombieCamelTouch.processBoardEntityConditionTargetLogicFifth(entityWeakRef);
        workItem = queryResult;
        targetY = this.positionY;
        targetX = this.positionX;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        computedMetric = ((Memory.readUint8(ZombieCamelTouch.staticDescriptorPrimary)) != 0) ? -40.0 : 0.0;
        computedMetricNext = ((Memory.readUint8(ZombieCamelTouch.staticDescriptorSecondary)) != 0) ? -58.0 : 0.0;
        Memory.writeFloat32(localData, (targetX + computedMetric));
        Memory.writeFloat32(localDataAlt, ((targetY + computedMetricNext) + -10.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetricAlt, -1, ((targetY + computedMetricNext) + -10.0), (targetY + computedMetricNext), -10.0);
        let queryResultNext = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "tomb_dirt_anim", 0);
        computedMetricAux = "Play_Gravestone_rumble";
        let computedMetricExtra = BoardEntity.playSound(this, computedMetricAlt, 0.0);
        return computedMetricExtra;
    }

    updateStateRisingFromGround() {
        let queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, targetX = 0;
        let queryResult = this.clearPendingAnimCallback();
        computedMetricNext = Math.min(queryResult, 1.0);
        computedMetricAlt = 1.0;
        stepGuard: {
            if (computedMetricNext > 0.0) {
                computedMetric = 0.0;
                if (computedMetricNext >= computedMetricAlt) break stepGuard;
                queryResultNext = DamageInfo.setDamageFlags(3, computedMetricAux);
                computedMetric = (queryResultNext * 120.0) + -120.0;
            } else {
                computedMetric = -120.0;
            }
        }
        Memory.writeFloat32(localData, computedMetric);
        targetX = this.positionX;
        let queryResultAlt = this.setPosition(targetX);
        result = queryResultAlt;
        if (computedMetricNext >= computedMetricAlt) {
            workItem = this.classDescriptor;
            if (this.isTutorialCamel != 0) {
                workItem = Memory.readInt64(workItem, 488);
            } else {
                workItem = Memory.readInt64(workItem, 496);
            }
            queryResultAux = FunctionPointer.invoke(workItem)(this);
            result = queryResultAux;
        }
        return result;
    }

    exitStateRisingFromGround() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        this.shadowFadeInStartTime = BitUtils.bitCast(timeMgr.curTime);
        let animRig = Zombie.getAnimRig(this);
        let queryResult = ZombieCamelTouch.setPlayingState(animRig, 0);
        this.realObjectFlags = this.realObjectFlags & 4294967292;
        return queryResult;
    }

    enterStateStunned() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateStunned() {
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        let queryResultNext = this.getZombieCamelTouchProps();
        result = queryResultNext;
        if (queryResult > Memory.readFloat32(result, 600)) {
            return Zombie.resetToIdleAction(this, 0);
        }
        return result;
    }

    exitStateStunned() {
        return;
    }

    handleVirtualCamelTouchLogic(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, board = 0, rtClass = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0;
        workItemFifth = target;
        if ((workItemFifth.prevPositionX) != 0) {
            return 0;
        }
        if (this.isACamel == 0) {
            return 0;
        }
        computedMetric = simd_scvtf(Memory.readFloat32(target, 16));
        let queryResult = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetric);
        computedMetric = simd_scvtf(Memory.readFloat32(target, 20));
        let queryResultNext = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetric);
        computedMetricAux = queryResult;
        elapsedDuration = queryResultNext;
        if ((this.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.getCollisionRect(entityWeakRefNext);
            this.collisionRectX = entityWeakRefNext;
            this.collisionRectY = localDataAlt;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = localData;
            this.collisionRectHeight = localDataNext;
            workItem = entityWeakRefNext;
            workItemNext = localData;
            workItemAlt = localDataAlt;
            workItemAux = localDataNext;
        } else {
            workItem = this.collisionRectX;
            workItemNext = this.collisionRectWidth;
            workItemAlt = this.collisionRectY;
            workItemAux = this.collisionRectHeight;
        }
        result = 0;
        workItemExtra = computedMetricAlt;
        if (((workItemAlt) + (workItemAux)) <= workItemExtra) return result;
        if ((workItemAlt) > (workItemExtra)) return result;
        workItemAlt = computedMetricNext;
        if ((workItem) > workItemAlt) return result;
        if (((workItem) + (workItemNext)) <= (workItemAlt)) return result;
        if (this.isStreetZombie == 0) {
            queryResultAlt = this.isInState("ZS_CAMELTOUCH_RisingFromGround");
            if ((queryResultAlt & 1) == 0) {
                queryResultAux = this.isInState("ZS_CAMELTOUCH_WaitingToRise");
                if ((queryResultAux & 1) == 0) {
                    queryResultExtra = this.isInState("ZS_CAMELTOUCH_Stunned");
                    if ((queryResultExtra & 1) == 0) {
                        if (this.hasBeenMatched == 0) {
                            board = Board.getCurrent();
                            rtClass = ZombieCamelTouch.getStaticClass();
                            queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), rtClass);
                            workItemFifth = queryResultFifth;
                            if (workItemFifth != 0) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                ZombieCamelTouch.processCamelTouchLogicTertiary(workItemFifth, entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                            } else {
                                Zombie.resetToIdleAction(this, 0);
                            }
                        }
                    }
                }
            }
        }
        return 1;
    }

    static processCamelTouchLogic(zombie, target) {
        let allocatedBuffer = 0, computedMetricFifth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemFifth = 0;
        let computedMetricExtra = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 12297829382473034411;
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 16);
        workItem = 12297829382473034411;
        workItemNext = zombie;
        computedMetricNext = target;
        workItemExtra = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (computedMetricExtra < computedMetricNext) {
                workItemAlt = Memory.readInt64(zombie);
                computedMetricAlt = ((workItemExtra - Memory.readInt64(zombie)) >> 3) * workItem;
                computedMetricAux = (((workItemExtra - Memory.readInt64(zombie)) >> 3) * workItem) + target;
                workItemFifth = 768614336404564650;
                if (((((workItemExtra - workItemAlt) >> 3) * workItem) + target) > workItemFifth) break stepGuard;
                computedMetric = ((computedMetric - workItemAlt) >> 3) * 12297829382473034411;
                stepGuardSecond: {
                    if (computedMetric <= (384307168202282324)) {
                        workItemFifth = ((computedMetric << 1) < computedMetricAux) ? computedMetricAux : (computedMetric << 1);
                        if (workItemFifth == 0) {
                            workItemAux = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                    workItemAux = allocatedBuffer;
                }
                computedMetricFifth = Memory.fill((workItemAux + (computedMetricAlt * 24)), 0, ((target + (target << 1)) << 3));
                result = computedMetricFifth;
                computedMetric = workItemAux + (computedMetricAux * 24);
                computedMetricNext = workItemAux + (computedMetricAlt * 24);
                computedMetricAlt = workItemAux + (workItemFifth * 24);
                if (workItemExtra != workItemAlt) {
                    do {
                        Memory.writeInt64(computedMetricNext - 8, Memory.readInt64(workItemExtra - 8));
                        Memory.writeBlock128(computedMetricNext - 24, Memory.readBlock128(workItemExtra - 24));
                        Memory.writeInt64(workItemExtra - 24, 0);
                        Memory.writeInt64(workItemExtra - 16, 0);
                        Memory.writeInt64(workItemExtra - 8, 0);
                        computedMetricNext = computedMetricNext - 24;
                        workItemExtra = workItemExtra - 24;
                    } while (workItemAlt != workItemExtra);
                    workItemAlt = Memory.readInt64(zombie);
                    workItemExtra = Memory.readInt64(zombie, 8);
                }
                Memory.writeInt64(zombie, computedMetricNext);
                Memory.writeInt64(zombie, 8, computedMetric);
                Memory.writeInt64(zombie, 16, computedMetricAlt);
                if (workItemExtra != workItemAlt) {
                    workItemNext = workItemExtra;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            queryResult = Memory.release(Memory.readInt64(workItemExtra - 8));
                            result = queryResult;
                        }
                        workItemExtra = workItemNext;
                    } while (workItemAlt != workItemExtra);
                }
                if (workItemAlt == 0) {
                    return result;
                }
                return Memory.release(workItemAlt);
            }
            do {
                Memory.writeInt64(workItemExtra, 8, 0);
                Memory.writeInt64(workItemExtra, 16, 0);
                Memory.writeInt64(workItemExtra, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                computedMetricNext = computedMetricNext - 1;
                workItemExtra = Memory.readInt64(zombie, 8) + 24;
            } while (computedMetricNext != 0);
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClass() {
        if (!CamelMinigameModule._cachedRtClass) {
            CamelMinigameModule._cachedRtClass = RtClass.create("CamelMinigameModule", ZombieCamel.getStaticClass());
            CamelMinigameModule.registerReflection();
        }
        return CamelMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CamelMinigameModule", 184);
        }
    }

    static processCamelTouchLogicSecondary(zombie, target) {
        let isMatch = 0, queryResult = 0, isMatchNext = 0, isMatchAlt = 0, queryResultNext = 0, isMatchAux = 0, queryResultAlt = 0, queryResultExtra = 0, entityWeakRef = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, timeMgr = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        result = zombie;
        workItem = Memory.readInt32(zombie, 124);
        workItemNext = zombie;
        resolvedEntity = target;
        if ((Memory.readInt32(result, 124)) != resolvedEntity) {
            if ((workItem) == 4) {
                isMatch = WeakRef.isValid(zombie + 136);
                timeMgr = zombie + 136;
                if ((isMatch & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(timeMgr);
                    if (resolvedEntityNext != 0) {
                        queryResult = ZombieCamelTouch.getStaticClassVariant2();
                        isMatchNext = resolvedEntityNext.isInstanceOf(queryResult);
                        result = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
                    } else {
                        result = 0;
                    }
                    ZombieCamelTouch.playEgyptMatchFlipSound(result, 0);
                }
                isMatchAlt = WeakRef.isValid(zombie + 144);
                resolvedEntityNext = zombie + 144;
                if ((isMatchAlt & 1) != 0) {
                    resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                    if (resolvedEntityAlt != 0) {
                        queryResultNext = ZombieCamelTouch.getStaticClassVariant2();
                        isMatchAux = resolvedEntityAlt.isInstanceOf(queryResultNext);
                        result = ((isMatchAux & 1) != 0) ? resolvedEntityAlt : 0;
                    } else {
                        result = 0;
                    }
                    ZombieCamelTouch.playEgyptMatchFlipSound(result, 0);
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.assign(timeMgr, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.assign(resolvedEntityNext, entityWeakRef);
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
            }
            Memory.writeInt32(zombie, 124, (resolvedEntity));
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 128, (BitUtils.bitCast(timeMgr.curTime)));
            if ((resolvedEntity) != 0) {
                if ((resolvedEntity) != 3) return result;
                timeMgr = queryResultAux;
                resolvedEntity = WeakRef.resolve(zombie + 136);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.assign((zombie + 144), entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            result = queryResultExtra;
        }
        return result;
        }
    }

    static getZombieCamelTouch(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultEighth = 0, entityWeakRef = 0, queryResultFifth = 0;
        let result = 0, audioMgr = 0, resolvedEntity = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 136), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (resolvedEntity != 0) {
            queryResultExtra = ZombieCamelTouch.getStaticClassVariant2();
            resolvedEntity.isInstanceOf(queryResultExtra);
        } else {
        }
        ZombieCamelTouch.processCamelTouchLogicSixth();
        workItem = queryResultFifth;
        resolvedEntity = WeakRef.resolve(zombie + 144);
        if (workItem != 0) {
            queryResultSixth = ZombieCamelTouch.getStaticClassVariant2();
            workItem.isInstanceOf(queryResultSixth);
        } else {
        }
        let queryResultSeventh = ZombieCamelTouch.processCamelTouchLogicSixth();
        if ((resolvedEntity) == queryResultSeventh) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Zomb_Egypt_Match_Success", 0);
            queryResultEighth = ZombieCamelTouch.processCamelTouchLogicSecondary(zombie);
            return queryResultEighth;
        }
        queryResultEighth = ZombieCamelTouch.processCamelTouchLogicSecondary(zombie);
        return queryResultEighth;
    }

    static processCamelTouchLogicTertiary(zombie, target) {
        let isMatchAux = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        workItemNext = target;
        if ((Memory.readInt32(zombie, 124)) == 2) {
            ZombieCamelTouch.getZombieCamelTouch(zombie);
        }
        resolvedEntity = WeakRef.resolve(target);
        let queryResultFifth = ZombieCamelTouch.processCamelTouchLogicFifth(resolvedEntity);
        result = queryResultFifth;
        stepGuard: {
            if ((result & 1) == 0) {
                workItem = Memory.readInt32(zombie, 124);
                if (workItem == 1) {
                    isMatchAux = WeakRef.areEqual(target, (zombie + 136));
                    result = isMatchAux;
                    if ((result & 1) == 0) break stepGuard;
                    workItem = Memory.readInt32(zombie, 124);
                }
                if ((workItem) != 4) {
                    if ((workItem) != 0) return result;
                    Memory.writeInt32(zombie, 180, ((Memory.readInt32(zombie, 180)) + 1));
                    WeakRef.copyAssign((zombie + 136), target);
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, target, computedMetric);
                    isMatch = WeakRef.isNull(computedMetric);
                    resolvedEntity = queryResult;
                    queryResultNext = WeakRef.getTableId(computedMetric);
                    queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultSixth;
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, computedMetric);
                    workItemNext = queryResultSeventh;
                }
                Memory.writeInt32(zombie, 180, ((Memory.readInt32(zombie, 180)) + 1));
                ZombieCamelTouch.processCamelTouchLogicSecondary(zombie, 0);
                WeakRef.copyAssign((zombie + 136), target);
                resolvedEntity = WeakRef.resolve(target);
                if (workItemNext != 0) {
                    queryResultAlt = ZombieCamelTouch.getStaticClassVariant2();
                    isMatchNext = workItemNext.isInstanceOf(queryResultAlt);
                    result = ((isMatchNext & 1) != 0) ? workItemNext : 0;
                } else {
                    result = 0;
                }
                ZombieCamelTouch.playEgyptMatchFlipSound(result, 1);
                queryResultAux = ZombieCamelTouch.processCamelTouchLogicSecondary(zombie);
                result = queryResultAux;
            }
            return result;
        }
        Memory.writeInt32(zombie, 180, ((Memory.readInt32(zombie, 180)) + 1));
        resolvedEntity = WeakRef.resolve(target);
        if (resolvedEntity != 0) {
            queryResultExtra = ZombieCamelTouch.getStaticClassVariant2();
            isMatchAlt = resolvedEntity.isInstanceOf(queryResultExtra);
            result = ((isMatchAlt & 1) != 0) ? resolvedEntity : 0;
        } else {
            result = 0;
        }
        ZombieCamelTouch.playEgyptMatchFlipSound(result, 1);
        WeakRef.copyAssign((zombie + 144), target);
        queryResultAux = ZombieCamelTouch.processCamelTouchLogicSecondary(zombie);
        return queryResultAux;
    }

    static processBoardEntityConditionTargetLogicFifth(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.invokeGetInstanceHelperVariant3();
        localDataNext = 0;
        localData = 0;
        workItem = queryResult + 464;
        stepGuard: {
            if (((Memory.readUint8(queryResult, 464)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResultNext = Engine.invokeIsValidHelperVariant2(computedMetric, outResult);
                        result = queryResultNext;
                        if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResultNext = Engine.invokeIsValidHelperVariant2(computedMetric, outResult);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResultNext = Engine.invokeIsValidHelperVariant2(computedMetric, outResult);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processEntityLogicVariant14(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.invokeExecuteHelperVariant38Helper(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
    }

    static setPlayingState(zombie, target) {
        Memory.writeUint8((zombie.positionZ) + 179, (target & 1));
        return;
    }

    static processGravestoneTimeSpawnerLogicEighth(zombie, target) {
        Engine.invokeExecuteHelperVariant66Helper(Memory.readInt64(engine.app));
        return GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSixth((zombie + 296), zombie.hasCustomAnimRig, Memory.readInt64(target), Memory.readInt64(target, 8));
    }

    static processVaseLogicVariant11(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0;
        result = zombie;
        if ((Memory.readUint8(result, 152)) != 0) {
            Engine.invokeExecuteHelperVariant173HelperVariant2(target);
            if (((Memory.readUint8(zombie, 16)) & BitUtils.bitMask(7)) != 0) {
                Engine.executeHelperVariant148(computedMetric);
                Engine.executeHelperVariant149(computedMetric);
                Engine.executeHelperVariant189(Memory.readInt64(target, 112), computedMetric, 0);
                Memory.writeInt64(target, 16, 0);
            }
            if ((Memory.readInt32(zombie, 164)) != 0) {
                if ((Memory.readInt32(zombie, 168)) != 0) {
                    Engine.invokeExecuteHelperVariant171HelperVariant3(target, Memory.readInt32(zombie, 156), Memory.readInt32(zombie, 160));
                }
            }
            zombie.getCenterPosition(target);
            if (((Memory.readUint8(zombie, 16)) & BitUtils.bitMask(7)) != 0) {
                Engine.executeHelperVariant190(Memory.readInt64(target, 112));
            }
            queryResult = Engine.executeHelperVariant185(target);
            result = queryResult;
        }
        return result;
    }

    static onCamelTouchHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 16)) | 64) : ((Memory.readInt32(zombie, 16)) & 4294967231);
        Memory.writeInt32(zombie, 16, workItem);
        return;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelSegmentType", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCamel.getStaticClass(), [
            { stateId: 16, name: "ZS_C_CamelIdle", onEnter: "enterStateCamelIdle", onUpdate: "updateStateCamelIdle", onExit: "exitStateCamelIdle" },
            { stateId: 17, name: "ZS_C_Surprised", onEnter: "enterStateSurprised", onUpdate: "updateStateSurprised", onExit: "exitStateSurprised" },
        ]);
    }

    static processGridItemSpawn(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Memory.writeInt32(zombie, 1096, target);
        let isMatch = WeakRef.isValid(context);
        workItem = target;
        if ((isMatch & 1) != 0) {
            queryResult = ZombieCamelTouch.getStaticClassVariant4();
            queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, context);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
            ZombieCamelTouch.processCamelLogicVariant16(queryResultNext, entityWeakRef, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefAlt);
        }
        zombie.handleVirtualCamelSignHeadDefault(workItem);
        let queryResultAlt = ZombieCamelTouch.processGridItemSpawnSecondary(zombie);
        return queryResultAlt;
    }

    static processZombieSpawn(zombie, target, context) {
        let queryResult = 0, queryResultAlt = 0, queryResultExtra = 0, workItemSeventh = 0, queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, targetX = 0, localData = 0, computedMetricNext = 0, entityWeakRefExtra = 0, localDataNext = 0;
        targetX = zombie.positionX;
        computedMetricNext = zombie.positionZ;
        result = zombie;
        workItemNext = context;
        workItemAlt = target;
        workItemFifth = target - 1;
        if ((workItemAlt - 1) >= 0) {
            localDataNext = zombie + 8;
            workItem = 2;
            workItemAux = engine.app;
            workItemSixth = 0;
            do {
                queryResult = ZombieCamelTouch.processCamelLogicFourth(zombie);
                computedMetric = simd_scvtf(Memory.readFloat32(queryResult, 564));
                Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) + computedMetric));
                ZombieCamelTouch.processCamelLogicTertiary(zombie, (((workItemFifth) != (workItemSixth)) ? (workItem) : ((workItem) + 1)), (Memory.readFloat32(targetX) + computedMetric), Memory.readFloat32(targetX), entityWeakRefAux);
                resolvedEntityNext = queryResultNext;
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                ZombieCamelTouch.processEightiesArcadeCabinetLogicFifth(resolvedEntityNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                queryResultAlt = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), entityWeakRefAlt, Memory.readInt32(zombie, 420), 2, -1);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, (queryResultAlt + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                workItemExtra = queryResultAux;
                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, localDataNext);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                ZombieCamelTouch.processGridItemSpawn(workItemExtra, (resolvedEntity), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefExtra);
                if (((workItemNext) & 1) != 0) {
                    ZombieCamelTouch.processCamelLogicVariant11(resolvedEntityNext, Memory.readFloat64(targetX), Memory.readFloat32(localData), Memory.readFloat32(computedMetricNext));
                } else {
                    BoardEntity.setPosition3D(resolvedEntityNext, targetX);
                }
                WeakRef.clear(entityWeakRefNext);
                queryResultExtra = WeakRef.clear(entityWeakRefAux);
                workItemSeventh = ((workItemSixth) + 1) < (workItemAlt);
                result = queryResultExtra;
                workItem = 2;
                workItemSixth = (workItemSixth) + 1;
            } while (workItemSeventh);
        }
        return result;
    }

    static processCamelLogicTertiary(zombie, target, outResult) {
        let queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0;
        resolvedEntity = target;
        typeDirectory = Memory.readInt64(ZombieCamelTouch.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        zombie.handleVirtualCamelSegment((resolvedEntity), localData);
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), localData);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty(outResult);
        }
        resolvedEntity = WeakRef.resolve(outResult);
        let queryResultNext = Engine.executeHelperVariant111(resolvedEntity);
        result = queryResultNext;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(outResult);
            Engine.invokeExecuteHelperVariant20Helper(resolvedEntity, entityWeakRef);
            WeakRef.assign(outResult, entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelLogicFourth(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieCamelTouch.processZombiePropertySheet();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processGridItemSpawnSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if ((Memory.readUint8(result, 1100)) == 0) {
            if (!((Memory.readUint8(zombie, 1101)) == 0) || !((Memory.readUint8(zombie, 1102)) == 0)) {
                Memory.writeUint16((zombie + 1101), 0);
            }
            queryResult = ZombieCamelTouch.getStaticClassVariant4();
            queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            ZombieCamelTouch.processCamelLogicVariant24(queryResultNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCamelTouch.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCamelTouch.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCamelTouch.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1656, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieCamel", rtClassAlt, ZombieCamel.createInstance);
                ZombieCamelTouch.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1656);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCamelTouch", workItem, ZombieCamelTouch.createInstance);
            ZombieCamelTouch.registerReflectionVariant3();
            result = Memory.readInt64(ZombieCamelTouch.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelTouch", 1152);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCamelTouch.getStaticClass(), [
            { stateId: 16, name: "ZS_C_CamelIdle", onEnter: "enterStateCamelIdle", onUpdate: "updateStateCamelIdle", onExit: "exitStateCamelIdle" },
            { stateId: 17, name: "ZS_C_Surprised", onEnter: "enterStateSurprised", onUpdate: "updateStateSurprised", onExit: "exitStateSurprised" },
            { stateId: 18, name: "ZS_CAMELTOUCH_WaitingToRise", onEnter: "enterStateWaitingToRise", onUpdate: "updateStateWaitingToRise", onExit: "exitStateWaitingToRise" },
            { stateId: 19, name: "ZS_CAMELTOUCH_RisingFromGround", onEnter: "enterStateRisingFromGround", onUpdate: "updateStateRisingFromGround", onExit: "exitStateRisingFromGround" },
            { stateId: 20, name: "ZS_CAMELTOUCH_Stunned", onEnter: "enterStateStunned", onUpdate: "updateStateStunned", onExit: "exitStateStunned" },
        ]);
    }

    spawnEgyptCamelBoardEffect() {
        let queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        localDataAlt = 0;
        localDataAux = 0;
        entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        entityWeakRef = 8;
        Engine.executeHelperVariant121(localDataAlt, entityWeakRef, 0, Number.MAX_VALUE);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        entityWeakRef = this.positionX;
        localData = this.positionZ;
        EffectPopAnim.setPosition3D(queryResult, entityWeakRef, -1);
        entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(entityWeakRef, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2(entityWeakRef, entityWeakRefAlt);
        workItemNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
        WeakRef.clear(entityWeakRefAlt);
        Engine.executeHelperVariant123(resolvedEntity, localDataAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.signHolder, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(this.signHolder);
        ZombieCamelTouch.onCamelTouchHook(resolvedEntity, 1);
        let queryResultAlt = this.updateZombieCamelBoardLayer();
        result = queryResultAlt;
        if (this != 0) {
            workItem = localDataAux;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (this != workItem);
                result = localDataAlt;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = this;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    updateChallengeConeLayer(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, entityWeakRef = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, enterBranchSixth = false;
        let queryResult = 0, rtClass = 0, queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0;
        let queryResultAlt = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultAlt, this.signHolder, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAlt = this;
        workItemAux = queryResultAlt;
        workItemExtra = target;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItemAux, queryResult);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAux = queryResultExtra;
                    break stepGuard;
                }
            }
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItemAux != 0) {
            rtClass = Effect_PopAnim.getStaticClass();
            workItemAux.isInstanceOf(rtClass);
            workItemFifth = Memory.readInt64((Memory.readInt64(workItemAux)) + 32);
        }
        let queryResultFifth = Engine.invokeGetInstanceHelperVariant2();
        localData = 0;
        ZombieCamelTouch.processCamelTouchLogic(entityWeakRef, 5);
        StringUtils.assign(localData, "challenge_cone", 14);
        StringUtils.assign((localData + 24), "challenge_skull", 15);
        StringUtils.assign((localData + 48), "challenge_sun", 13);
        StringUtils.assign((localData + 72), "challenge_bucket", 16);
        StringUtils.assign((localData + 96), "challenge_clover", 16);
        workItemAux = queryResultFifth;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchThird || (enterBranchFirst || (workItem == workItemFifth)))) {
                        if (!enterBranchSixth) {
                            skipSectionFifth = Boolean(enterBranchThird);
                            if (!skipSectionFifth) {
                                skipSectionFourth = Boolean(enterBranchFirst);
                            }
                            if (!skipSectionFifth) {
                                if (!skipSectionFourth) {
                                    computedMetric = 0;
                                }
                            }
                        }
                        enterBranchSixth = false;
                        if (!skipSectionFifth) {
                            if (!skipSectionFourth) {
                                ZombieCamelTouch.processCamelTouchLogic(entityWeakRef, (4 - computedMetric));
                            }
                        }
                        if (!skipSectionFifth) {
                            skipSectionFourth = false;
                        }
                        skipSectionFifth = false;
                        enterBranchSecond = false;
                        enterBranchFirst = false;
                        StringUtils.assign(localData, "nope.avi", 8);
                        StringUtils.assign((localData + 24), "zombie_camel_board_head_etching_norm", 36);
                        StringUtils.assign((localData + 48), "zombie_camel_board_hump_etching_norm", 36);
                        queryResultSixth = StringUtils.assign((localData + 72), "zombie_camel_board_tail_etching_norm", 36);
                        result = queryResultSixth;
                        if (workItem != workItemExtra) {
                            workItemFifth = 0;
                            workItemSixth = 0;
                            workItemSeventh = 12297829382473034411;
                            do {
                                queryResultSeventh = PopAnimRig.setLayerVisible(workItemAux, (workItemExtra + workItemFifth), (workItemSixth == this.camelType));
                                result = queryResultSeventh;
                                workItemFifth = workItemFifth + 24;
                                workItemSixth = workItemSixth + 1;
                            } while (workItemSixth < (((workItem - workItemExtra) >> 3) * workItemSeventh));
                        }
                        if (workItemExtra == 0) return result;
                        if (workItemExtra == workItem) {
                            result = workItemExtra;
                            queryResultNext = Memory.release(result);
                            return queryResultNext;
                        }
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAlt;
                        } while (workItemExtra != workItem);
                        result = localData;
                        queryResultNext = Memory.release(result);
                        return queryResultNext;
                    }
                    workItemExtra = workItemExtra;
                    workItemSixth = 0;
                    workItemSeventh = 0;
                    workItemEighth = 12297829382473034411;
                    do {
                        PopAnimRig.setLayerVisible(workItemAux, (workItemFifth + workItemSixth), (workItemExtra == workItemSeventh));
                        computedMetric = ((workItem - workItemFifth) >> 3) * workItemEighth;
                        workItemNext = workItem - workItemFifth;
                        workItemSixth = workItemSixth + 24;
                        workItemSeventh = workItemSeventh + 1;
                    } while (workItemSeventh < computedMetric);
                    if (computedMetric <= 3) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                if (workItemNext == 96) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            workItemExtra = workItemFifth + 96;
            if (workItemExtra != workItem) {
                workItemSixth = workItem - 96;
                do {
                    if (((workItemSixth.maxBaseHealth) & 1) != 0) {
                        Memory.release(workItemSixth.renderScale);
                    }
                    workItemSixth = workItemSixth - 24;
                } while (workItemFifth != workItemSixth);
            }
            enterBranchSecond = true; continue;
            break;
        }
    }

    playEgyptMatchFlipSound(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, rtClass = 0, isMatchNext = 0, queryResultAlt = 0, rtClassNext = 0, isMatchAlt = 0;
        let result = 0, audioMgr = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        workItem = this;
        shouldJumpFirst = false;
        if ((target & 1) != 0) {
            this.cardState = 1;
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Zomb_Egypt_Match_Flip", 0);
            entityWeakRef = 0;
            localData = 0;
            entityWeakRef = 22;
            localDataAlt = 0;
            localDataAux = 0;
            localDataExtra = 0;
            Engine.executeHelperVariant120(localDataAlt, "show_symbol", 0);
            computedMetric = "idle_symbol";
            Engine.executeHelperVariant121(localDataAlt, computedMetric, 0, Number.MAX_VALUE);
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, this.signHolder, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultExtra;
                }
            }
        } else {
            this.cardState = 0;
            entityWeakRef = 0;
            localData = 0;
            entityWeakRef = 22;
            localDataAlt = 0;
            localDataAux = 0;
            localDataExtra = 0;
            computedMetric = "hide_symbol";
            Engine.executeHelperVariant120(localDataAlt, computedMetric, 0);
            entityWeakRef = 0;
            localData = 0;
            localDataNext = 0;
            entityWeakRef = 8;
            Engine.executeHelperVariant121(localDataAlt, entityWeakRef, 0, Number.MAX_VALUE);
            resolvedEntity = WeakRef.resolve(this.signHolder);
            if (workItem != 0) {
                rtClass = Effect_PopAnim.getStaticClass();
                isMatchNext = workItem.isInstanceOf(rtClass);
                result = ((isMatchNext & 1) != 0) ? workItem : 0;
            } else {
                result = 0;
            }
            queryResultFifth = Engine.executeHelperVariant123(result, localDataAlt);
            result = queryResultFifth;
            if (workItem != 0) {
                audioMgr = localDataAux;
                if (audioMgr != workItem) {
                    resolvedEntity = audioMgr;
                    do {
                        resolvedEntity = resolvedEntity - 32;
                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                            Memory.release(Memory.readInt64(audioMgr - 16));
                        }
                        audioMgr = resolvedEntity;
                    } while (workItem != audioMgr);
                    result = localDataAlt;
                    queryResultAlt = Memory.release(result);
                    return queryResultAlt;
                }
                result = workItem;
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
            }
            return result;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            rtClassNext = Effect_PopAnim.getStaticClass();
            isMatchAlt = workItem.isInstanceOf(rtClassNext);
            result = ((isMatchAlt & 1) != 0) ? workItem : 0;
        } else {
            result = 0;
        }
        let queryResultSixth = Engine.executeHelperVariant123(result, localDataAlt);
        result = queryResultSixth;
        if (workItem != 0) {
            audioMgr = localDataAux;
            if (audioMgr != workItem) {
                resolvedEntity = audioMgr;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(audioMgr - 16));
                    }
                    audioMgr = resolvedEntity;
                } while (workItem != audioMgr);
                result = localDataAlt;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            return queryResultAlt;
        }
        return result;
    }

    updateZombieCamelBoardLayer() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let animRig = Zombie.getAnimRig();
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        ReflectionBuilder.registerField(localDataSixth, localDataAux);
        workItemNext = animRig;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataFifth = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 12592);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferNext = Memory.allocate(48);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferAlt = Memory.allocate(48);
        localDataFifth = allocatedBufferAlt;
        Memory.writeInt32(allocatedBufferAlt, 32, StringUtils.packAscii("norm"));
        Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferAux = Memory.allocate(48);
        localDataFifth = allocatedBufferAux;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferExtra = Memory.allocate(48);
        localDataFifth = allocatedBufferExtra;
        Memory.writeBlock128(allocatedBufferExtra + 25, Memory.readBlock128("zombie_camel_board_head_etching_damage_02" + 25));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferFifth = Memory.allocate(48);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataNext));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferSixth = Memory.allocate(48);
        localDataFifth = allocatedBufferSixth;
        Memory.writeBlock128(allocatedBufferSixth + 25, Memory.readBlock128("zombie_camel_board_hump_etching_damage_01" + 25));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferSeventh = Memory.allocate(48);
        localDataFifth = allocatedBufferSeventh;
        Memory.writeBlock128(allocatedBufferSeventh + 25, Memory.readBlock128("zombie_camel_board_hump_etching_damage_02" + 25));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferEighth = Memory.allocate(48);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataNext));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferNinth = Memory.allocate(48);
        localDataFifth = allocatedBufferNinth;
        Memory.writeBlock128(allocatedBufferNinth + 25, Memory.readBlock128("zombie_camel_board_tail_etching_damage_01" + 25));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferTenth = Memory.allocate(48);
        localDataFifth = allocatedBufferTenth;
        Memory.writeBlock128(allocatedBufferTenth + 25, Memory.readBlock128("zombie_camel_board_tail_etching_damage_02" + 25));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            ReflectionBuilder.registerField(localDataSixth, localDataAux);
        }
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferSlot11 = Memory.allocate(32);
        localDataFifth = allocatedBufferSlot11;
        Memory.writeInt64(allocatedBufferSlot11, 16, Memory.readInt64("_zombie_camel_hand_board" + 16));
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
        result = "_zombie_camel_hand_board";
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataAux));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            queryResult = ReflectionBuilder.registerField(localDataSixth, localDataAux);
            result = queryResult;
            if ((localDataAux & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
        }
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128("zombie_hand1"));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
        } else {
            queryResultAlt = ReflectionBuilder.registerField(localDataSixth, localDataAux);
            result = queryResultAlt;
            if ((localDataAux & 1) != 0) {
                queryResultAux = Memory.release(localDataFifth);
                result = queryResultAux;
            }
        }
        computedMetric = "zombie_hand2";
        workItem = localDataSeventh;
        if (workItem < localDataEighth) {
            Memory.writeInt64(workItem, 16, localDataFifth);
            Memory.writeBlock128(workItem, Memory.readBlock128(computedMetric));
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            localDataSeventh = localDataSeventh + 24;
            workItem = localDataSeventh + 24;
        } else {
            queryResultExtra = ReflectionBuilder.registerField(localDataSixth, localDataAux);
            result = queryResultExtra;
            workItem = localDataAux;
            if ((workItem & 1) != 0) {
                queryResultFifth = Memory.release(localDataFifth);
                result = queryResultFifth;
            }
        }
        if (workItem != workItemAlt) {
            workItemAux = 0;
            workItemExtra = 0;
            workItemFifth = 12297829382473034411;
            do {
                queryResultSixth = PopAnimRig.setLayerVisible(workItemNext, (workItemAlt + workItemAux), 0);
                result = queryResultSixth;
                workItemAux = workItemAux + 24;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < (((workItem - workItemAlt) >> 3) * workItemFifth));
        }
        if (workItemAlt != 0) {
            if (workItemAlt != workItem) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (workItemAlt != workItem);
                result = localDataSixth;
                queryResultSeventh = Memory.release(result);
                return queryResultSeventh;
            }
            result = workItemAlt;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        return result;
    }

    static processCamelTouchLogicFourth(zombie) {
        return Engine.invokeGetInstanceHelperVariant15(zombie);
    }

    static processCamelTouchLogicFifth(zombie) {
        return Memory.readUint8(zombie, 1144);
    }

    getZombieCamelTouchProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieCamelTouch.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processCamelTouchLogicSixth(zombie) {
        return Memory.readInt32(zombie, 1112);
    }

    static processCamelLogicVariant11(zombie, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localData, targetY);
        zombie.setPosition(localDataNext);
        Memory.writeInt32(zombie, 476, 0);
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 4096));
        zombie.getWalkSpeed();
        let queryResult = engine.messageRouter.destroyAndFree(ZombieCamelTouch.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static processZombiePropertySheet() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCamelTouch.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCamelTouch.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCamelTouch.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCamelProps", workItem, ZombieCamelTouch.staticDescriptorTertiary);
            ZombieCamel.registerReflectionFields();
            result = Memory.readInt64(ZombieCamelTouch.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!ZombieCamelTouchProps._cachedRtClass) {
            ZombieCamelTouchProps._cachedRtClass = RtClass.create("ZombieCamelTouchProps", ZombieCamel.getStaticClass());
            ZombieCamelTouchProps.registerReflection();
        }
        return ZombieCamelTouchProps._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelTouchProps", 608);
        }
    }

    static processEightiesArcadeCabinetLogicFifth(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant67(Memory.readInt64(engine.app), (zombie + 176));
        workItem = zombie;
        workItemNext = zombie + 176;
        workItemAlt = engine.app;
        if ((queryResult & 1) == 0) {
            ZombieCamelTouch.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant67(Memory.readInt64(workItemAlt), (zombie + 200));
        result = queryResultNext;
        workItem = zombie + 200;
        if ((result & 1) != 0) {
            return result;
        }
        return ZombieCamelTouch.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItem);
    }

    static getStaticClassVariant4() {
        if (!ZombieCamelSubSystem._cachedRtClass) {
            ZombieCamelSubSystem._cachedRtClass = RtClass.create("ZombieCamelSubSystem", Zombie.getStaticClass());
            ZombieCamelSubSystem.registerReflection();
        }
        return ZombieCamelSubSystem._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelCollection", 40);
        }
    }

    static processCamelLogicVariant15(zombie, target) {
        let queryResult = 0, targetXNext = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * 3435973837;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = 3435973837;
        if (targetX >= 1) {
            workItemAlt = 0;
            workItemAux = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResult = ZombieCamel.processCamelLogicVariant27((workItem + workItemAlt), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((queryResult & 1) != 0) {
                    return workItem + workItemAlt;
                }
                targetXNext = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * (workItemNext);
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 40;
                workItemAux = workItemAux + 1;
            } while (workItemAux < targetXNext);
        }
        return 0;
    }

    static processCamelLogicVariant16(zombie, target, context) {
        let queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, entityWeakRefNext = 0, resolvedEntity = 0, entityWeakRefAlt = 0;
        let entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, target);
        let queryResult = ZombieCamelTouch.processCamelLogicVariant15(zombie, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        entityWeakRef = zombie;
        entityWeakRefNext = target;
        resolvedEntity = queryResult;
        entityWeakRefAlt = context;
        if (resolvedEntity != 0) {
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, context);
            entityWeakRefNext = Memory.readInt64(resolvedEntity, 8);
            if (entityWeakRefNext == Memory.readInt64(resolvedEntity, 16)) {
                ZombieCamelTouch.processCamelLogicVariant28(resolvedEntity, entityWeakRefSixth);
                queryResultNext = WeakRef.clear(entityWeakRefSixth);
                return queryResultNext;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefSixth);
            Memory.writeInt64(resolvedEntity, 8, (Memory.readInt64(resolvedEntity, 8) + 8));
            queryResultNext = WeakRef.clear(entityWeakRefSixth);
            return queryResultNext;
        }
        resolvedEntity = WeakRef.resolve(target);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 160));
        ZombieCamelTouch.processCamelLogicVariant17(localData, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, target);
        if (target != workItem) {
            WeakRef.initEmpty(target);
            WeakRef.copyAssign(target, entityWeakRefAux);
            localDataNext = localDataNext + 8;
        } else {
            ZombieCamelTouch.processCamelLogicVariant28(localData, entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefAux);
        entityWeakRefNext = zombie.positionX;
        if (entityWeakRefNext != zombie.positionZ) {
            ZombieCamelTouch.processCamelLogicVariant26(entityWeakRefNext, localData);
            Memory.writeUint8(entityWeakRefNext, 28, localDataAux);
            Memory.writeInt32(entityWeakRefNext, 24, localDataAlt);
            WeakRef.initEmpty(entityWeakRefNext + 32);
            WeakRef.copyAssign((entityWeakRefNext + 32), (localData + 32), localData);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
            entityWeakRefAlt = localData + 32;
        } else {
            ZombieCamelTouch.processCamelLogicVariant29((zombie + 16), localData);
            entityWeakRef = localData;
            entityWeakRefAlt = localData + 32;
        }
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        result = queryResultAlt;
        if (entityWeakRefNext != 0) {
            if (entityWeakRef != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (entityWeakRefNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = entityWeakRefNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static processCamelLogicVariant17(zombie, target) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        WeakRef.initEmpty(zombie + 32);
        Memory.writeInt32(zombie, 24, 0);
        Memory.writeUint8(zombie, 28, 0);
        let queryResult = WeakRef.copyAssign((zombie + 32), target);
        return queryResult;
    }

    static processCamelLogicVariant24(zombie, target) {
        let queryResultExtra = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, targetX = 0, resolvedEntity = 0, entityWeakRefNext = 0, workItem = 0, resolvedEntityNext = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, target);
        let queryResultAlt = ZombieCamelTouch.processCamelLogicVariant15(zombie, entityWeakRefExtra);
        let queryResultAux = WeakRef.clear(entityWeakRefExtra);
        result = queryResultAux;
        resolvedEntity = zombie;
        entityWeakRefNext = target;
        workItem = queryResultAlt;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || (workItem != 0)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    resolvedEntityNext = WeakRef.resolve(target);
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, (resolvedEntityNext + 160));
                    ZombieCamelTouch.processCamelLogicVariant17(localData, entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, target);
                    queryResultExtra = ZombieCamel.processCamelLogicVariant25(workItem, entityWeakRefAlt, localData);
                    WeakRef.clear(entityWeakRefAlt);
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if ((queryResultExtra & 1) != 0) {
                        entityWeakRefNext = zombie.positionX;
                        if (entityWeakRefNext == zombie.positionZ) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            ZombieCamelTouch.processCamelLogicVariant26(entityWeakRefNext, localData);
                            Memory.writeUint8(entityWeakRefNext, 28, localDataAlt);
                            Memory.writeInt32(entityWeakRefNext, 24, localDataNext);
                            WeakRef.initEmpty(entityWeakRefNext + 32);
                            WeakRef.copyAssign((entityWeakRefNext + 32), (localData + 32), localData);
                            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
                            targetX = zombie.positionX + 40;
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (enterBranchSeventh || (!shouldJumpFifth)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchEighth || (!shouldJumpSecond)) {
                        if (!enterBranchEighth) {
                            entityWeakRefNext = localData + 32;
                        }
                        enterBranchSixth = false;
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        result = queryResult;
                        if (entityWeakRefNext != 0) {
                            if (resolvedEntity != entityWeakRefNext) {
                                do {
                                    WeakRef.clear(resolvedEntity - 8);
                                    resolvedEntity = resolvedEntity - 8;
                                } while (entityWeakRefNext != resolvedEntity);
                                result = localData;
                                queryResultNext = Memory.release(result);
                                return queryResultNext;
                            }
                            result = entityWeakRefNext;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
            }
            if (!shouldJumpFifth) {
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                    return result;
                }
            }
            if (!skipSectionThird) {
                ZombieCamelTouch.processCamelLogicVariant29((zombie + 16), localData);
            }
            skipSectionThird = false;
            if (targetX == zombie) {
                WeakRef.initEmpty(entityWeakRefFifth);
            } else {
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, zombie);
            }
            resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (localData + 32), localData);
            resolvedEntity.handleVirtualCamelLogic(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefFifth);
            entityWeakRefNext = localData + 32;
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processCamelLogicVariant26(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCamelLogicVariant28(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCamelLogicVariant29(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, entityWeakRef = 0, computedMetricExtra = 0, workItemAlt = 0, workItemAux = 0, computedMetricFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 14757395258967641293;
        entityWeakRef = zombie;
        workItemAux = 461168601842738790;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293;
        shouldJumpFourth = false;
        if (computedMetricAlt <= workItemAux) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (230584300921369395);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpThird = false;
            if (!computedMetricNext) {
                localDataAlt = 0;
                localDataAux = workItemNext;
                workItemAux = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemAux != 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    workItemAlt = 0;
                }
            } else {
                localDataAlt = 0;
                localDataAux = workItemNext;
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 2)) << 3);
                workItemAlt = allocatedBuffer;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                ZombieCamelTouch.processCamelLogicVariant26((workItemAlt + (computedMetricFifth * 40)), target);
                Memory.writeUint8((workItemAlt + (computedMetricFifth * 40)) + 28, (target.positionY));
                Memory.writeInt32((workItemAlt + (computedMetricFifth * 40)) + 24, (target.positionX));
                WeakRef.initEmpty((workItemAlt + (computedMetricFifth * 40)) + 32);
                WeakRef.copyAssign(((workItemAlt + (computedMetricFifth * 40)) + 32), (target + 32));
                localDataNext = localDataNext + 40;
                Engine.invokeProcessCamelLogicVariant26Helper(zombie, computedMetric);
                computedMetricExtra = workItemAlt + (computedMetricFifth * 40);
                do {
                    shouldJumpSecond = false;
                    if (target != computedMetricExtra) {
                        WeakRef.clear(target - 8);
                        workItemAlt = Memory.readInt64(target - 40);
                        workItemAux = target - 40;
                        if (workItemAlt == 0) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            entityWeakRef = Memory.readInt64(target - 32);
                            shouldJumpFirst = false;
                            if (entityWeakRef != workItemAlt) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 8;
                                } while (workItemAlt != entityWeakRef);
                                result = Memory.readInt64(workItemAux);
                                Memory.writeInt64(target - 32, workItemAlt);
                                Memory.release(result);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = workItemAlt;
                                Memory.writeInt64(target - 32, workItemAlt);
                                Memory.release(result);
                                shouldJumpSecond = true;
                            }
                        }
                    }
                } while (shouldJumpSecond);
                result = localData;
                if (result != 0) {
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

}
